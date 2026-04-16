# Global `gpPostShadowTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb218` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpPostShadowTex
// Address:  0xdeb218
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:115


RwTexture * gpPostShadowTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f50` | — | — | DATA | No |
| `0x7e1d24` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
| `0x7dedec` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7dd2dc` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd5b4` | CShadows::Shutdown | CShadows | READ | No |
