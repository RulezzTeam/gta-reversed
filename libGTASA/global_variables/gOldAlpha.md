# Global `gOldAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985690` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:3815

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 3c 1c c6`

**Decoded Value:** `-9999`

### C-like Declaration

```c
// Global Variable: gOldAlpha
// Address:  0x985690
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:3815

// Raw bytes (hex): 00 3c 1c c6
// Decoded value:   -9999

float gOldAlpha = -9999;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a37dc` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a37f8` | CCam::Process_FollowPed_SA | CCam | WRITE | No |
