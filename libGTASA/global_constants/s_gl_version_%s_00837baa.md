# Global `s_gl_version:_%s_00837baa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837baa` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 6c 20 76 65 72 73 69 6f 6e 3a 20 25 73 00`

**Decoded Value:** `gl version: %s`

### C-like Declaration

```c
// Global Variable: s_gl_version:_%s_00837baa
// Address:  0x837baa
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 6c 20 76 65 72 73 69 6f 6e 3a 20 25 73 00
// Decoded value:   gl version: %s

const char* s_gl_version:_%s_00837baa = "gl version: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43176c` | nv_load_program | — | PARAM | No |
