# Global `s_config_parse_error:_error_reallo_0083647e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83647e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 54 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 65 72 72 6f 72 20 72 65 61 6c 6c 6f 63 61 74 69 6e 67 20 63 6f 6e 66 69 67 20 62 6c 6f 63 6b 73 0a 00`

**Decoded Value:** `config parse error: error reallocating config blocks `

### C-like Declaration

```c
// Global Variable: s_config_parse_error:_error_reallo_0083647e
// Address:  0x83647e
// Type:     string
// Size:     54 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 65 72 72 6f 72 20 72 65 61 6c 6c 6f 63 61 74 69 6e 67 20 63 6f 6e 66 69 67 20 62 6c 6f 63 6b 73 0a 00
// Decoded value:   config parse error: error reallocating config blocks


const char* s_config_parse_error:_error_reallo_0083647e = "config parse error: error reallocating config blocks\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402bf4` | LoadConfigFromFile | — | PARAM | No |
