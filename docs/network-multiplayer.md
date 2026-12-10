# The networking layer, and whether multiplayer still works

Short answer: **the game has real 4-player local Bluetooth multiplayer, and it
is independent of any server.** It also has an N-Gage Arena integration, but
that part is **leaderboard upload/download only** — it is not a way to play
against other people. Everything network-side is dead except Bluetooth, and
Bluetooth is exactly the part that can be reintroduced in a port.

This document is based on the shipped binaries (see
`work/decompiled/6r45_1.c`, `gamecomms.c`, `snapcomm.c`, `sc_lib.c`,
`arenafoundation.c`) and on the string tables in `6r45_1.strings.txt`. Every
claim below cites the code or string it comes from. Pointers marked
*unverified* would need a device or an emulator to confirm at runtime.

## 1. What the game can do

| Feature | Transport | Implemented? | Evidence |
|---|---|---|---|
| 4-player local multiplayer (host/join) | Bluetooth RFCOMM via Nokia `GAMECOMMS.DLL` (N-Gage SDK 2.x) | **Yes** | `GAMECOMMS_27(param_1+8, 0x101fd3db)` (`NewL` with the game UID) at `6r45_1.c:10116`; `GAMECOMMS_40` = `StartHostL` in `mp_hostGame`; `GAMECOMMS_39` = `StartClientL` in `mp_joinGame`; per-player arrays looped `iVar4 < 4` (`mp_hostGame`, `mp_sendParms`, `mp_continueGame`); the help text says "Up to three other players can join" |
| In-game state sync | the same Bluetooth links | **Yes** — 8-byte input/tick packets, plus pause/continue handshakes | `FUN_1000b964`: builds an 8-byte packet with type byte `2` and a key bitmask, `GAMECOMMS_32(SendData)`; `mp_pause`, `mp_continueGame`, `MP_MessageHandler` (MsgPause / MsgContinue / MsgClientCanContinue) |
| Pause / continue / timeout / kick / end-game | stated at the application level | **Yes** | debug strings `cs_pause`, `cs_continueClient`, `cs_continueHost`, `cs_continueGame`, `cs_endgame HOST/CLIENT`, `cs_joinClient_Reject`, `cs_joinClient_Kick`, `cs_dropClientsBackToLobby`, `mp_TimedOut` |
| Device discovery + own device list UI | GameComms discoverer, plus the game's own list control | **Yes** — `StartHostL(…, 0)` / `StartClientL(…, 0)`: no built-in list, the game shows its own (`cs_selectDevice`, callback `FoundDevice`) | `mp_hostGame` / `mp_joinGame`; `FUN_1000c124` prints `cs_selectDevice` |
| "Send game to another phone" | OBEX over Bluetooth (`IROBEX`, `BTEXTNOTIFIERS`, `BLUETOOTH`) | **Yes** — this is how the full game was virally distributed | engine imports `IROBEX[4,7,11,12,14,16,24,39]`, uses the `"BTOBEX"` transport (`FUN_100689ac`, `FUN_10069b40`) |
| N-Gage Arena login + **high-score** submit/retrieve | SNAP / SegaChat (Jabber) / SOAP-HTTP via `ARENAFOUNDATION`, `SNAPCOMM`, `SC_LIB`, `SCXMLPARSER` | **Yes, but leaderboard only** | `ARENAFOUNDATION` imports (15 ordinals), `arena.cfg` (`game_servername = im01.snakes.iomo.sf.yav4.com`, `domain_name = ngage-auth`, `new_serveruri = /n-gage/axis/services/Community`), score strings `EVOLUTION_SCORE/TIME/DISTANCE`, `DOMINATION_*`, `BATTLE_WINS/KILLS/FIRST_KILL`, `HIGHSCORES`, `weekly`, `alltime`, `proximityList` |
| Arena **matches** (online play) | — | **No** | no Arena function is used to exchange gameplay state: every game-state send goes through `GAMECOMMS_32/33`; the Arena code only builds/submits/reads leaderboards and logs in |

