# Global `pEmptyBunchList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf6aa8` |
| **Type** | `CPolyBunch *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.h:190

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pEmptyBunchList
// Address:  0xdf6aa8
// Type:     CPolyBunch *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:190


CPolyBunch * pEmptyBunchList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bec8` | — | — | DATA | No |
| `0x7e1b94` | CShadows::UpdateStaticShadows | CShadows | READ | No |
| `0x7e1b98` | CShadows::UpdateStaticShadows | CShadows | WRITE | No |
| `0x7e153c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e1554` | CShadows::CastShadowEntityXY | CShadows | WRITE | No |
| `0x7dd97c` | CStaticShadow::Free | CStaticShadow | READ | No |
| `0x7dd980` | CStaticShadow::Free | CStaticShadow | WRITE | No |
| `0x7dd3ec` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd8c8` | CShadows::StoreStaticShadow | CShadows | READ | No |
| `0x7dd8cc` | CShadows::StoreStaticShadow | CShadows | WRITE | No |
