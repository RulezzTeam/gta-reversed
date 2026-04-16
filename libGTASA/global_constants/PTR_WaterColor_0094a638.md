# Global `PTR_WaterColor_0094a638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 d0 db 00 00 00 00 00`

**Decoded Value:** `00dbd098`

### C-like Declaration

```c
// Global Variable: PTR_WaterColor_0094a638
// Address:  0x94a638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 d0 db 00 00 00 00 00
// Decoded value:   00dbd098

pointer PTR_WaterColor_0094a638 = 00dbd098;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc27c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bf320` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bec54` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdc1c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbd098` | — | — | — | DATA | No |
