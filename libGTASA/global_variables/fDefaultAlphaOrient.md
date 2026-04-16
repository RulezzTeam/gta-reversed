# Global `fDefaultAlphaOrient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98587c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:5622

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ae 47 61 be`

**Decoded Value:** `-0.2200000`

### C-like Declaration

```c
// Global Variable: fDefaultAlphaOrient
// Address:  0x98587c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:5622

// Raw bytes (hex): ae 47 61 be
// Decoded value:   -0.2200000

float fDefaultAlphaOrient = -0.2200000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c38` | — | — | DATA | No |
| `0x5a1b18` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
