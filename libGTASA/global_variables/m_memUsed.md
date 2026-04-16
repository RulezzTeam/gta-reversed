# Global `m_memUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe284d8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MemoryMgr.h:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_memUsed
// Address:  0xe284d8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.h:119


sdword m_memUsed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950438` | — | — | DATA | No |
| `0x7f7acc` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7adc` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | WRITE | No |
| `0x7f7b44` | CMemoryMgr::RegisterMalloc | CMemoryMgr | READ | No |
| `0x7f7b54` | CMemoryMgr::RegisterMalloc | CMemoryMgr | WRITE | No |
| `0x7f7bd8` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7be8` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | WRITE | No |
| `0x7f7d68` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | WRITE | No |
| `0x7f7ec0` | CMemoryMgr::RegisterFree | CMemoryMgr | READ | No |
| `0x7f7ed0` | CMemoryMgr::RegisterFree | CMemoryMgr | WRITE | No |
