# Global `PTR_TempBufferIndicesStoredHiLight_009512e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 31 de 00 00 00 00 00`

**Decoded Value:** `00de31c8`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferIndicesStoredHiLight_009512e8
// Address:  0x9512e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 31 de 00 00 00 00 00
// Decoded value:   00de31c8

pointer PTR_TempBufferIndicesStoredHiLight_009512e8 = 00de31c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d0d4c` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d0d6c` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d05f0` | CGlass::Render | CGlass | READ | No |
| `0x7d0830` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde31c8` | — | — | — | DATA | No |
