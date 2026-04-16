# Global `m_NumBlocksOutsideWorldToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcbd8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:229

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_NumBlocksOutsideWorldToBeRendered
// Address:  0xdbcbd8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:229


sdword m_NumBlocksOutsideWorldToBeRendered;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f428` | — | — | DATA | No |
| `0x7bbe04` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bbff4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc45c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc508` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb504` | CWaterLevel::ScanThroughBlocks | CWaterLevel | WRITE | No |
| `0x7bcec8` | CWaterLevel::BlockHit | CWaterLevel | READ | No |
| `0x7bcef8` | CWaterLevel::BlockHit | CWaterLevel | WRITE | No |
