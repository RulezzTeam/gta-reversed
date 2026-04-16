# Global `aStaticShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf5ba8` |
| **Type** | `CStaticShadow[48]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3840 bytes |

## Comments

**EOL Comment:** Shadows.h:189

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aStaticShadows
// Address:  0xdf5ba8
// Type:     CStaticShadow[48]
// Size:     3840 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:189


CStaticShadow[48] aStaticShadows;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511f8` | — | — | DATA | No |
| `0x7e1bac` | CShadows::UpdateStaticShadows | CShadows | WRITE | No |
| `0x7dd300` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd780` | CShadows::StoreStaticShadow | CShadows | READ | No |
| `0x7dd8f0` | CShadows::StoreStaticShadow | CShadows | DATA | No |
