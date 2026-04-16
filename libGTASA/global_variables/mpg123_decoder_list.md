# Global `mpg123_decoder_list`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95c120` |
| **Type** | `char *[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** optimize.c:838

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ce e0 81 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: mpg123_decoder_list
// Address:  0x95c120
// Type:     char *[2]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  optimize.c:838

// Raw bytes (hex): ce e0 81 00 00 00 00 00 00 00 00 00 00 00 00 00

char *[2] mpg123_decoder_list = 0xcee0810000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e1cac` | mpg123_decoders | — | DATA | No |
| `0x3e1cb8` | mpg123_supported_decoders | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x81e0ce` | — | — | — | DATA | No |
