# Global `m_CurrentFlowX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbccf4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:233

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CurrentFlowX
// Address:  0xdbccf4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:233


float m_CurrentFlowX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951818` | — | — | DATA | No |
| `0x7bc08c` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb424` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7bb45c` | CWaterLevel::PreRenderWater | CWaterLevel | WRITE | No |
