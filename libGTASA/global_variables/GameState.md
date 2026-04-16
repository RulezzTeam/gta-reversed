# Global `GameState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82111` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GameState
// Address:  0xa82111
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:36


uchar GameState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a080` | — | — | DATA | No |
| `0x6c1fdc` | CPlayerPed::CanPlayerStartMission | CPlayerPed | READ | No |
| `0x579158` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | READ | No |
| `0x5f085c` | CPlayerInfo::PlayerFailedCriticalMission | CPlayerInfo | WRITE | No |
| `0x4c9000` | CDarkel::FailKillFrenzy | CDarkel | WRITE | No |
| `0x4f0230` | FUN_004f0008 | — | READ | No |
| `0x4c8694` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4c8700` | CDarkel::Update | CDarkel | WRITE | No |
| `0x770038` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
| `0x67f178` | CGameLogic::Load | CGameLogic | PARAM | No |
| `0x76f430` | CAutomobile::HydraulicControl | CAutomobile | READ | No |
| `0x4cef5c` | CGameLogic::ForceDeathRestart | CGameLogic | WRITE | No |
| `0x67f060` | CGameLogic::Save | CGameLogic | PARAM | No |
| `0x7766ec` | CAutomobile::TankControl | CAutomobile | READ | No |
| `0x4cd704` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd71c` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cda04` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cda70` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cdab4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdd54` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ce2ac` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cdc10` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x575878` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | READ | No |
| `0x4cd794` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd7f8` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ccf8c` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
| `0x4cd114` | CGameLogic::ResetStuffUponResurrection | CGameLogic | WRITE | No |
