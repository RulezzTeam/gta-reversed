# Global `s_heap.txt_00864f5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x864f5c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 65 61 70 2e 74 78 74 00`

**Decoded Value:** `heap.txt`

### C-like Declaration

```c
// Global Variable: s_heap.txt_00864f5c
// Address:  0x864f5c
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 65 61 70 2e 74 78 74 00
// Decoded value:   heap.txt

const char* s_heap.txt_00864f5c = "heap.txt";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f71e8` | CMemoryHeap::ParseHeap | CMemoryHeap | PARAM | No |
