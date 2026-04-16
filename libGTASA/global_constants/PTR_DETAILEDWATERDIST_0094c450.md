# Global `PTR_DETAILEDWATERDIST_0094c450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c450` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 df 98 00 00 00 00 00`

**Decoded Value:** `0098df70`

### C-like Declaration

```c
// Global Variable: PTR_DETAILEDWATERDIST_0094c450
// Address:  0x94c450
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 df 98 00 00 00 00 00
// Decoded value:   0098df70

pointer PTR_DETAILEDWATERDIST_0094c450 = 0098df70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bbcf0` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7be954` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bd8f0` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bc5e0` | CWaterLevel::SetCameraRange | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98df70` | — | — | — | DATA | No |
