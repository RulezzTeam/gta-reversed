# Global `s_%p_current_for_thread_being_dest_008344c4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8344c4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 39 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 70 20 63 75 72 72 65 6e 74 20 66 6f 72 20 74 68 72 65 61 64 20 62 65 69 6e 67 20 64 65 73 74 72 6f 79 65 64 0a 00`

**Decoded Value:** `%p current for thread being destroyed `

### C-like Declaration

```c
// Global Variable: s_%p_current_for_thread_being_dest_008344c4
// Address:  0x8344c4
// Type:     string
// Size:     39 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 70 20 63 75 72 72 65 6e 74 20 66 6f 72 20 74 68 72 65 61 64 20 62 65 69 6e 67 20 64 65 73 74 72 6f 79 65 64 0a 00
// Decoded value:   %p current for thread being destroyed


const char* s_%p_current_for_thread_being_dest_008344c4 = "%p current for thread being destroyed\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3f9500` | ReleaseThreadCtx | — | PARAM | No |