So the multiplayer modes are the Bluetooth ones. The names of the
leaderboard statistics (`EVOLUTION`, `DOMINATION`, `BATTLE`) also name the
game modes, and `BATTLE_*` (wins, kills, first kill) is the multiplayer mode —
the "deathmatch" described by contemporary reviews. The match setup UI
confirms it: `Game Setup`, `Waiting for players`, `Join Game`, `Host Game`,
`Select Host`, `Kick Player`, `Player Connect`, `Accept incoming connection?`,
`Connection declined by host`, `You were kicked by the host`, `Game paused by`,
`Game terminated by the host`, `-- 1 --` … `-- 4 --` (four player slots),
with the options `Timed`, `Kill Count`, `First to %U Kills`.

## 2. How the Bluetooth multiplayer works (protocol-level)

The game's own localized help text (`6r45_1.r01`, dumped in full below)
confirms the shape of the feature:

> "The game has two modes. The Single Player game requires the user to
> complete a series of challenging levels. While Multiplayer can be played
> with other players over Bluetooth wireless connection."
>
> "In Multiplayer mode the objective is to gain the most points within the
> time limit. Force enemies into collision, or attack them while you have the
> shield enabled."
>
> "To start a Bluetooth Multiplayer game one player will act as a host,
> setting up the game options. **Up to three other players can join** and the
> host will start the game."
>
> "In Multiplayer games the Snake Sonar provides an indication on the
> whereabouts of any enemy snakes."

So: **host + 3 = 4 players**, and the host configures the match. The match
settings exposed in the UI are `Evolution` / `Domination` / `Battle`, with
`Timed` / `Kill Count` and "First to %U Kills" options, plus a viewpoint
selector (`Top down 2D`, `Infinite Plane`, `Flat Arena`, `The Tube`, `The
Wave`, `The Halfpipe`, `Infinite Wave`). The multiplayer HUD text
(`Battle 1st Kill`, `Battle Kills`, `Battle Score`, `Battle Winner/Drawn`,
`Domination Damage/Score/Winner/Drawn`) matches the BATTLE/DOMINATION
statistics the Arena code uploads.

1. `GAMECOMMS_27(notify, 0x101FD3DB)` creates the comms object with the game's
   own UID (`0x101FD3DB` is also the engine's E32 UID3 and is what the
   Bluetooth service record is published under).
2. Host: `StartHostL(showList=0)` → the game drives its own device list.
   Client: `StartClientL(showList=0)`.
3. `DeclareRemoteDevice(TDeviceDetails)` (`GAMECOMMS_11`) is used by the host
   to accept a client and by the client to choose the host. `TDeviceDetails`
   is 560 bytes (40-byte `TBTSockAddr` + `TBuf<256>` name), which matches the
   0x230 bytes of per-player state the game keeps (`param_1 + param_2 * 0x230
   + 0xdd8` in `mp_welcome`).
4. `Connect()` / `Connect(clientId)`, `SetHostAcceptMode(1)`, and the
   `MGameBTCommsNotify` callbacks (`ConfirmDevice`, `DeviceDeclared`,
   `Connected`, `Disconnected`, `ReceiveData`) drive `MP_LobbyStateMachine`
   (`cs_*` states).
5. Once connected, the host sends `mp_welcome`/`mp_sendParms` (game settings,
   player names) to every declared client with `SendData(clientId, …)`; during
   play each peer sends an 8-byte tick packet (type byte + key bitmask), and
   `MsgPause` / `MsgContinue` / `MsgClientCanContinue` implement the pause
   handshake. All messages are `TDesC8` descriptors of at most 1024 bytes
   (GameComms limit), length-prefixed on the wire.
6. `SetLocalDeviceName` / `GetLocalDeviceName` (`GAMECOMMS_56` / `_20`) are used
   for the name shown to other players (`BTSetName`, `BTGetName`).

The important consequence: **the gameplay protocol is tiny and
application-level.** There is no server, no session token, no encryption, and
no dependency on Arena. A port only has to provide the GameComms role API
(host/client, per-peer send, receive callback) over any transport.

## 3. What the N-Gage Arena integration actually does

`arena.cfg` (shipped, plain text) contains the service endpoints:

```
game_servername = im01.snakes.iomo.sf.yav4.com
chat_servername = im01.snakes.iomo.sf.yav4.com
new_servername  = arena.n-gage.com
new_serveruri   = /n-gage/axis/services/Community
gameclass = 60426
domain_name = ngage-auth
userpresencetag = Color
reporter  = reporter60426@ngage-auth
retrieval = retrieval60426@ngage-auth
```

