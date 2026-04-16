# Global `gpShadowPedTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1c8` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowPedTex
// Address:  0xdeb1c8
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:92


RwTexture * gpShadowPedTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951aa0` | — | — | DATA | No |
| `0x5cc778` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc8f4` | CEntity::PreRender | CEntity | READ | No |
| `0x69a9a8` | CPed::DoFootLanded | CPed | READ | No |
| `0x7e1cc8` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
| `0x7de75c` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7ddd04` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x63df70` | CObject::PreRender | CObject | READ | No |
| `0x7dd1c8` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd514` | CShadows::Shutdown | CShadows | READ | No |
