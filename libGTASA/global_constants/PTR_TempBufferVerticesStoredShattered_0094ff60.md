# Global `PTR_TempBufferVerticesStoredShattered_0094ff60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 31 de 00 00 00 00 00`

**Decoded Value:** `00de31d4`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferVerticesStoredShattered_0094ff60
// Address:  0x94ff60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 31 de 00 00 00 00 00
// Decoded value:   00de31d4

pointer PTR_TempBufferVerticesStoredShattered_0094ff60 = 00de31d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d0d94` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d05b0` | CGlass::Render | CGlass | READ | No |
| `0x7d0acc` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde31d4` | — | — | — | DATA | No |
