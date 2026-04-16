# Global `PTR_ms_clumpPluginOffset_0094f780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c f6 98 00 00 00 00 00`

**Decoded Value:** `0098f62c`

### C-like Declaration

```c
// Global Variable: PTR_ms_clumpPluginOffset_0094f780
// Address:  0x94f780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c f6 98 00 00 00 00 00
// Decoded value:   0098f62c

pointer PTR_ms_clumpPluginOffset_0094f780 = 0098f62c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb980` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | READ | No |
| `0x7fb9c4` | CVisibilityPlugins::SetClumpAlpha | CVisibilityPlugins | READ | No |
| `0x7fb9b0` | CVisibilityPlugins::IsClumpVisible | CVisibilityPlugins | READ | No |
| `0x7fb0c4` | CVisibilityPlugins::RenderVehicleLoDetailCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb434` | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | READ | No |
| `0x7fb4a0` | CVisibilityPlugins::RenderFadingClumpCB | CVisibilityPlugins | READ | No |
| `0x7fa230` | CVisibilityPlugins::RenderVehicleReallyLowDetailCB | CVisibilityPlugins | READ | No |
| `0x7fa294` | CVisibilityPlugins::GetClumpAlpha | CVisibilityPlugins | READ | No |
| `0x7f9464` | CVisibilityPlugins::ClumpCopyConstructor | CVisibilityPlugins | READ | No |
| `0x7f9520` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | READ | No |
| `0x7f9434` | CVisibilityPlugins::ClumpConstructor | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98f62c` | — | — | — | DATA | No |
