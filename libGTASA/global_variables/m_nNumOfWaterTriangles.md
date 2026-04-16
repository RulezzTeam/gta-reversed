# Global `m_nNumOfWaterTriangles`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb6978` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:217

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nNumOfWaterTriangles
// Address:  0xdb6978
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:217


sdword m_nNumOfWaterTriangles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2d8` | — | — | DATA | No |
| `0x7bc2f8` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc388` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7b9148` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b909c` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | READ | No |
| `0x7b90e0` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | WRITE | No |
| `0x7b86d8` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
| `0x7b8758` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
