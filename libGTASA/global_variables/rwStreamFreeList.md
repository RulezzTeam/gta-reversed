# Global `_rwStreamFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a8d8` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** bastream.cpp:100

**Plate Comment:** _rwStreamFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwStreamFreeList
// Address:  0x99a8d8
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  bastream.cpp:100


RwFreeList _rwStreamFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3806f8` | _rwStreamModuleOpen | — | PARAM | No |
