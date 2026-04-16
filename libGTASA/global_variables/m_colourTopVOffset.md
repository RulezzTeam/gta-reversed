# Global `m_colourTopVOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec30` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:582

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `08 00 00 00`

**Decoded Value:** `0x8`

### C-like Declaration

```c
// Global Variable: m_colourTopVOffset
// Address:  0x98ec30
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:582

// Raw bytes (hex): 08 00 00 00
// Decoded value:   0x8

sdword m_colourTopVOffset = 0x8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b130` | — | — | DATA | No |
| `0x682b0c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683194` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x65ee84` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
