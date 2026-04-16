# Global `AIMWEAPON_STICK_SENS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985534` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1786

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `42 60 e5 3b`

**Decoded Value:** `0.007000000`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_STICK_SENS
// Address:  0x985534
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1786

// Raw bytes (hex): 42 60 e5 3b
// Decoded value:   0.007000000

float AIMWEAPON_STICK_SENS = 0.007000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f900` | — | — | DATA | No |
| `0x5a309c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a9088` | CCam::Process_Cam_TwoPlayer | CCam | READ | No |
