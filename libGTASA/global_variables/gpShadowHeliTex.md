# Global `gpShadowHeliTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1d0` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowHeliTex
// Address:  0xdeb1d0
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:94


RwTexture * gpShadowHeliTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511b8` | — | — | DATA | No |
| `0x7e1ce0` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
| `0x63eda4` | CObject::ObjectFireDamage | CObject | READ | No |
| `0x7ddd04` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7de134` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd1e4` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd524` | CShadows::Shutdown | CShadows | READ | No |
| `0x7fdae4` | CExplosion::AddExplosion | CExplosion | READ | No |
