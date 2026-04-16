# Global `gpShadowHeadLightsTex2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb1f8` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpShadowHeadLightsTex2
// Address:  0xdeb1f8
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:104


RwTexture * gpShadowHeadLightsTex2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2b0` | — | — | DATA | No |
| `0x7dfed4` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7df108` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7dd270` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd574` | CShadows::Shutdown | CShadows | READ | No |
| `0x7b4bd4` | CVehicle::DoHeadLightReflectionSingle | CVehicle | READ | No |
