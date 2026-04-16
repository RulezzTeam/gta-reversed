# Global `m_bWaterFog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df74` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WaterLevel.h:257

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bWaterFog
// Address:  0x98df74
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.h:257

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bWaterFog = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aea0` | — | — | DATA | No |
| `0x7c0294` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7be638` | CWaterLevel::SetUpWaterFog | CWaterLevel | READ | No |
