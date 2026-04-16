# Global `text_converters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x922390` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** id3.c:28

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e0 98 3e 00 00 00 00 00`

**Decoded Value:** `003e98e0`

### C-like Declaration

```c
// Global Variable: text_converters
// Address:  0x922390
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  id3.c:28

// Raw bytes (hex): e0 98 3e 00 00 00 00 00
// Decoded value:   003e98e0

pointer text_converters = 003e98e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d2bc0` | INT123_id3_to_utf8 | — | DATA | No |
| `0x81f864` | INT123_id3_to_utf8 | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3e98e0` | convert_latin1 | — | — | DATA | No |
