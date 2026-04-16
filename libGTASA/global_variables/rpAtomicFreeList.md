# Global `_rpAtomicFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b0a0` |
| **Type** | `RwFreeList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** baclump.cpp:1664

**Plate Comment:** _rpAtomicFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rpAtomicFreeList
// Address:  0x99b0a0
// Type:     RwFreeList
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baclump.cpp:1664


RwFreeList _rpAtomicFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b9e90` | _rpClumpOpen | — | PARAM | No |
