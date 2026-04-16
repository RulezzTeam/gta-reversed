# Global `m_ElementsOnQuadsAndTrianglesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcbd4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:226

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ElementsOnQuadsAndTrianglesList
// Address:  0xdbcbd4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:226


sdword m_ElementsOnQuadsAndTrianglesList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c40` | — | — | DATA | No |
| `0x7b922c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9284` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b935c` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b93b4` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b9398` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b9268` | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b969c` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b970c` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | WRITE | No |
| `0x7b96e8` | CWaterLevel::AddToQuadsAndTrianglesList | CWaterLevel | READ | No |
| `0x7b86e4` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
