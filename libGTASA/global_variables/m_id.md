# Global `m_id`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2852c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MemoryMgr.h:121

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_id
// Address:  0xe2852c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MemoryMgr.h:121


sdword m_id;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c558` | — | — | DATA | No |
| `0x7f7d38` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | READ | No |
| `0x7f7db0` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | WRITE | No |
| `0x7f7e94` | CMemoryMgr::PopMemId | CMemoryMgr | WRITE | No |
| `0x7f7e2c` | CMemoryMgr::PushMemId | CMemoryMgr | READ | No |
| `0x7f7e34` | CMemoryMgr::PushMemId | CMemoryMgr | WRITE | No |
