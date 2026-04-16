# Global `s_config_parse_error:_error_reallo_0083652d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83652d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 55 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 65 72 72 6f 72 20 72 65 61 6c 6c 6f 63 61 74 69 6e 67 20 63 6f 6e 66 69 67 20 65 6e 74 72 69 65 73 0a 00`

**Decoded Value:** `config parse error: error reallocating config entries `

### C-like Declaration

```c
// Global Variable: s_config_parse_error:_error_reallo_0083652d
// Address:  0x83652d
// Type:     string
// Size:     55 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 65 72 72 6f 72 20 72 65 61 6c 6c 6f 63 61 74 69 6e 67 20 63 6f 6e 66 69 67 20 65 6e 74 72 69 65 73 0a 00
// Decoded value:   config parse error: error reallocating config entries


const char* s_config_parse_error:_error_reallo_0083652d = "config parse error: error reallocating config entries\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402c50` | LoadConfigFromFile | — | PARAM | No |
