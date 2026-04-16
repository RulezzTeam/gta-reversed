# Global `PTR_TextureShiftSecondV_0094f9f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f9f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd08c`

### C-like Declaration

```c
// Global Variable: PTR_TextureShiftSecondV_0094f9f8
// Address:  0x94f9f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c d0 db 00 00 00 00 00
// Decoded value:   00dbd08c

pointer PTR_TextureShiftSecondV_0094f9f8 = 00dbd08c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc1e4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bf27c` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be88c` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdf58` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd84c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd08c` | — | — | — | DATA | No |
