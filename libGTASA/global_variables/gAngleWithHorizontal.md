# Global `gAngleWithHorizontal`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28a00` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.cpp:153

**Plate Comment:** gAngleWithHorizontal

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gAngleWithHorizontal
// Address:  0xe28a00
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.cpp:153


float gAngleWithHorizontal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7faa9c` | CVisibilityPlugins::RenderTrainHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fabf4` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7fae18` | CVisibilityPlugins::RenderVehicleHiDetailCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7faf54` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | READ | No |
| `0x7fa44c` | CVisibilityPlugins::RenderVehicleHiDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa5a4` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | READ | No |
| `0x7f9e44` | CVisibilityPlugins::SetupVehicleVariables | CVisibilityPlugins | WRITE | No |
