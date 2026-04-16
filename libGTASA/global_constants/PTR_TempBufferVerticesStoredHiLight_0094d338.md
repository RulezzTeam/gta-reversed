# Global `PTR_TempBufferVerticesStoredHiLight_0094d338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 31 de 00 00 00 00 00`

**Decoded Value:** `00de31cc`

### C-like Declaration

```c
// Global Variable: PTR_TempBufferVerticesStoredHiLight_0094d338
// Address:  0x94d338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 31 de 00 00 00 00 00
// Decoded value:   00de31cc

pointer PTR_TempBufferVerticesStoredHiLight_0094d338 = 00de31cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d0cf0` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x7d05e8` | CGlass::Render | CGlass | READ | No |
| `0x7d0844` | CFallingGlassPane::Render | CFallingGlassPane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde31cc` | — | — | — | DATA | No |
