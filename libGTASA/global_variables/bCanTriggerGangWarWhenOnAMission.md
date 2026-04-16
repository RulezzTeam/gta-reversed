# Global `bCanTriggerGangWarWhenOnAMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82525` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gangwars.h:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bCanTriggerGangWarWhenOnAMission
// Address:  0xa82525
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:47


bool bCanTriggerGangWarWhenOnAMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e990` | — | — | DATA | No |
| `0x4d399c` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x6813c8` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681158` | CGangWars::Save | CGangWars | READ | No |
| `0x68110c` | CGangWars::Save | CGangWars | PARAM | No |
| `0x4efd6c` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x6771bc` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x677028` | FUN_0067700c | — | READ | No |
| `0x5060cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
