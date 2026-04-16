# Global `good_encodings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81a908` |
| **Type** | `int[11]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 44 bytes |

## Comments

**EOL Comment:** format.c:53

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `d0 00 00 00 60 00 00 00 80 11 00 00 00 21 00 00 80 50 00 00 00 60 00 00 00 04 00 00 82 00 00 00 01 00 00 00 04 00 00 00 08 00 00 00`

### C-like Declaration

```c
// Global Variable: good_encodings
// Address:  0x81a908
// Type:     int[11]
// Size:     44 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  format.c:53

// Raw bytes (hex): d0 00 00 00 60 00 00 00 80 11 00 00 00 21 00 00 80 50 00 00 00 60 00 00 00 04 00 00 82 00 00 00 01 00 00 00 04 00 00 00 08 00 00 00

int[11] good_encodings = 0xd000000060000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cf9f4` | freq_fit | — | READ | No |
| `0x3ce9bc` | mpg123_encodings | — | DATA | No |
