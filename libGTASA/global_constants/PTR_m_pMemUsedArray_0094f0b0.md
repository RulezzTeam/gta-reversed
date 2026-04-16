# Global `PTR_m_pMemUsedArray_0094f0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 85 e2 00 00 00 00 00`

**Decoded Value:** `00e28530`

### C-like Declaration

```c
// Global Variable: PTR_m_pMemUsedArray_0094f0b0
// Address:  0x94f0b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 85 e2 00 00 00 00 00
// Decoded value:   00e28530

pointer PTR_m_pMemUsedArray_0094f0b0 = 00e28530;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f7aec` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7b64` | CMemoryMgr::RegisterMalloc | CMemoryMgr | READ | No |
| `0x7f7bf8` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | READ | No |
| `0x7f7d74` | CMemoryMgr::InitMemoryTracking | CMemoryMgr | READ | No |
| `0x7f7ee0` | CMemoryMgr::RegisterFree | CMemoryMgr | READ | No |
| `0x7f7f18` | CMemoryMgr::GetMemoryUsed | CMemoryMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28530` | — | — | — | DATA | No |
