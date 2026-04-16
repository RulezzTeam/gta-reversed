# Global `s_config_warning:_extra_data_after_0083643e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83643e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6e 66 69 67 20 77 61 72 6e 69 6e 67 3a 20 65 78 74 72 61 20 64 61 74 61 20 61 66 74 65 72 20 62 6c 6f 63 6b 3a 20 22 25 73 22 0a 00`

**Decoded Value:** `config warning: extra data after block: "%s" `

### C-like Declaration

```c
// Global Variable: s_config_warning:_extra_data_after_0083643e
// Address:  0x83643e
// Type:     string
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6e 66 69 67 20 77 61 72 6e 69 6e 67 3a 20 65 78 74 72 61 20 64 61 74 61 20 61 66 74 65 72 20 62 6c 6f 63 6b 3a 20 22 25 73 22 0a 00
// Decoded value:   config warning: extra data after block: "%s"


const char* s_config_warning:_extra_data_after_0083643e = "config warning: extra data after block: \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402d18` | LoadConfigFromFile | — | PARAM | No |
