# Global `s_Failed_to_set_%s,_got_%s_instead_00836160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836160` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 34 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 61 69 6c 65 64 20 74 6f 20 73 65 74 20 25 73 2c 20 67 6f 74 20 25 73 20 69 6e 73 74 65 61 64 0a 00`

**Decoded Value:** `Failed to set %s, got %s instead `

### C-like Declaration

```c
// Global Variable: s_Failed_to_set_%s,_got_%s_instead_00836160
// Address:  0x836160
// Type:     string
// Size:     34 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 61 69 6c 65 64 20 74 6f 20 73 65 74 20 25 73 2c 20 67 6f 74 20 25 73 20 69 6e 73 74 65 61 64 0a 00
// Decoded value:   Failed to set %s, got %s instead


const char* s_Failed_to_set_%s,_got_%s_instead_00836160 = "Failed to set %s, got %s instead\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fbd28` | alcCreateContext | — | PARAM | No |
| `0x3fbdb8` | alcCreateContext | — | PARAM | No |
