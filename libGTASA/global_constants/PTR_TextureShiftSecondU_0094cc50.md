# Global `PTR_TextureShiftSecondU_0094cc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd088`

### C-like Declaration

```c
// Global Variable: PTR_TextureShiftSecondU_0094cc50
// Address:  0x94cc50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 d0 db 00 00 00 00 00
// Decoded value:   00dbd088

pointer PTR_TextureShiftSecondU_0094cc50 = 00dbd088;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc1b0` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bf278` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be890` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdf54` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd850` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd088` | — | — | — | DATA | No |
