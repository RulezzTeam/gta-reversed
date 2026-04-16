# Global `m_idStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe284e8` |
| **Type** | `CStack<int,_16>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 68 bytes |

## Comments

**EOL Comment:** MemoryMgr.h:120

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_idStack
// Address:  0xe284e8
// Type:     CStack<int,_16>
// Size:     68 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.h:120


CStack<int,_16> m_idStack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c790` | — | — | DATA | No |
| `0x7f7d44` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | DATA | No |
| `0x7f7d58` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | DATA | No |
| `0x7f7d94` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | DATA | No |
| `0x7f7e80` | CMemoryMgr::PopMemId | CMemoryMgr | DATA | No |
| `0x7f7e3c` | CMemoryMgr::PushMemId | CMemoryMgr | DATA | No |
