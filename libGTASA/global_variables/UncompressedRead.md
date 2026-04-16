# Global `UncompressedRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952114` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bantexgl.cpp:193

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: UncompressedRead
// Address:  0x952114
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bantexgl.cpp:193

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int UncompressedRead = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bad8` | — | — | DATA | No |
| `0x3400ac` | _rwSetES2TextureType | — | WRITE | No |
