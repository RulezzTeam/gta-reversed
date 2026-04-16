# Global `my_encodings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81a934` |
| **Type** | `int[12]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** format.c:20

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `d0 00 00 00 60 00 00 00 80 11 00 00 00 21 00 00 80 50 00 00 00 60 00 00 00 02 00 00 00 04 00 00 82 00 00 00 01 00 00 00 04 00 00 00 08 00 00 00`

### C-like Declaration

```c
// Global Variable: my_encodings
// Address:  0x81a934
// Type:     int[12]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  format.c:20

// Raw bytes (hex): d0 00 00 00 60 00 00 00 80 11 00 00 00 21 00 00 80 50 00 00 00 60 00 00 00 02 00 00 00 04 00 00 82 00 00 00 01 00 00 00 04 00 00 00 08 00 00 00

int[12] my_encodings = 0xd000000060000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cfa30` | freq_fit | — | DATA | No |
| `0x3cf9f8` | freq_fit | — | DATA | No |
| `0x3cf7d4` | freq_fit | — | DATA | No |
| `0x3cf664` | freq_fit | — | DATA | No |
