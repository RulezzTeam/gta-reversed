# Global `m_pMemUsedArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28530` |
| **Type** | `int32 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** MemoryMgr.h:122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pMemUsedArray
// Address:  0xe28530
// Type:     int32 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.h:122


int32 * m_pMemUsedArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0b0` | — | — | DATA | No |
| `0x7f7af4` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7b6c` | CMemoryMgr::RegisterMalloc | CMemoryMgr | READ | No |
| `0x7f7c00` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7d80` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | WRITE | No |
| `0x7f7ddc` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | READ | No |
| `0x7f7ee8` | CMemoryMgr::RegisterFree | CMemoryMgr | READ | No |
| `0x7f7f1c` | CMemoryMgr::GetMemoryUsed | CMemoryMgr | READ | No |
