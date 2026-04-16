# Global `m_nNumOfWaterQuads`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb697c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:218

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nNumOfWaterQuads
// Address:  0xdb697c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:218


sdword m_nNumOfWaterQuads;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a5c8` | — | — | DATA | No |
| `0x7bc3ac` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc440` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb658` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7b9144` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b8f0c` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | READ | No |
| `0x7b8f58` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | WRITE | No |
| `0x7b86dc` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
| `0x7b875c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
