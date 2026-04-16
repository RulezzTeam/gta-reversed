# Global `m_hilightStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb84` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:702

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 00 00 00`

**Decoded Value:** `0x80`

### C-like Declaration

```c
// Global Variable: m_hilightStrength
// Address:  0x98eb84
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:702

// Raw bytes (hex): 80 00 00 00
// Decoded value:   0x80

sdword m_hilightStrength = 0x80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a470` | — | — | DATA | No |
| `0x682ffc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683684` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
