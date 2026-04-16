# Global `DETAILEDWATERDIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df70` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:124

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `30 00 00 00`

**Decoded Value:** `0x30`

### C-like Declaration

```c
// Global Variable: DETAILEDWATERDIST
// Address:  0x98df70
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.cpp:124

// Raw bytes (hex): 30 00 00 00
// Decoded value:   0x30

sdword DETAILEDWATERDIST = 0x30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c450` | — | — | DATA | No |
| `0x7bbcfc` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bebb8` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | READ | No |
| `0x7bdb1c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | READ | No |
| `0x7bc5ec` | CWaterLevel::SetCameraRange | CWaterLevel | READ | No |
