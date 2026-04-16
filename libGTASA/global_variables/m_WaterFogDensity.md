# Global `m_WaterFogDensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df80` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.h:261

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `1a 00 00 00`

**Decoded Value:** `0x1a`

### C-like Declaration

```c
// Global Variable: m_WaterFogDensity
// Address:  0x98df80
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.h:261

// Raw bytes (hex): 1a 00 00 00
// Decoded value:   0x1a

sdword m_WaterFogDensity = 0x1a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a990` | — | — | DATA | No |
| `0x7c02e0` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
