# Global `m_BlocksToBeRenderedOutsideWorldX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcbdc` |
| **Type** | `Int16[70]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 140 bytes |

## Comments

**EOL Comment:** WaterLevel.h:230

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_BlocksToBeRenderedOutsideWorldX
// Address:  0xdbcbdc
// Type:     Int16[70]
// Size:     140 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:230


Int16[70] m_BlocksToBeRenderedOutsideWorldX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cfb0` | — | — | DATA | No |
| `0x7bbe64` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc490` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bcef0` | CWaterLevel::BlockHit | CWaterLevel | DATA | No |
