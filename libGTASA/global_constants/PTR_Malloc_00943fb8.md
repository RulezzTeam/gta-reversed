# Global `PTR_Malloc_00943fb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943fb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 6c 7f 00 00 00 00 00`

**Decoded Value:** `007f6c3c`

### C-like Declaration

```c
// Global Variable: PTR_Malloc_00943fb8
// Address:  0x943fb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 6c 7f 00 00 00 00 00
// Decoded value:   007f6c3c

pointer PTR_Malloc_00943fb8 = 007f6c3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325e14` | CMemoryHeap::Malloc | CMemoryHeap | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6c3c` | CMemoryHeap::Malloc | — | — | DATA | No |
