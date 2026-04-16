# Global `SkipState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8212c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipState
// Address:  0xa8212c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:51


sdword SkipState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bde0` | — | — | DATA | No |
| `0x700074` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x700384` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x4cf1bc` | CGameLogic::ClearSkip | CGameLogic | READ | No |
| `0x4cf204` | CGameLogic::ClearSkip | CGameLogic | WRITE | No |
| `0x4cf258` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x4cf2a4` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x4cf2e0` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x787654` | CBike::ProcessControlInputs | CBike | READ | No |
| `0x4cf380` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |
| `0x4cf3c8` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |
| `0x4cf47c` | CGameLogic::IsSkipWaitingForScriptToFadeIn | CGameLogic | READ | No |
| `0x4cf48c` | CGameLogic::IsSkipWaitingForScriptToFadeIn | CGameLogic | WRITE | No |
| `0x4ce964` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4ce9a4` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x4ceb34` | CGameLogic::UpdateSkip | CGameLogic | WRITE | No |
| `0x4cecc0` | CGameLogic::UpdateSkip | CGameLogic | WRITE | No |
| `0x4ced20` | CGameLogic::UpdateSkip | CGameLogic | WRITE | No |
| `0x4ce9f0` | CGameLogic::UpdateSkip | CGameLogic | WRITE | No |
| `0x6ff340` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x4cd248` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | READ | No |
| `0x4cd288` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | WRITE | No |
| `0x77d16c` | CAutomobile::ProcessControlInputs | CAutomobile | READ | No |
| `0x4ccf74` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
