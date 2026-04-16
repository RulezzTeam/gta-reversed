# Global `m_hilightScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb88` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:703

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `03 00 00 00`

**Decoded Value:** `0x3`

### C-like Declaration

```c
// Global Variable: m_hilightScale
// Address:  0x98eb88
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:703

// Raw bytes (hex): 03 00 00 00
// Decoded value:   0x3

sdword m_hilightScale = 0x3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2c0` | — | — | DATA | No |
| `0x68300c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683694` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
