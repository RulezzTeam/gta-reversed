# Global `PTR_gpShadowExplosionTex_0094f800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1e8`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowExplosionTex_0094f800
// Address:  0x94f800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 b1 de 00 00 00 00 00
// Decoded value:   00deb1e8

pointer PTR_gpShadowExplosionTex_0094f800 = 00deb1e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc204` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc378` | CEntity::PreRender | CEntity | READ | No |
| `0x5d3908` | CFireManager::Update | CFireManager | READ | No |
| `0x53318c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
| `0x5aa840` | CCam::Process_Editor | CCam | READ | No |
| `0x7d0d18` | CGlass::RenderHiLightPolys | CGlass | READ | No |
| `0x4e84fc` | CPickups::DoMineEffects | CPickups | READ | No |
| `0x7dfee4` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x4e8020` | CPickups::DoCollectableEffects | CPickups | READ | No |
| `0x7df118` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7ddc88` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x79660c` | CHeli::SearchLightCone | CHeli | READ | No |
| `0x7dd230` | CShadows::Init | CShadows | READ | No |
| `0x7dd550` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1e8` | — | — | — | DATA | No |
