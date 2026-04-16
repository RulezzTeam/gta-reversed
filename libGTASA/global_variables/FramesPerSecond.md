# Global `FramesPerSecond`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861bc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Main.cpp:5180

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 f0 41`

**Decoded Value:** `30`

### C-like Declaration

```c
// Global Variable: FramesPerSecond
// Address:  0x9861bc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Main.cpp:5180

// Raw bytes (hex): 00 00 f0 41
// Decoded value:   30

float FramesPerSecond = 30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d8c0c` | TemporaryFPSVisualization | — | WRITE | No |
| `0x5d8d14` | TemporaryFPSVisualization | — | READ | No |
