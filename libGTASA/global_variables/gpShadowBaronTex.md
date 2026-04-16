# Global `gpShadowBaronTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1e0` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:98

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowBaronTex
// Address:  0xdeb1e0
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:98


RwTexture * gpShadowBaronTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f498` | — | — | DATA | No |
| `0x7e1d10` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
| `0x7de170` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7de134` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd21c` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd544` | CShadows::Shutdown | CShadows | READ | No |
