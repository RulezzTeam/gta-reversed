# Global `s_Init_rate_converter:_%ld->%ld_0081dd3b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81dd3b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 31 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 69 74 20 72 61 74 65 20 63 6f 6e 76 65 72 74 65 72 3a 20 25 6c 64 2d 3e 25 6c 64 0a 00`

**Decoded Value:** `Init rate converter: %ld->%ld `

### C-like Declaration

```c
// Global Variable: s_Init_rate_converter:_%ld->%ld_0081dd3b
// Address:  0x81dd3b
// Type:     string
// Size:     31 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 69 74 20 72 61 74 65 20 63 6f 6e 76 65 72 74 65 72 3a 20 25 6c 64 2d 3e 25 6c 64 0a 00
// Decoded value:   Init rate converter: %ld->%ld


const char* s_Init_rate_converter:_%ld->%ld_0081dd3b = "Init rate converter: %ld->%ld\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dd0cc` | INT123_synth_ntom_set_step | — | PARAM | No |
