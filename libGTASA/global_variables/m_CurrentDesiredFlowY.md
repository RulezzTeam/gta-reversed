# Global `m_CurrentDesiredFlowY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcd00` |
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
// Global Variable: m_CurrentDesiredFlowY
// Address:  0xdbcd00
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:234


float m_CurrentDesiredFlowY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517a8` | — | — | DATA | No |
| `0x7bb460` | CWaterLevel::PreRenderWater | CWaterLevel | READ | No |
| `0x7bb8fc` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | WRITE | No |
| `0x7bb930` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | WRITE | No |
