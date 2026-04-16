# Global `base_dist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81a104` |
| **Type** | `int[30]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** trees.h:123

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00 0c 00 00 00 10 00 00 00 18 00 00 00 20 00 00 00 30 00 00 00 40 00 00 00 60 00 00 00 80 00 00 00 c0 00 00 00 00 01 00 00 80 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00 0c 00 00 00 10 00 00 00 18 00 00 00 20 00 00 00 30 00 00 00 40 00 00 00 60 00 00`

### C-like Declaration

```c
// Global Variable: base_dist
// Address:  0x81a104
// Type:     int[30]
// Size:     120 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  trees.h:123

// Raw bytes (hex): 00 00 00 00 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00 0c 00 00 00 10 00 00 00 18 00 00 00 20 00 00 00 30 00 00 00 40 00 00 00 60 00 00 00 80 00 00 00 c0 00 00 00 00 01 00 00 80 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00 0c 00 00 00 10 00 00 00 18 00 00 00 20 00 00 00 30 00 00 00 40 00 00 00 60 00 00

int[30] base_dist = 0x0000000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b6030` | compress_block | — | DATA | No |
