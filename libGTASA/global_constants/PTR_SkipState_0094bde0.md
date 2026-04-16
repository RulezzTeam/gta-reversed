# Global `PTR_SkipState_0094bde0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bde0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 21 a8 00 00 00 00 00`

**Decoded Value:** `00a8212c`

### C-like Declaration

```c
// Global Variable: PTR_SkipState_0094bde0
// Address:  0x94bde0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 21 a8 00 00 00 00 00
// Decoded value:   00a8212c

pointer PTR_SkipState_0094bde0 = 00a8212c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x700070` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x700380` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x4cf1b8` | CGameLogic::ClearSkip | CGameLogic | READ | No |
| `0x4cf248` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x787650` | CBike::ProcessControlInputs | CBike | READ | No |
| `0x4cf37c` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |
| `0x4cf478` | CGameLogic::IsSkipWaitingForScriptToFadeIn | CGameLogic | READ | No |
| `0x4ce960` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
| `0x6ff33c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x4cd238` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | READ | No |
| `0x77d168` | CAutomobile::ProcessControlInputs | CAutomobile | READ | No |
| `0x4ccf68` | CGameLogic::InitAtStartOfGame | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8212c` | — | — | — | DATA | No |
