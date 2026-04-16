# Global `CameraRangeMaxY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8b0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:3932

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CameraRangeMaxY
// Address:  0xdbe8b0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:3932


sdword CameraRangeMaxY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c370` | — | — | DATA | No |
| `0x7bbd80` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc930` | CWaterLevel::RenderWaterRectangle | CWaterLevel | READ | No |
| `0x7bc670` | CWaterLevel::SetCameraRange | CWaterLevel | WRITE | No |
| `0x7bc75c` | CWaterLevel::RenderWaterTriangle | CWaterLevel | READ | No |
