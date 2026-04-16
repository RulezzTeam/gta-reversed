# Global `gpShadowCarTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1c0` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowCarTex
// Address:  0xdeb1c0
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:90


RwTexture * gpShadowCarTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea08` | — | — | DATA | No |
| `0x7e244c` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7e1cb0` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
| `0x7ddd04` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddeac` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7de0c8` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd1ac` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd504` | CShadows::Shutdown | CShadows | READ | No |
