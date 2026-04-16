# Global `s_Failed_to_allocate_memory_block_f_00837a16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837a16` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 59 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 61 69 6c 65 64 20 74 6f 20 61 6c 6c 6f 63 61 74 65 20 6d 65 6d 6f 72 79 20 62 6c 6f 63 6b 20 66 6f 72 20 69 6d 61 67 65 20 64 61 74 61 20 73 74 6f 72 61 67 65 3a 20 25 73 00`

**Decoded Value:** `Failed to allocate memory block for image data storage: %s`

### C-like Declaration

```c
// Global Variable: s_Failed_to_allocate_memory_block_f_00837a16
// Address:  0x837a16
// Type:     string
// Size:     59 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 61 69 6c 65 64 20 74 6f 20 61 6c 6c 6f 63 61 74 65 20 6d 65 6d 6f 72 79 20 62 6c 6f 63 6b 20 66 6f 72 20 69 6d 61 67 65 20 64 61 74 61 20 73 74 6f 72 61 67 65 3a 20 25 73 00
// Decoded value:   Failed to allocate memory block for image data storage: %s

const char* s_Failed_to_allocate_memory_block_f_00837a16 = "Failed to allocate memory block for image data storage: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42bbd0` | NVHHDDSLoad | — | PARAM | No |
