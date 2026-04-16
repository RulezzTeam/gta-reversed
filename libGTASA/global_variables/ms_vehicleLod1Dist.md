# Global `ms_vehicleLod1Dist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28978` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:199

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vehicleLod1Dist
// Address:  0xe28978
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:199


float ms_vehicleLod1Dist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bba8` | — | — | DATA | No |
| `0x7fb690` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | WRITE | No |
| `0x7fb83c` | CVisibilityPlugins::VehicleVisibilityCB | CVisibilityPlugins | READ | No |
