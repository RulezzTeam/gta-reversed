# Global `PTR_bCanTriggerGangWarWhenOnAMission_0094e990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `25 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82525`

### C-like Declaration

```c
// Global Variable: PTR_bCanTriggerGangWarWhenOnAMission_0094e990
// Address:  0x94e990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 25 25 a8 00 00 00 00 00
// Decoded value:   00a82525

pointer PTR_bCanTriggerGangWarWhenOnAMission_0094e990 = 00a82525;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3994` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x6813c0` | CGangWars::Load | CGangWars | READ | No |
| `0x68110c` | CGangWars::Save | CGangWars | READ | No |
| `0x4efd60` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x6771b8` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x677020` | FUN_0067700c | — | READ | No |
| `0x5050a8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82525` | — | — | — | DATA | No |
