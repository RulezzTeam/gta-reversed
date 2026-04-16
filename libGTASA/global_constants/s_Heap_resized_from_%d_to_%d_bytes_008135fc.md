# Global `s_Heap_resized_from_%d_to_%d_bytes_008135fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8135fc` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 33 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 65 61 70 20 72 65 73 69 7a 65 64 20 66 72 6f 6d 20 25 64 20 74 6f 20 25 64 20 62 79 74 65 73 00`

**Decoded Value:** `Heap resized from %d to %d bytes`

### C-like Declaration

```c
// Global Variable: s_Heap_resized_from_%d_to_%d_bytes_008135fc
// Address:  0x8135fc
// Type:     string
// Size:     33 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 65 61 70 20 72 65 73 69 7a 65 64 20 66 72 6f 6d 20 25 64 20 74 6f 20 25 64 20 62 79 74 65 73 00
// Decoded value:   Heap resized from %d to %d bytes

const char* s_Heap_resized_from_%d_to_%d_bytes_008135fc = "Heap resized from %d to %d bytes";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37b8b0` | RxHeapAlloc | — | PARAM | No |
