# Global `m_NightVisionGrainStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb94` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:647

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `30 00 00 00`

**Decoded Value:** `0x30`

### C-like Declaration

```c
// Global Variable: m_NightVisionGrainStrength
// Address:  0x98eb94
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:647

// Raw bytes (hex): 30 00 00 00
// Decoded value:   0x30

sdword m_NightVisionGrainStrength = 0x30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f630` | — | — | DATA | No |
| `0x682de4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68346c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
