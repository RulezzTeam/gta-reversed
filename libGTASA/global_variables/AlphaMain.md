# Global `AlphaMain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfbc` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:1734

**Plate Comment:** AlphaMain

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a0 00 00 00`

**Decoded Value:** `0xa0`

### C-like Declaration

```c
// Global Variable: AlphaMain
// Address:  0x98dfbc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.cpp:1734

// Raw bytes (hex): a0 00 00 00
// Decoded value:   0xa0

sdword AlphaMain = 0xa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7bc268` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bf2e8` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7becb8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdfc4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdc8c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
