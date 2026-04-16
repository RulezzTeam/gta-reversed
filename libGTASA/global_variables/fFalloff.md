# Global `fFalloff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98586c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:5616

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 40`

**Decoded Value:** `3`

### C-like Declaration

```c
// Global Variable: fFalloff
// Address:  0x98586c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:5616

// Raw bytes (hex): 00 00 40 40
// Decoded value:   3

float fFalloff = 3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab68` | — | — | DATA | No |
| `0x5a1c08` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
