# Global `encoding_widths`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81a740` |
| **Type** | `uint[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** id3.c:38

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `01 00 00 00 02 00 00 00 02 00 00 00 01 00 00 00`

### C-like Declaration

```c
// Global Variable: encoding_widths
// Address:  0x81a740
// Type:     uint[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  id3.c:38

// Raw bytes (hex): 01 00 00 00 02 00 00 00 02 00 00 00 01 00 00 00

uint[4] encoding_widths = 0x0100000002000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d2b78` | INT123_id3_to_utf8 | — | DATA | No |
| `0x3d33ac` | INT123_parse_new_id3 | — | DATA | No |
| `0x3d37c4` | INT123_parse_new_id3 | — | DATA | No |
