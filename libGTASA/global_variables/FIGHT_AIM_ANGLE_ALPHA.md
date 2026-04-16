# Global `FIGHT_AIM_ANGLE_ALPHA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855c4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1910

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 40`

**Decoded Value:** `3`

### C-like Declaration

```c
// Global Variable: FIGHT_AIM_ANGLE_ALPHA
// Address:  0x9855c4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1910

// Raw bytes (hex): 00 00 40 40
// Decoded value:   3

float FIGHT_AIM_ANGLE_ALPHA = 3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a5f10` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a5f38` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a69a8` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a69d0` | CCam::Process_AimWeapon | CCam | WRITE | No |
