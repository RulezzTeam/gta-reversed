# Global `m_bSeamRemover`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb74` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:585

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bSeamRemover
// Address:  0x98eb74
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:585

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bSeamRemover = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951098` | — | — | DATA | No |
| `0x682b2c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x6831b4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
