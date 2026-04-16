# Global `ms_cullBigCompsDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2898c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:206

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cullBigCompsDist
// Address:  0xe2898c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:206


float ms_cullBigCompsDist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9500e8` | — | — | DATA | No |
| `0x7fb614` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
| `0x7fadf4` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faf34` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
