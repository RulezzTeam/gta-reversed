# Global `ms_clumpPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f62c` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:192

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_clumpPluginOffset
// Address:  0x98f62c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  VisibilityPlugins.h:192

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_clumpPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f780` | — | — | DATA | No |
| `0x7fb990` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | READ | No |
| `0x7fb9c8` | CVisibilityPlugins::SetClumpAlpha | CVisibilityPlugins | READ | No |
| `0x7fb9b4` | CVisibilityPlugins::IsClumpVisible | CVisibilityPlugins | READ | No |
| `0x7fb0d4` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb438` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | READ | No |
| `0x7fb4a4` | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | READ | No |
| `0x7fa240` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa298` | CVisibilityPlugins::GetClumpAlpha | CVisibilityPlugins | READ | No |
| `0x7f9468` | CVisibilityPlugins::ClumpCopyConstructor | CVisibilityPlugins | READ | No |
| `0x7f953c` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | WRITE | No |
| `0x7f9440` | CVisibilityPlugins::ClumpConstructor | CVisibilityPlugins | READ | No |
