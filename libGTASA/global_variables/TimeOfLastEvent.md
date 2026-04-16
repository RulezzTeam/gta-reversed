# Global `TimeOfLastEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82114` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeOfLastEvent
// Address:  0xa82114
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:37


dword TimeOfLastEvent;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3e8` | — | — | DATA | No |
| `0x5f0868` | CPlayerInfo::PlayerFailedCriticalMission | CPlayerInfo | WRITE | No |
| `0x4c9010` | CDarkel::FailKillFrenzy | CDarkel | WRITE | No |
| `0x4c8698` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4c870c` | CDarkel::Update | CDarkel | WRITE | No |
| `0x67f188` | CGameLogic::Load | CGameLogic | PARAM | No |
| `0x4cef64` | CGameLogic::ForceDeathRestart | CGameLogic | WRITE | No |
| `0x67f084` | CGameLogic::Save | CGameLogic | READ | No |
| `0x4cd72c` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cda18` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cda84` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cdaf0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdc54` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdba0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd7a8` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd808` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ccf98` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
| `0x4cd118` | CGameLogic::ResetStuffUponResurrection | CGameLogic | WRITE | No |
