# Global `nFadeControlThreshhold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985878` |
| **Type** | `uint16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Camera.cpp:5621

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2d 00`

**Decoded Value:** `0x2d`

### C-like Declaration

```c
// Global Variable: nFadeControlThreshhold
// Address:  0x985878
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:5621

// Raw bytes (hex): 2d 00
// Decoded value:   0x2d

word nFadeControlThreshhold = 0x2d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950678` | — | — | DATA | No |
| `0x5a1ad0` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
