# Global `s_found_block_'%s'_0083646c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83646c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 6f 75 6e 64 20 62 6c 6f 63 6b 20 27 25 73 27 0a 00`

**Decoded Value:** `found block '%s' `

### C-like Declaration

```c
// Global Variable: s_found_block_'%s'_0083646c
// Address:  0x83646c
// Type:     string
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 6f 75 6e 64 20 62 6c 6f 63 6b 20 27 25 73 27 0a 00
// Decoded value:   found block '%s'


const char* s_found_block_'%s'_0083646c = "found block '%s'\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402b30` | LoadConfigFromFile | — | PARAM | No |
