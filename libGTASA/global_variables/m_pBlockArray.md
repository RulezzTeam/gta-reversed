# Global `m_pBlockArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28540` |
| **Type** | `int32 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** MemoryMgr.h:124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pBlockArray
// Address:  0xe28540
// Type:     int32 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.h:124


int32 * m_pBlockArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c0b0` | — | — | DATA | No |
| `0x7f7b0c` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7b84` | CMemoryMgr::RegisterMalloc | CMemoryMgr | READ | No |
| `0x7f7c18` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7dac` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | WRITE | No |
| `0x7f7dc0` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | READ | No |
| `0x7f7df0` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | READ | No |
| `0x7f7f00` | CMemoryMgr::RegisterFree | CMemoryMgr | READ | No |
| `0x7f7f30` | CMemoryMgr::GetBlocksUsed | CMemoryMgr | READ | No |
