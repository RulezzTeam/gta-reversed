# Global `toolkitRegEntriesSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a920` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** batkreg.cpp:50

**Plate Comment:** toolkitRegEntriesSpace

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: toolkitRegEntriesSpace
// Address:  0x99a920
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batkreg.cpp:50


RwFreeList toolkitRegEntriesSpace;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x381390` | _rwPluginRegistryOpen | — | PARAM | No |
