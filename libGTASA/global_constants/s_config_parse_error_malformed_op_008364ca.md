# Global `s_config_parse_error:_malformed_op_008364ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8364ca` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 49 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 6d 61 6c 66 6f 72 6d 65 64 20 6f 70 74 69 6f 6e 20 6c 69 6e 65 3a 20 22 25 73 22 0a 00`

**Decoded Value:** `config parse error: malformed option line: "%s" `

### C-like Declaration

```c
// Global Variable: s_config_parse_error:_malformed_op_008364ca
// Address:  0x8364ca
// Type:     string
// Size:     49 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 6d 61 6c 66 6f 72 6d 65 64 20 6f 70 74 69 6f 6e 20 6c 69 6e 65 3a 20 22 25 73 22 0a 00
// Decoded value:   config parse error: malformed option line: "%s"


const char* s_config_parse_error:_malformed_op_008364ca = "config parse error: malformed option line: \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402f80` | LoadConfigFromFile | — | PARAM | No |
