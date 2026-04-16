# Global `_rwTextureFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a6f0` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** batextur.cpp:3431

**Plate Comment:** _rwTextureFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwTextureFreeList
// Address:  0x99a6f0
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batextur.cpp:3431


RwFreeList _rwTextureFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x374704` | _rwTextureOpen | — | PARAM | No |
