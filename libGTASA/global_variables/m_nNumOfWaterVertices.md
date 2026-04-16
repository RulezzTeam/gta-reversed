# Global `m_nNumOfWaterVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb7574` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:219

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nNumOfWaterVertices
// Address:  0xdb7574
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:219


sdword m_nNumOfWaterVertices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac60` | — | — | DATA | No |
| `0x7b999c` | CWaterLevel::AddWaterLevelVertex | CWaterLevel | READ | No |
| `0x7b9a04` | CWaterLevel::AddWaterLevelVertex | CWaterLevel | WRITE | No |
| `0x7b86e0` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
| `0x7b8760` | CWaterLevel::WaterLevelInitialise | CWaterLevel | WRITE | No |
