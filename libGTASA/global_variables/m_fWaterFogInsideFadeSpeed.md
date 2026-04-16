# Global `m_fWaterFogInsideFadeSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df88` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:267

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3d`

**Decoded Value:** `0.04000000`

### C-like Declaration

```c
// Global Variable: m_fWaterFogInsideFadeSpeed
// Address:  0x98df88
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.h:267

// Raw bytes (hex): 0a d7 23 3d
// Decoded value:   0.04000000

float m_fWaterFogInsideFadeSpeed = 0.04000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c408` | — | — | DATA | No |
| `0x7c0338` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c03d0` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
