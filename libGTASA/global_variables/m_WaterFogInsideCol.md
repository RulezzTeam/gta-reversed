# Global `m_WaterFogInsideCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbcd10` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:266

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WaterFogInsideCol
// Address:  0xdbcd10
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.h:266


CRGBA m_WaterFogInsideCol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951218` | — | — | DATA | No |
| `0x7c0438` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x3385b8` | _GLOBAL__sub_I_WaterLevel.cpp | — | PARAM | No |
