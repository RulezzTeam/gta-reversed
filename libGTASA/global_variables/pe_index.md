# Global `pe_index`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ecc2` |
| **Type** | `RwImVertexIndex[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:316

**Plate Comment:** pe_index

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 01 00 02 00 00 00 02 00 03 00`

### C-like Declaration

```c
// Global Variable: pe_index
// Address:  0x98ecc2
// Type:     RwImVertexIndex[6]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.cpp:316

// Raw bytes (hex): 00 00 01 00 02 00 00 00 02 00 03 00

RwImVertexIndex[6] pe_index = 0x0000010002000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7daec0` | CPostEffects::SetFilterMainColour | CPostEffects | PARAM | No |
| `0x7d839c` | CPostEffects::ColourFilter | CPostEffects | PARAM | No |
| `0x7d83e4` | CPostEffects::ColourFilter | CPostEffects | PARAM | No |
