# Global `my_rates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81a8c0` |
| **Type** | `long[9]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** format.c:13

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `40 1f 00 00 00 00 00 00 11 2b 00 00 00 00 00 00 e0 2e 00 00 00 00 00 00 80 3e 00 00 00 00 00 00 22 56 00 00 00 00 00 00 c0 5d 00 00 00 00 00 00 00 7d 00 00 00 00 00 00 44 ac 00 00 00 00 00 00 80 bb 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: my_rates
// Address:  0x81a8c0
// Type:     long[9]
// Size:     72 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  format.c:13

// Raw bytes (hex): 40 1f 00 00 00 00 00 00 11 2b 00 00 00 00 00 00 e0 2e 00 00 00 00 00 00 80 3e 00 00 00 00 00 00 22 56 00 00 00 00 00 00 c0 5d 00 00 00 00 00 00 00 7d 00 00 00 00 00 00 44 ac 00 00 00 00 00 00 80 bb 00 00 00 00 00 00

long[9] my_rates = 0x401f000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ce99c` | mpg123_rates | — | DATA | No |
