# Global `m_blocksUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28538` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MemoryMgr.h:123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_blocksUsed
// Address:  0xe28538
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.h:123


sdword m_blocksUsed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c960` | — | — | DATA | No |
| `0x7f7ad0` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7ae0` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | WRITE | No |
| `0x7f7b48` | CMemoryMgr::RegisterMalloc | CMemoryMgr | READ | No |
| `0x7f7b58` | CMemoryMgr::RegisterMalloc | CMemoryMgr | WRITE | No |
| `0x7f7bdc` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7bec` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | WRITE | No |
| `0x7f7ec4` | CMemoryMgr::RegisterFree | CMemoryMgr | READ | No |
| `0x7f7ed4` | CMemoryMgr::RegisterFree | CMemoryMgr | WRITE | No |
