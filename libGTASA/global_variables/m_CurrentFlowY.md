# Global `m_CurrentFlowY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbccf8` |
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
// Global Variable: m_CurrentFlowY
// Address:  0xdbccf8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:233


float m_CurrentFlowY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fbc8` | — | — | DATA | No |
| `0x7bc0a4` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bb464` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7bb48c` | CWaterLevel::PreRenderWater | CWaterLevel | WRITE | No |
