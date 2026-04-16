# Global `PLAYERPED_TREND_SMOOTHING_CONST_INV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985428` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:179

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3f`

**Decoded Value:** `0.8000000`

### C-like Declaration

```c
// Global Variable: PLAYERPED_TREND_SMOOTHING_CONST_INV
// Address:  0x985428
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:179

// Raw bytes (hex): cd cc 4c 3f
// Decoded value:   0.8000000

float PLAYERPED_TREND_SMOOTHING_CONST_INV = 0.8000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ecd8` | — | — | DATA | No |
| `0x59fbb4` | CCam::Process | CCam | READ | No |
