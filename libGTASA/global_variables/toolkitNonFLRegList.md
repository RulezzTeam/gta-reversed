# Global `toolkitNonFLRegList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a968` |
| **Type** | `RwPluginRegistry * *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** batkreg.cpp:52

**Plate Comment:** toolkitNonFLRegList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: toolkitNonFLRegList
// Address:  0x99a968
// Type:     RwPluginRegistry * *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batkreg.cpp:52


RwPluginRegistry * * toolkitNonFLRegList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x381420` | _rwPluginRegistryClose | — | READ | No |
| `0x381478` | _rwPluginRegistryClose | — | READ | No |
| `0x381498` | _rwPluginRegistryClose | — | WRITE | No |
| `0x381634` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x381678` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x381730` | _rwPluginRegistryAddPlugin | — | WRITE | No |
| `0x381744` | _rwPluginRegistryAddPlugin | — | WRITE | No |
