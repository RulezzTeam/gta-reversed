# Global `charSetBits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8140d0` |
| **Type** | `RtAtariGlyph[91]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 1365 bytes |

## Comments

**EOL Comment:** rtcharse.cpp:145

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 18 3c 3c 3c 18 18 00 18 18 00 00 00 00 00 66 66 66 24 00 00 00 00 00 00 00 00 00 00 00 00 36 36 7f 36 36 36 7f 36 36 00 00 00 00 18 18 3e 63 43 03 3e 60 61 63 3e 18 18 00 00 00 00 00 00 43 63 30 18 0c 66 63 00 00 00 00 00 00 1c 36 36 1c 6e 3b 33 33 6e 00 00 00 00 00 0c 0c 0c 06 00 00 00 00 00 00 00 00 00 00 00 00 30 18 0c 0c 0c 0c 0c 18 30 00 00 00 00 00 00 0c 18 30 30 30 30 30 18 0c 00 00 00 00 00 00 00 00 66 3c ff 3c 66 00 00 00 00 00 00 00 00 00 00 18 18 7e 18 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 18 18 18 0c 00 00 00 00 00 00 00 00 00 7f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 18 18 00 00 00 00 00 00 40 60 30 18 0c 06 03 01 00 00 00 00 00 00 00 3e 63 73 7b 6f 67 63 63 3e 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: charSetBits
// Address:  0x8140d0
// Type:     RtAtariGlyph[91]
// Size:     1365 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  rtcharse.cpp:145

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 18 3c 3c 3c 18 18 00 18 18 00 00 00 00 00 66 66 66 24 00 00 00 00 00 00 00 00 00 00 00 00 36 36 7f 36 36 36 7f 36 36 00 00 00 00 18 18 3e 63 43 03 3e 60 61 63 3e 18 18 00 00 00 00 00 00 43 63 30 18 0c 66 63 00 00 00 00 00 00 1c 36 36 1c 6e 3b 33 33 6e 00 00 00 00 00 0c 0c 0c 06 00 00 00 00 00 00 00 00 00 00 00 00 30 18 0c 0c 0c 0c 0c 18 30 00 00 00 00 00 00 0c 18 30 30 30 30 30 18 0c 00 00 00 00 00 00 00 00 66 3c ff 3c 66 00 00 00 00 00 00 00 00 00 00 18 18 7e 18 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 18 18 18 0c 00 00 00 00 00 00 00 00 00 7f 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 18 18 00 00 00 00 00 00 40 60 30 18 0c 06 03 01 00 00 00 00 00 00 00 3e 63 73 7b 6f 67 63 63 3e 00 00 00 00 00 ...

RtAtariGlyph[91] charSetBits = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38aa24` | _rtCharsetAtariFontGet | — | DATA | No |
| `0x38ab58` | RtCharsetSetColors | — | READ | No |
