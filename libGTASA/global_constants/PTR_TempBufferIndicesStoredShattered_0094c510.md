# Global `PTR_TempBufferIndicesStoredShattered_0094c510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c510` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 31 de 00 00 00 00 00`

**Decoded Value:** `00de31d0`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferIndicesStoredShattered_0094c510
// Address:  0x94c510
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 31 de 00 00 00 00 00
// Decoded value:   00de31d0

pointer PTR_TempBufferIndicesStoredShattered_0094c510 = 00de31d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d0dfc` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d0e24` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7d05c8` | CGlass::Render | CGlass | READ | No |
| `0x7d0abc` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde31d0` | — | — | — | DATA | No |
