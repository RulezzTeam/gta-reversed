# Global `PTR_TextureShiftV_0094f760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd084`

### C-like Declaration

```c
// Global Variable: PTR_TextureShiftV_0094f760
// Address:  0x94f760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 d0 db 00 00 00 00 00
// Decoded value:   00dbd084

pointer PTR_TextureShiftV_0094f760 = 00dbd084;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc1a4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bf2d8` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be874` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdfb4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd834` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd084` | — | — | — | DATA | No |
