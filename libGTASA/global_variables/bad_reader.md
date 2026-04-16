# Global `bad_reader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95d718` |
| **Type** | `reader` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** readers.c:906

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c4 a3 3e 00 00 00 00 00 dc a3 3e 00 00 00 00 00 e0 a3 3e 00 00 00 00 00 f8 a3 3e 00 00 00 00 00 10 a4 3e 00 00 00 00 00 28 a4 3e 00 00 00 00 00 40 a4 3e 00 00 00 00 00 58 a4 3e 00 00 00 00 00 70 a4 3e 00 00 00 00 00 88 a4 3e 00 00 00 00 00 a0 a4 3e 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: bad_reader
// Address:  0x95d718
// Type:     reader
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  readers.c:906

// Raw bytes (hex): c4 a3 3e 00 00 00 00 00 dc a3 3e 00 00 00 00 00 e0 a3 3e 00 00 00 00 00 f8 a3 3e 00 00 00 00 00 10 a4 3e 00 00 00 00 00 28 a4 3e 00 00 00 00 00 40 a4 3e 00 00 00 00 00 58 a4 3e 00 00 00 00 00 70 a4 3e 00 00 00 00 00 88 a4 3e 00 00 00 00 00 a0 a4 3e 00 00 00 00 00 00 00 00 00 00 00 00 00

reader bad_reader = 0xc4a33e0000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e2838` | INT123_open_bad | — | DATA | No |
| `0x3d0c20` | frame_fixed_reset | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3ea3c4` | bad_init | — | — | DATA | No |
