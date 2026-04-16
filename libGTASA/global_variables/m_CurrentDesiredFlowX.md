# Global `m_CurrentDesiredFlowX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbccfc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:234

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CurrentDesiredFlowX
// Address:  0xdbccfc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:234


float m_CurrentDesiredFlowX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3b8` | — | — | DATA | No |
| `0x7bb420` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7bb8f4` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | WRITE | No |
| `0x7bb934` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | WRITE | No |
