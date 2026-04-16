# Global `s_stat_i_%d_00851b32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851b32` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 61 74 5f 69 5f 25 64 00`

**Decoded Value:** `stat_i_%d`

### C-like Declaration

```c
// Global Variable: s_stat_i_%d_00851b32
// Address:  0x851b32
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 61 74 5f 69 5f 25 64 00
// Decoded value:   stat_i_%d

const char* s_stat_i_%d_00851b32 = "stat_i_%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fad94` | CStats::GetStatID | CStats | PARAM | No |
