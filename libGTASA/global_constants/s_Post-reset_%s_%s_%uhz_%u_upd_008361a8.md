# Global `s_Post-reset:_%s,_%s,_%uhz,_%u_upd_008361a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8361a8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 46 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 6f 73 74 2d 72 65 73 65 74 3a 20 25 73 2c 20 25 73 2c 20 25 75 68 7a 2c 20 25 75 20 75 70 64 61 74 65 20 73 69 7a 65 20 78 25 64 0a 00`

**Decoded Value:** `Post-reset: %s, %s, %uhz, %u update size x%d `

### C-like Declaration

```c
// Global Variable: s_Post-reset:_%s,_%s,_%uhz,_%u_upd_008361a8
// Address:  0x8361a8
// Type:     string
// Size:     46 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 6f 73 74 2d 72 65 73 65 74 3a 20 25 73 2c 20 25 73 2c 20 25 75 68 7a 2c 20 25 75 20 75 70 64 61 74 65 20 73 69 7a 65 20 78 25 64 0a 00
// Decoded value:   Post-reset: %s, %s, %uhz, %u update size x%d


const char* s_Post-reset:_%s,_%s,_%uhz,_%u_upd_008361a8 = "Post-reset: %s, %s, %uhz, %u update size x%d\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fbef4` | alcCreateContext | — | PARAM | No |
