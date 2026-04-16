# Global `frame_type`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81acfc` |
| **Type** | `char[4][5]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** id3.c:17

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 4f 4d 4d 00 54 58 58 58 00 52 56 41 32 00 55 53 4c 54 00`

### C-like Declaration

```c
// Global Variable: frame_type
// Address:  0x81acfc
// Type:     char[4][5]
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  id3.c:17

// Raw bytes (hex): 43 4f 4d 4d 00 54 58 58 58 00 52 56 41 32 00 55 53 4c 54 00

char[4][5] frame_type = 0x434f4d4d00545858;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d30f0` | INT123_parse_new_id3 | — | PARAM | No |
