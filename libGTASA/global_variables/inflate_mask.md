# Global `inflate_mask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bd7c` |
| **Type** | `uInt[17]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 68 bytes |

## Comments

**EOL Comment:** infutil.c:15

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 01 00 00 00 03 00 00 00 07 00 00 00 0f 00 00 00 1f 00 00 00 3f 00 00 00 7f 00 00 00 ff 00 00 00 ff 01 00 00 ff 03 00 00 ff 07 00 00 ff 0f 00 00 ff 1f 00 00 ff 3f 00 00 ff 7f 00 00 ff ff 00 00`

### C-like Declaration

```c
// Global Variable: inflate_mask
// Address:  0x95bd7c
// Type:     uInt[17]
// Size:     68 bytes
// Section:  .data
// Initialized: Yes
// Comment:  infutil.c:15

// Raw bytes (hex): 00 00 00 00 01 00 00 00 03 00 00 00 07 00 00 00 0f 00 00 00 1f 00 00 00 3f 00 00 00 7f 00 00 00 ff 00 00 00 ff 01 00 00 ff 03 00 00 ff 07 00 00 ff 0f 00 00 ff 1f 00 00 ff 3f 00 00 ff 7f 00 00 ff ff 00 00

uInt[17] inflate_mask = 0x0000000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e80` | — | — | DATA | No |
| `0x3b31c0` | inflate_fast | — | DATA | No |
| `0x3b31c4` | inflate_fast | — | DATA | No |
| `0x3b352c` | inflate_fast | — | DATA | No |
| `0x3b31d4` | inflate_fast | — | DATA | No |
| `0x3b3260` | inflate_fast | — | DATA | No |
| `0x3b32e8` | inflate_fast | — | DATA | No |
| `0x3b2d98` | inflate_codes | — | DATA | No |
| `0x3b2d28` | inflate_codes | — | DATA | No |
| `0x3b2ce4` | inflate_codes | — | DATA | No |
| `0x3b2f34` | inflate_codes | — | DATA | No |
| `0x3b1f70` | inflate_blocks | — | DATA | No |
| `0x3b2024` | inflate_blocks | — | DATA | No |
