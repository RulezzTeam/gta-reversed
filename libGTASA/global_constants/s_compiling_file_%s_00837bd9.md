# Global `s_compiling_file:_%s_00837bd9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837bd9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6d 70 69 6c 69 6e 67 20 66 69 6c 65 3a 20 25 73 0a 00`

**Decoded Value:** `compiling file: %s `

### C-like Declaration

```c
// Global Variable: s_compiling_file:_%s_00837bd9
// Address:  0x837bd9
// Type:     string
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6d 70 69 6c 69 6e 67 20 66 69 6c 65 3a 20 25 73 0a 00
// Decoded value:   compiling file: %s


const char* s_compiling_file:_%s_00837bd9 = "compiling file: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x431808` | nv_load_program | — | PARAM | No |
| `0x431900` | nv_load_program | — | PARAM | No |
