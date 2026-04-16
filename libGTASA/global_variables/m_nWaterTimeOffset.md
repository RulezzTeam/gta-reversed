# Global `m_nWaterTimeOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcd08` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:237

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nWaterTimeOffset
// Address:  0xdbcd08
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:237


dword m_nWaterTimeOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3f0` | — | — | DATA | No |
| `0x7ba6a4` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7ba76c` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7ba7d0` | CWaterLevel::CalculateWavesOnlyForCoordinate | CWaterLevel | READ | No |
| `0x7b9ab0` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba070` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7b9da8` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7ba38c` | CWaterLevel::AddWaveToResult | CWaterLevel | READ | No |
| `0x7bff7c` | CWaterLevel::SyncWater | CWaterLevel | WRITE | No |
| `0x7bcf58` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |
| `0x7bd040` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |
| `0x7bd0f0` | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | READ | No |
