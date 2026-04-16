# Global `s_config_parse_error:_bad_line_"%s_0083641b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83641b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 35 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 62 61 64 20 6c 69 6e 65 20 22 25 73 22 0a 00`

**Decoded Value:** `config parse error: bad line "%s" `

### C-like Declaration

```c
// Global Variable: s_config_parse_error:_bad_line_"%s_0083641b
// Address:  0x83641b
// Type:     string
// Size:     35 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 62 61 64 20 6c 69 6e 65 20 22 25 73 22 0a 00
// Decoded value:   config parse error: bad line "%s"


const char* s_config_parse_error:_bad_line_"%s_0083641b = "config parse error: bad line \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402fac` | LoadConfigFromFile | — | PARAM | No |
