# Global `GLOBAL_FONT_SCALE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98eb28` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** font.cpp:105

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: GLOBAL_FONT_SCALE
// Address:  0x98eb28
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  font.cpp:105

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float GLOBAL_FONT_SCALE = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad28` | — | — | DATA | No |
| `0x7ccd84` | CFont::PrintChar | CFont | READ | No |
