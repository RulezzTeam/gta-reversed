# Global `s_ScratchHead_00843c84`

| Property | Value |
| -------- | ----- |
| **Address** | `0x843c84` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 63 72 61 74 63 68 48 65 61 64 00`

**Decoded Value:** `ScratchHead`

### C-like Declaration

```c
// Global Variable: s_ScratchHead_00843c84
// Address:  0x843c84
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 63 72 61 74 63 68 48 65 61 64 00
// Decoded value:   ScratchHead

const char* s_ScratchHead_00843c84 = "ScratchHead";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75a1b4` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | PARAM | No |
| `0x75a4e4` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | PARAM | No |
| `0x73776c` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | PARAM | No |
| `0x5205c4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x736dc0` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | PARAM | No |
| `0x73734c` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | PARAM | No |
| `0x737158` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | PARAM | No |
| `0x71e240` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x71e4d4` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x73da94` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | PARAM | No |
| `0x525098` | CTaskSimpleScratchHead::Clone | CTaskSimpleScratchHead | PARAM | No |
| `0x6e4b28` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | PARAM | No |
| `0x678670` | — | — | PARAM | No |
