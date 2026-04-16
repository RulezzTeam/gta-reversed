# Global `_masterFreeListPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a890` |
| **Type** | `RwFreeList *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** bamemory.cpp:152

**Plate Comment:** _masterFreeListPtr

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _masterFreeListPtr
// Address:  0x99a890
// Type:     RwFreeList *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  bamemory.cpp:152


RwFreeList * _masterFreeListPtr;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37fe08` | _rwMemoryOpen | — | WRITE | No |
| `0x37ff50` | _rwMemoryClose | — | READ | No |
| `0x37ff90` | _rwMemoryClose | — | READ | No |
| `0x37fff0` | _rwMemoryClose | — | READ | No |
| `0x380024` | _rwMemoryClose | — | WRITE | No |
| `0x37f458` | FreeListCreate | — | READ | No |
| `0x37f324` | FreeListCreate | — | READ | No |
| `0x37f51c` | RwFreeListDestroy | — | READ | No |
