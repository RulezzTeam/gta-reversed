# Global `m_fWaterFogHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df84` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:264

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 41`

**Decoded Value:** `12`

### C-like Declaration

```c
// Global Variable: m_fWaterFogHeight
// Address:  0x98df84
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.h:264

// Raw bytes (hex): 00 00 40 41
// Decoded value:   12

float m_fWaterFogHeight = 12;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1c8` | — | — | DATA | No |
| `0x7c0308` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7be6d4` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |
