# Global `m_WaterFogCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcd0c` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:265

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WaterFogCol
// Address:  0xdbcd0c
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:265


CRGBA m_WaterFogCol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e878` | — | — | DATA | No |
| `0x7c055c` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x33859c` | _GLOBAL__sub_I_WaterLevel.cpp | — | PARAM | No |