`Arena_BuildScoreList` builds a SNAP item list in the engine itself
(`<item name="board" value="HIGHSCORES"/>`, `stat`, `periodicity`
(`weekly`/`alltime`), `offset`/`limit`/`above`/`below`, `proximityList`) and
`Arena_SubmitScores` submits the per-mode statistics. The login path is the
standard Arena one: device identify (`?IMEI=`), account authentication
(`username`), then SegaChat/Jabber presence on domain `ngage-auth`, all through
`ARENAFOUNDATION`/`SNAPCOMM`/`SC_LIB`.

Nokia shut the Arena service down in 2010, so **none of this works today**.
Its loss costs the game its global leaderboards, not any gameplay.

## 4. Is multiplayer possible today?

**On original hardware: yes, unchanged.** Insert a SIM, switch Bluetooth on,
choose host/join; four N-Gages can play. No server is involved.

**On the S60 3rd re-release: no — and that is provable from its own data.**
That installer ships a single executable plus resources and five `.pakc`
archives; it contains **no** `GAMECOMMS.DLL`, `SNAPC OMM`/`SC_LIB`/`ARENA*`
libraries at all (see the SISX contents table in `docs/sis-format.md`), and
searching all 101 decompressed payloads of that installer finds:

| string | payloads containing it |
|---|---|
| `Multiplayer` | 0 |
| `Bluetooth` | 0 |
| `Arena` | 0 |
| `Domination` | 0 |
| `Battle` | 0 |
| `High Scores` | 7 |
| `Evolution` | 1 |

So the S60 build kept the single-player Evolution game and the local high-score
table, and dropped multiplayer, the two combat modes and the Arena entirely.
It is a different, stripped build — not the same binary, and not a useful
decompilation target for the netcode.

**In a port (task 3): very feasible**, and this is the good news:

* Replace `GAMECOMMS.DLL` with a small library implementing the 8 API
  entry points the game uses (`NewL`, `StartHostL`, `StartClientL`,
  `DeclareRemoteDevice`, `Connect`, `Disconnect`, `SendData`,
  `SendData(clientId)`, `SetLocalDeviceName`, `GetLocalDeviceName`,
  `BluetoothPowerState`) plus the 5-callback notify interface.
* Map "Bluetooth peer" → TCP connection (or Windows named pipe / Android
  Bluetooth socket). The message payloads are already length-prefixed
  descriptor blobs, so the framing survives the transport change untouched.
* Because the game allocates exactly 4 player slots and treats the host as a
  hub in the lobby but as a peer in the tick loop, the port can support the
  same 4 players over LAN/internet. Latency tolerance is untested
  (*unverified*), but the protocol is a symmetric tick/input exchange, which is
  the easy case.
* Arena can be ignored entirely, or re-created as a trivial HTTP endpoint that
  accepts the score POST and answers with a ranked list — the client only
  needs the SNAP item-list replies described above.

## 5. Security / practical notes

* The pre-3rd-edition Arena stack speaks **plain text** (HTTP SOAP on 80,
  Jabber on 5222, SNAP on UDP 9090). If a patched binary is ever pointed at a
  live hostname, the Arena username/password would be sent in the clear; the
  names in `arena.cfg` resolve to nothing today.
* The engine also contains an MD5/encryption helper
  (`OpenFileForEncryptionL`, `CloseFileForEncryptionL`, `getMD5DigestForFile`)
  which is used for save/asset integrity, not for network traffic.
* The 8-byte tick packets are not authenticated or sequenced beyond the
  application's own pause handshake, so a re-implemented transport must keep
  delivery ordered and reliable (TCP-style); the original relied on RFCOMM
  for that.

## 6. Open questions

* The exact byte layout of the `mp_welcome`/`mp_sendParms` settings blob is
  documented only structurally here (it is a descriptor copy of a 0x208/0x138
  byte parameter block, sent per player); a port only needs to forward it
  verbatim, so it does not have to be decoded.
* Whether the tick loop tolerates >100 ms latency is untested (*unverified*;
  the original target was co-located phones).
* The second (non-battle) Bluetooth mode named by contemporary reviews is not
  present as a separate code path in the lobby state machine beyond the mode
  selector sent in the game-parameters blob; the mode list is best read from
  the localized resource text (`work/pak/rsc/`).
