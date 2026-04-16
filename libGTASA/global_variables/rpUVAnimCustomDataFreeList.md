# Global `_rpUVAnimCustomDataFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996058` |
| **Type** | `RwFreeList *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:99

**Plate Comment:** _rpUVAnimCustomDataFreeList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rpUVAnimCustomDataFreeList
// Address:  0x996058
// Type:     RwFreeList *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rpuvanim.cpp:99


RwFreeList * _rpUVAnimCustomDataFreeList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35fa64` | CreateDummyAnim | — | READ | No |
| `0x35f17c` | _rpUVAnimCustomDataStreamRead | — | READ | No |
| `0x35f290` | RpUVAnimCreate | — | READ | No |
| `0x35e8e4` | RpUVAnimDestroy | — | READ | No |
| `0x35e9d8` | UVAnimOpen | — | READ | No |
| `0x35e9ec` | UVAnimOpen | — | WRITE | No |
| `0x35ea74` | UVAnimClose | — | READ | No |
| `0x35ea80` | UVAnimClose | — | WRITE | No |
| `0x35eb54` | UVAnimDestructor | — | READ | No |
| `0x35ee30` | UVAnimRead | — | READ | No |
