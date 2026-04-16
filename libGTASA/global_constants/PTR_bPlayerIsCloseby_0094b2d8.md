# Global `PTR_bPlayerIsCloseby_0094b2d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b2d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82524`

### C-like Declaration

```c
// Global Variable: PTR_bPlayerIsCloseby_0094b2d8
// Address:  0x94b2d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 25 a8 00 00 00 00 00
// Decoded value:   00a82524

pointer PTR_bPlayerIsCloseby_0094b2d8 = 00a82524;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x681394` | CGangWars::Load | CGangWars | READ | No |
| `0x681100` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1d7c` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1db0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d074c` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x677188` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676ff0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82524` | — | — | — | DATA | No |
