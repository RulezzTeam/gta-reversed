# Global `fBaseDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985864` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:5614

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 d9 3f`

**Decoded Value:** `1.700000`

### C-like Declaration

```c
// Global Variable: fBaseDist
// Address:  0x985864
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:5614

// Raw bytes (hex): 9a 99 d9 3f
// Decoded value:   1.700000

float fBaseDist = 1.700000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950230` | — | — | DATA | No |
| `0x5a1bf4` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
