# Global `PTR_m_memUsed_00950438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950438` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 84 e2 00 00 00 00 00`

**Decoded Value:** `00e284d8`

### C-like Declaration

```c
// Global Variable: PTR_m_memUsed_00950438
// Address:  0x950438
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 84 e2 00 00 00 00 00
// Decoded value:   00e284d8

pointer PTR_m_memUsed_00950438 = 00e284d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f7abc` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7b34` | CMemoryMgr::RegisterMalloc | CMemoryMgr | READ | No |
| `0x7f7bc8` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7d64` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | READ | No |
| `0x7f7eb0` | CMemoryMgr::RegisterFree | CMemoryMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe284d8` | — | — | — | DATA | No |
