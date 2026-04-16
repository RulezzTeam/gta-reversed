# Global `PTR_FightTimer_0094c3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82580`

### C-like Declaration

```c
// Global Variable: PTR_FightTimer_0094c3d0
// Address:  0x94c3d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 25 a8 00 00 00 00 00
// Decoded value:   00a82580

pointer PTR_FightTimer_0094c3d0 = 00a82580;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x681374` | CGangWars::Load | CGangWars | READ | No |
| `0x6810dc` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1cc8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d18a0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1a08` | CGangWars::Update | CGangWars | READ | No |
| `0x4d18d8` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0660` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x677168` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676fd0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82580` | — | — | — | DATA | No |
