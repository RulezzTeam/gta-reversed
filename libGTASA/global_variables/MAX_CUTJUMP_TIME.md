# Global `MAX_CUTJUMP_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98b7a8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cutscenecamera.cpp:10

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 42`

**Decoded Value:** `32`

### C-like Declaration

```c
// Global Variable: MAX_CUTJUMP_TIME
// Address:  0x98b7a8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  cutscenecamera.cpp:10

// Raw bytes (hex): 00 00 00 42
// Decoded value:   32

float MAX_CUTJUMP_TIME = 32;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508e0` | — | — | DATA | No |
| `0x64e0b0` | FindSplinePathPositionFloat | — | READ | No |
| `0x64de70` | FindSplinePathPositionVector | — | READ | No |
