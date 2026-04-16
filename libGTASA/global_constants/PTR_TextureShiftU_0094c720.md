# Global `PTR_TextureShiftU_0094c720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c720` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd080`

### C-like Declaration

```c
// Global Variable: PTR_TextureShiftU_0094c720
// Address:  0x94c720
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 d0 db 00 00 00 00 00
// Decoded value:   00dbd080

pointer PTR_TextureShiftU_0094c720 = 00dbd080;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc184` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bf2bc` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7be878` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdf98` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd838` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd080` | — | — | — | DATA | No |
