# Global `m_bRadiosityLinearFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ebe6` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:663

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bRadiosityLinearFilter
// Address:  0x98ebe6
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.h:663

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bRadiosityLinearFilter = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ae0` | — | — | DATA | No |
| `0x682eec` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683574` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d88b4` | CPostEffects::Radiosity | CPostEffects | READ | No |
