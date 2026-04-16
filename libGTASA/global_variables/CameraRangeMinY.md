# Global `CameraRangeMinY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8ac` |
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
// Global Variable: CameraRangeMinY
// Address:  0xdbe8ac
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:3932


sdword CameraRangeMinY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950130` | — | — | DATA | No |
| `0x7bbd74` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc944` | CWaterLevel::RenderWaterRectangle | CWaterLevel | READ | No |
| `0x7bc664` | CWaterLevel::SetCameraRange | CWaterLevel | WRITE | No |
| `0x7bc770` | CWaterLevel::RenderWaterTriangle | CWaterLevel | READ | No |
