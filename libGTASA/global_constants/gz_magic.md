# Global `gz_magic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x819244` |
| **Type** | `int[2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** gzio.c:30

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `1f 00 00 00 8b 00 00 00`

### C-like Declaration

```c
// Global Variable: gz_magic
// Address:  0x819244
// Type:     int[2]
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  gzio.c:30

// Raw bytes (hex): 1f 00 00 00 8b 00 00 00

int[2] gz_magic = 0x1f0000008b000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b0cd8` | check_header | — | READ | No |
