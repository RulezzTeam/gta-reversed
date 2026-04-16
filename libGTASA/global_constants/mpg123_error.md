# Global `mpg123_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9223b0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** libmpg123.c:1533

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `73 f0 81 00 00 00 00 00`

**Decoded Value:** `0081f073`

### C-like Declaration

```c
// Global Variable: mpg123_error
// Address:  0x9223b0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  libmpg123.c:1533

// Raw bytes (hex): 73 f0 81 00 00 00 00 00
// Decoded value:   0081f073

pointer mpg123_error = 0081f073;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e1584` | mpg123_plain_strerror | — | DATA | No |
| `0x3e161c` | mpg123_strerror | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x81f073` | — | — | — | DATA | No |
