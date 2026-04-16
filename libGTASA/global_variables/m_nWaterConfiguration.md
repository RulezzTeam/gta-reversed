# Global `m_nWaterConfiguration`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcd04` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:236

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nWaterConfiguration
// Address:  0xdbcd04
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:236


sdword m_nWaterConfiguration;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950160` | — | — | DATA | No |
| `0x7b8708` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
| `0x7bff50` | CWaterLevel::ChangeWaterConfiguration | CWaterLevel | READ | No |
| `0x7bff60` | CWaterLevel::ChangeWaterConfiguration | CWaterLevel | WRITE | No |
| `0x67603c` | FUN_00676008 | — | READ | No |
| `0x676404` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
