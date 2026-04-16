# Global `_freeListList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a880` |
| **Type** | `RwLinkList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** bamemory.cpp:149

**Plate Comment:** _freeListList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _freeListList
// Address:  0x99a880
// Type:     RwLinkList
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  bamemory.cpp:149


RwLinkList _freeListList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37fc5c` | RwFreeListPurgeAllFreeLists | — | READ | No |
| `0x37fdfc` | _rwMemoryOpen | — | WRITE | No |
| `0x37fee8` | _rwMemoryClose | — | READ | No |
| `0x37ff80` | _rwMemoryClose | — | READ | No |
| `0x37f3f4` | FreeListCreate | — | READ | No |
| `0x37f404` | FreeListCreate | — | DATA | No |
| `0x37f40c` | FreeListCreate | — | WRITE | No |
