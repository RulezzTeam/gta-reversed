# Global `gSmallHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe283e8` |
| **Type** | `CMemoryHeap` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** MemoryMgr.cpp:35

**Plate Comment:** gSmallHeap

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gSmallHeap
// Address:  0xe283e8
// Type:     CMemoryHeap
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.cpp:35


CMemoryHeap gSmallHeap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d68` | _GLOBAL__sub_I_MemoryMgr.cpp | — | PARAM | No |
| `0x7f79a4` | CMemoryMgr::InternalRealloc | CMemoryMgr | READ | No |
| `0x7f79c8` | CMemoryMgr::InternalRealloc | CMemoryMgr | PARAM | No |
| `0x7f79fc` | CMemoryMgr::InternalRealloc | CMemoryMgr | PARAM | No |
| `0x7f7924` | CMemoryMgr::InternalMalloc | CMemoryMgr | PARAM | No |
| `0x7f7cec` | CMemoryMgr::GetSizeOfHoles | CMemoryMgr | PARAM | No |
