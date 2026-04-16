# Global `ms_pedLodDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28980` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:203

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pedLodDist
// Address:  0xe28980
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:203


float ms_pedLodDist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a480` | — | — | DATA | No |
| `0x7fb418` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | READ | No |
| `0x7fb6e0` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
