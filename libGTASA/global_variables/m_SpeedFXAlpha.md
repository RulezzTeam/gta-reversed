# Global `m_SpeedFXAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebe0` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:639

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `24 00 00 00`

**Decoded Value:** `0x24`

### C-like Declaration

```c
// Global Variable: m_SpeedFXAlpha
// Address:  0x98ebe0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:639

// Raw bytes (hex): 24 00 00 00
// Decoded value:   0x24

sdword m_SpeedFXAlpha = 0x24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aca0` | — | — | DATA | No |
| `0x682d84` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68340c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d8d90` | CPostEffects::SpeedFX | CPostEffects | READ | No |
