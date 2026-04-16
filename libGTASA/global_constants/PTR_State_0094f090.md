# Global `PTR_State_0094f090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f090` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82548`

### C-like Declaration

```c
// Global Variable: PTR_State_0094f090
// Address:  0x94f090
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 25 a8 00 00 00 00 00
// Decoded value:   00a82548

pointer PTR_State_0094f090 = 00a82548;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3a54` | CGangWars::DontCreateCivilians | CGangWars | READ | No |
| `0x4d3cd0` | CGangWars::GangWarGoingOn | CGangWars | READ | No |
| `0x4d3cf4` | CGangWars::GangWarFightingGoingOn | CGangWars | READ | No |
| `0x4d1de0` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x6812d4` | CGangWars::Load | CGangWars | READ | No |
| `0x4d0a48` | CGangWars::DoStuffWhenPlayerVictorious | CGangWars | READ | No |
| `0x680fe8` | CGangWars::Save | CGangWars | READ | No |
| `0x4d108c` | CGangWars::Update | CGangWars | READ | No |
| `0x4cfb54` | CGangWars::InitAtStartOfGame | CGangWars | READ | No |
| `0x4d0044` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x677070` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676e78` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82548` | — | — | — | DATA | No |
