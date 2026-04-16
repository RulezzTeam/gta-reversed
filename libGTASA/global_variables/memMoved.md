# Global `memMoved`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28368` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MemoryHeap.cpp:739

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: memMoved
// Address:  0xe28368
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryHeap.cpp:739


dword memMoved;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508d0` | — | — | DATA | No |
| `0x7f73d4` | CMemoryHeap::MoveHeapBlock | CMemoryHeap | READ | No |
| `0x7f73dc` | CMemoryHeap::MoveHeapBlock | CMemoryHeap | WRITE | No |
| `0x7f75b0` | CMemoryHeap::MoveMemory | CMemoryHeap | READ | No |
| `0x7f75b8` | CMemoryHeap::MoveMemory | CMemoryHeap | WRITE | No |
| `0x7f7748` | CMemoryHeap::MoveMemory | CMemoryHeap | READ | No |
| `0x7f7750` | CMemoryHeap::MoveMemory | CMemoryHeap | WRITE | No |
