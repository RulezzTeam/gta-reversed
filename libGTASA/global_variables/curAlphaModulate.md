# Global `curAlphaModulate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952140` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:316

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: curAlphaModulate
// Address:  0x952140
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuLighting.cpp:316

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float curAlphaModulate = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae68` | — | — | DATA | No |
| `0x34d85c` | emu_EnableAlphaModulate | — | WRITE | No |
| `0x34d7fc` | GetAlphaModulate | — | READ | No |
