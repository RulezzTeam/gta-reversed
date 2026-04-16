# Global `m_QuadsAndTrianglesInEachBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbc53c` |
| **Type** | `UInt16[12][12]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 288 bytes |

## Comments

**EOL Comment:** WaterLevel.h:224

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_QuadsAndTrianglesInEachBlock
// Address:  0xdbc53c
// Type:     UInt16[12][12]
// Size:     288 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:224


UInt16[12][12] m_QuadsAndTrianglesInEachBlock;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a308` | — | — | DATA | No |
| `0x7b9218` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b924c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b9348` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b937c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b9390` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b9260` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b86ec` | CWaterLevel::WaterLevelInitialise | CWaterLevel | PARAM | No |
