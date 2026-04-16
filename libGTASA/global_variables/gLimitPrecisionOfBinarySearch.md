# Global `gLimitPrecisionOfBinarySearch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebe8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.cpp:6910

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `6f 12 83 3a`

**Decoded Value:** `0.001000000`

### C-like Declaration

```c
// Global Variable: gLimitPrecisionOfBinarySearch
// Address:  0x95ebe8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Collision.cpp:6910

// Raw bytes (hex): 6f 12 83 3a
// Decoded value:   0.001000000

float gLimitPrecisionOfBinarySearch = 0.001000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950318` | — | — | DATA | No |
| `0x4a2908` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
