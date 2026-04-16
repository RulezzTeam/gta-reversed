# Global `PTR_LastTimeInArea_0094dd78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dd78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82564`

### C-like Declaration

```c
// Global Variable: PTR_LastTimeInArea_0094dd78
// Address:  0x94dd78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 25 a8 00 00 00 00 00
// Decoded value:   00a82564

pointer PTR_LastTimeInArea_0094dd78 = 00a82564;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x681334` | CGangWars::Load | CGangWars | READ | No |
| `0x6810cc` | CGangWars::Save | CGangWars | READ | No |
| `0x4d14d0` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1588` | CGangWars::Update | CGangWars | READ | No |
| `0x677120` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676f88` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82564` | — | — | — | DATA | No |
