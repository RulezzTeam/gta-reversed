# Global `m_bColorEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec4c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:722

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bColorEnable
// Address:  0x98ec4c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:722

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bColorEnable = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f658` | — | — | DATA | No |
| `0x6830f4` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x68377c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d76f8` | CPostEffects::Render | CPostEffects | READ | No |
