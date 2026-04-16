# Global `fAngleDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985868` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:5615

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: fAngleDist
// Address:  0x985868
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:5615

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float fAngleDist = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f600` | — | — | DATA | No |
| `0x5a1bf8` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
