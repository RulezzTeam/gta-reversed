# Global `s_processing_mip_level_%d,_%dx%d_00837ae3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837ae3` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 6f 63 65 73 73 69 6e 67 20 6d 69 70 20 6c 65 76 65 6c 20 25 64 2c 20 25 64 78 25 64 00`

**Decoded Value:** `processing mip level %d, %dx%d`

### C-like Declaration

```c
// Global Variable: s_processing_mip_level_%d,_%dx%d_00837ae3
// Address:  0x837ae3
// Type:     string
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 6f 63 65 73 73 69 6e 67 20 6d 69 70 20 6c 65 76 65 6c 20 25 64 2c 20 25 64 78 25 64 00
// Decoded value:   processing mip level %d, %dx%d

const char* s_processing_mip_level_%d,_%dx%d_00837ae3 = "processing mip level %d, %dx%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42c508` | NVCompressToDXT | — | PARAM | No |
