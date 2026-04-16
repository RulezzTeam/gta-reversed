# Global `PTR_vtable_0094e9d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 c1 92 00 00 00 00 00`

**Decoded Value:** `0092c170`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e9d8
// Address:  0x94e9d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 c1 92 00 00 00 00 00
// Decoded value:   0092c170

pointer PTR_vtable_0094e9d8 = 0092c170;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75a1d8` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | READ | No |
| `0x75a508` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | READ | No |
| `0x737790` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | READ | No |
| `0x5205e8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x736de4` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | READ | No |
| `0x737370` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | READ | No |
| `0x73717c` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | READ | No |
| `0x71e264` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e4f8` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x73dab8` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | READ | No |
| `0x5250bc` | CTaskSimpleScratchHead::Clone | CTaskSimpleScratchHead | READ | No |
| `0x6e4b4c` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | READ | No |
| `0x678694` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c170` | — | — | — | DATA | No |
