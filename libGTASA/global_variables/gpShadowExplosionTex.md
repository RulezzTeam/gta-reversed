# Global `gpShadowExplosionTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1e8` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:101

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowExplosionTex
// Address:  0xdeb1e8
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:101


RwTexture * gpShadowExplosionTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f800` | — | — | DATA | No |
| `0x5cc224` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc394` | CEntity::PreRender | CEntity | READ | No |
| `0x5d3a14` | CFireManager::Update | CFireManager | READ | No |
| `0x53319c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x5aa850` | CCam::Process_Editor | CCam | READ | No |
| `0x7d0d20` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x4e850c` | CPickups::DoMineEffects | CPickups | READ | No |
| `0x7dfee8` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x4e803c` | CPickups::DoCollectableEffects | CPickups | READ | No |
| `0x7df11c` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x796624` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7dd238` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd554` | CShadows::Shutdown | CShadows | READ | No |
