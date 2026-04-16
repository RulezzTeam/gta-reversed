# Global `s_Free_%d,_Used_%d,_Used2_%d_00850578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x850578` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 72 65 65 20 25 64 2c 20 55 73 65 64 20 25 64 2c 20 55 73 65 64 32 20 25 64 00`

**Decoded Value:** `Free %d, Used %d, Used2 %d`

### C-like Declaration

```c
// Global Variable: s_Free_%d,_Used_%d,_Used2_%d_00850578
// Address:  0x850578
// Type:     string
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 72 65 65 20 25 64 2c 20 55 73 65 64 20 25 64 2c 20 55 73 65 64 32 20 25 64 00
// Decoded value:   Free %d, Used %d, Used2 %d

const char* s_Free_%d,_Used_%d,_Used2_%d_00850578 = "Free %d, Used %d, Used2 %d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5eb75c` | PrintNumMatrices | — | PARAM | No |
| `0x5eb76c` | PrintNumMatrices | — | PARAM | No |
