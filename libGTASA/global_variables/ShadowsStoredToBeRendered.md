# Global `ShadowsStoredToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb220` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Shadows.h:184

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ShadowsStoredToBeRendered
// Address:  0xdeb220
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:184


word ShadowsStoredToBeRendered;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951250` | — | — | DATA | No |
| `0x7e2450` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7e2500` | CShadows::RenderExtraPlayerShadows | CShadows | WRITE | No |
| `0x7defc4` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df150` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df510` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df538` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df598` | CShadows::RenderStoredShadows | CShadows | WRITE | No |
| `0x7de730` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7de7bc` | CShadows::StoreShadowForPedObject | CShadows | WRITE | No |
| `0x7dea54` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7deb34` | CShadows::StoreRealTimeShadow | CShadows | WRITE | No |
| `0x7ddce4` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddd60` | CShadows::StoreShadowToBeRendered | CShadows | WRITE | No |
| `0x7ddcb8` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc98` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc78` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc58` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc38` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddd70` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7dddec` | CShadows::StoreShadowToBeRendered | CShadows | WRITE | No |
| `0x7de30c` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7de3f8` | CShadows::StoreShadowForVehicle | CShadows | WRITE | No |
