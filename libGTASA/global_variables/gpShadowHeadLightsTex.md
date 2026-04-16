# Global `gpShadowHeadLightsTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1f0` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowHeadLightsTex
// Address:  0xdeb1f0
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:103


RwTexture * gpShadowHeadLightsTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a078` | — | — | DATA | No |
| `0x7d0e70` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7dfec0` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7df0f4` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7ddd04` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7dd254` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd564` | CShadows::Shutdown | CShadows | READ | No |
| `0x7b4d20` | CVehicle::DoHeadLightReflectionTwin | CVehicle | READ | No |
