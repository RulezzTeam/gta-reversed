# Global `bs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81a750` |
| **Type** | `int[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** parse.c:1064

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 80 01 00 00 80 04 00 00 80 04 00 00`

### C-like Declaration

```c
// Global Variable: bs
// Address:  0x81a750
// Type:     int[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  parse.c:1064

// Raw bytes (hex): 00 00 00 00 80 01 00 00 80 04 00 00 80 04 00 00

int[4] bs = 0x0000000080010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e2394` | mpg123_position | — | DATA | No |
| `0x3e25c8` | INT123_get_songlen | — | DATA | No |
| `0x3de330` | mpg123_timeframe | — | DATA | No |
| `0x3de3c8` | mpg123_tpf | — | DATA | No |
