# Global `m_SeamRemoverMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb78` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.h:588

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: m_SeamRemoverMode
// Address:  0x98eb78
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:588

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword m_SeamRemoverMode = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fad8` | — | — | DATA | No |
| `0x682b5c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6831e4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
