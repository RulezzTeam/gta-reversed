# Global `gpShadowBikeTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1d8` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:96

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowBikeTex
// Address:  0xdeb1d8
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:96


RwTexture * gpShadowBikeTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950070` | — | — | DATA | No |
| `0x7e1cf8` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
| `0x7de124` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd200` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd534` | CShadows::Shutdown | CShadows | READ | No |
