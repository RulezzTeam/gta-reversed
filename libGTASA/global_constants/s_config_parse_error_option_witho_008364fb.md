# Global `s_config_parse_error:_option_witho_008364fb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8364fb` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 50 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 6f 70 74 69 6f 6e 20 77 69 74 68 6f 75 74 20 61 20 76 61 6c 75 65 3a 20 22 25 73 22 0a 00`

**Decoded Value:** `config parse error: option without a value: "%s" `

### C-like Declaration

```c
// Global Variable: s_config_parse_error:_option_witho_008364fb
// Address:  0x8364fb
// Type:     string
// Size:     50 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6e 66 69 67 20 70 61 72 73 65 20 65 72 72 6f 72 3a 20 6f 70 74 69 6f 6e 20 77 69 74 68 6f 75 74 20 61 20 76 61 6c 75 65 3a 20 22 25 73 22 0a 00
// Decoded value:   config parse error: option without a value: "%s"


const char* s_config_parse_error:_option_witho_008364fb = "config parse error: option without a value: \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402c24` | LoadConfigFromFile | — | PARAM | No |
