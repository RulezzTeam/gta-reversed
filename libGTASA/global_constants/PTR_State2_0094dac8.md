# Global `PTR_State2_0094dac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 25 a8 00 00 00 00 00`

**Decoded Value:** `00a8256c`

### C-like Declaration

```c
// Global Variable: PTR_State2_0094dac8
// Address:  0x94dac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 25 a8 00 00 00 00 00
// Decoded value:   00a8256c

pointer PTR_State2_0094dac8 = 00a8256c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3cd4` | CGangWars::GangWarGoingOn | CGangWars | READ | No |
| `0x4d3d00` | CGangWars::GangWarFightingGoingOn | CGangWars | READ | No |
| `0x4d3d5c` | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | READ | No |
| `0x4d1dd0` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x681340` | CGangWars::Load | CGangWars | READ | No |
| `0x6810d0` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1678` | CGangWars::Update | CGangWars | READ | No |
| `0x4d05e0` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4cfb58` | CGangWars::InitAtStartOfGame | CGangWars | READ | No |
| `0x4cffa8` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x677130` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676f98` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8256c` | — | — | — | DATA | No |
