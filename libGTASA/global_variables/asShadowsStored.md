# Global `asShadowsStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb228` |
| **Type** | `CStoredShadow[48]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3072 bytes |

## Comments

**EOL Comment:** Shadows.h:185

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: asShadowsStored
// Address:  0xdeb228
// Type:     CStoredShadow[48]
// Size:     3072 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:185


CStoredShadow[48] asShadowsStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7f8` | — | — | DATA | No |
| `0x7e24e0` | CShadows::RenderExtraPlayerShadows | CShadows | DATA | No |
| `0x7df218` | CShadows::RenderStoredShadows | CShadows | DATA | No |
| `0x7de778` | CShadows::StoreShadowForPedObject | CShadows | DATA | No |
| `0x7deb18` | CShadows::StoreRealTimeShadow | CShadows | DATA | No |
| `0x7ddd5c` | CShadows::StoreShadowToBeRendered | CShadows | DATA | No |
| `0x7ddde8` | CShadows::StoreShadowToBeRendered | CShadows | DATA | No |
| `0x7de3c4` | CShadows::StoreShadowForVehicle | CShadows | DATA | No |
