# Global `toolkitRegEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a958` |
| **Type** | `RwFreeList *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** batkreg.cpp:50

**Plate Comment:** toolkitRegEntries

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: toolkitRegEntries
// Address:  0x99a958
// Type:     RwFreeList *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batkreg.cpp:50


RwFreeList * toolkitRegEntries;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3813a4` | _rwPluginRegistryOpen | — | WRITE | No |
| `0x3813dc` | _rwPluginRegistryClose | — | READ | No |
| `0x38149c` | _rwPluginRegistryClose | — | READ | No |
| `0x3814a4` | _rwPluginRegistryClose | — | WRITE | No |
| `0x38159c` | _rwPluginRegistryAddPlugin | — | READ | No |
| `0x381790` | _rwPluginRegistryAddPlugin | — | READ | No |
