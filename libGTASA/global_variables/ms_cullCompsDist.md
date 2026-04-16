# Global `ms_cullCompsDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28988` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:205

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cullCompsDist
// Address:  0xe28988
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:205


float ms_cullCompsDist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fca8` | — | — | DATA | No |
| `0x7fb5f4` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
| `0x7faa78` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fabd4` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fa428` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa584` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
