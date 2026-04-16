# Global `versionString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861b0` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Main.cpp:17

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 03 85 00 00 00 00 00`

**Decoded Value:** `00850340`

### C-like Declaration

```c
// Global Variable: versionString
// Address:  0x9861b0
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Main.cpp:17

// Raw bytes (hex): 40 03 85 00 00 00 00 00
// Decoded value:   00850340

const char* versionString = "00850340";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac00` | — | — | DATA | No |
| `0x5d8df0` | TemporaryFPSVisualization | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x850340` | — | — | — | DATA | No |
