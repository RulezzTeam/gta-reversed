# Global `gMainHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28370` |
| **Type** | `CMemoryHeap` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** MemoryMgr.cpp:34

**Plate Comment:** gMainHeap

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gMainHeap
// Address:  0xe28370
// Type:     CMemoryHeap
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.cpp:34


CMemoryHeap gMainHeap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d5c` | _GLOBAL__sub_I_MemoryMgr.cpp | — | PARAM | No |
| `0x7f7a14` | CMemoryMgr::InternalRealloc | CMemoryMgr | PARAM | No |
| `0x7f79dc` | CMemoryMgr::InternalRealloc | CMemoryMgr | PARAM | No |
| `0x7f7948` | CMemoryMgr::InternalMalloc | CMemoryMgr | PARAM | No |
| `0x7f7cdc` | CMemoryMgr::GetSizeOfHoles | CMemoryMgr | PARAM | No |
