# Global `m_DarknessFilterRadiosityIntensityLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebd8` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:629

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2d 00 00 00`

**Decoded Value:** `0x2d`

### C-like Declaration

```c
// Global Variable: m_DarknessFilterRadiosityIntensityLimit
// Address:  0x98ebd8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:629

// Raw bytes (hex): 2d 00 00 00
// Decoded value:   0x2d

sdword m_DarknessFilterRadiosityIntensityLimit = 0x2d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c98` | — | — | DATA | No |
| `0x682d0c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683394` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d77f4` | CPostEffects::Render | CPostEffects | READ | No |
