# Global `s_found_new_block_'%s'_008364b4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8364b4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 6f 75 6e 64 20 6e 65 77 20 62 6c 6f 63 6b 20 27 25 73 27 0a 00`

**Decoded Value:** `found new block '%s' `

### C-like Declaration

```c
// Global Variable: s_found_new_block_'%s'_008364b4
// Address:  0x8364b4
// Type:     string
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 6f 75 6e 64 20 6e 65 77 20 62 6c 6f 63 6b 20 27 25 73 27 0a 00
// Decoded value:   found new block '%s'


const char* s_found_new_block_'%s'_008364b4 = "found new block '%s'\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402bc0` | LoadConfigFromFile | — | PARAM | No |
