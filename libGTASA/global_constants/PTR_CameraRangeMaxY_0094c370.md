# Global `PTR_CameraRangeMaxY_0094c370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 e8 db 00 00 00 00 00`

**Decoded Value:** `00dbe8b0`

### C-like Declaration

```c
// Global Variable: PTR_CameraRangeMaxY_0094c370
// Address:  0x94c370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 e8 db 00 00 00 00 00
// Decoded value:   00dbe8b0

pointer PTR_CameraRangeMaxY_0094c370 = 00dbe8b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bbd64` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc92c` | CWaterLevel::RenderWaterRectangle | CWaterLevel | READ | No |
| `0x7bc654` | CWaterLevel::SetCameraRange | CWaterLevel | READ | No |
| `0x7bc74c` | CWaterLevel::RenderWaterTriangle | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdbe8b0` | — | — | — | DATA | No |
