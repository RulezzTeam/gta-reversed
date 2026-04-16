# Global `png_image_skip_unused_chunks.chunks_to_process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8160d0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `62 4b 47 44 00`

**Decoded Value:** `bKGD`

### C-like Declaration

```c
// Global Variable: png_image_skip_unused_chunks.chunks_to_process
// Address:  0x8160d0
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 62 4b 47 44 00
// Decoded value:   bKGD

const char* png_image_skip_unused_chunks.chunks_to_process = "bKGD";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x397214` | png_image_read_colormapped | — | PARAM | No |
| `0x39764c` | png_image_read_direct | — | PARAM | No |
