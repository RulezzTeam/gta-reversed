# Global `CameraRangeMaxX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8a8` |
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
// Global Variable: CameraRangeMaxX
// Address:  0xdbe8a8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:3932


sdword CameraRangeMaxX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3c8` | — | — | DATA | No |
| `0x7bbd44` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc8f0` | CWaterLevel::RenderWaterRectangle | CWaterLevel | READ | No |
| `0x7bc634` | CWaterLevel::SetCameraRange | CWaterLevel | WRITE | No |
| `0x7bc718` | CWaterLevel::RenderWaterTriangle | CWaterLevel | READ | No |
