# Global `PTR_~CTaskSimpleAnim_0092c180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c180` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c 8e 6d 00 00 00 00 00`

**Decoded Value:** `006d8e6c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleAnim_0092c180
// Address:  0x92c180
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 8e 6d 00 00 00 00 00
// Decoded value:   006d8e6c

undefined * PTR_~CTaskSimpleAnim_0092c180 = 006d8e6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75a1e0` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | DATA | No |
| `0x75a514` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | DATA | No |
| `0x737798` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | DATA | No |
| `0x5205f4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
| `0x736dec` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | DATA | No |
| `0x737378` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | DATA | No |
| `0x73718c` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | DATA | No |
| `0x71e3e0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | DATA | No |
| `0x71e500` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | DATA | No |
| `0x73dac0` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | DATA | No |
| `0x5250c8` | CTaskSimpleScratchHead::Clone | CTaskSimpleScratchHead | DATA | No |
| `0x6e4b5c` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | DATA | No |
| `0x678ec0` | CTask::CreateTask | CTask | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8e6c` | CTaskSimpleAnim::~CTaskSimpleAnim | — | — | DATA | No |
