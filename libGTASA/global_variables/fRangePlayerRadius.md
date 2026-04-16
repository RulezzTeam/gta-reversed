# Global `fRangePlayerRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98541c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:175

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: fRangePlayerRadius
// Address:  0x98541c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:175

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float fRangePlayerRadius = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951dd8` | — | — | DATA | No |
| `0x5b3bb4` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5a2194` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
