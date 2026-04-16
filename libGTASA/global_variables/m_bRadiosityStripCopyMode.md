# Global `m_bRadiosityStripCopyMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebe7` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:664

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bRadiosityStripCopyMode
// Address:  0x98ebe7
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:664

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bRadiosityStripCopyMode = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fe00` | — | — | DATA | No |
| `0x682efc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683584` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d8644` | CPostEffects::Radiosity | CPostEffects | READ | No |
| `0x7d88cc` | CPostEffects::Radiosity | CPostEffects | READ | No |
