# Global `gScratchPadHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28460` |
| **Type** | `CMemoryHeap` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** MemoryMgr.cpp:36

**Plate Comment:** gScratchPadHeap

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gScratchPadHeap
// Address:  0xe28460
// Type:     CMemoryHeap
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.cpp:36


CMemoryHeap gScratchPadHeap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d74` | _GLOBAL__sub_I_MemoryMgr.cpp | — | PARAM | No |
| `0x7f7970` | CMemoryMgr::InternalRealloc | CMemoryMgr | READ | No |
| `0x7f7994` | CMemoryMgr::InternalRealloc | CMemoryMgr | PARAM | No |
| `0x7f7a80` | CMemoryMgr::InitScratchPad | CMemoryMgr | PARAM | No |
| `0x7f7aa0` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | PARAM | No |
| `0x7f7bb0` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | PARAM | No |
