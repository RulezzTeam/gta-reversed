# Global `FIGHT_AIM_ANGLE_BETA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855c8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1911

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 a0 41`

**Decoded Value:** `20`

### C-like Declaration

```c
// Global Variable: FIGHT_AIM_ANGLE_BETA
// Address:  0x9855c8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1911

// Raw bytes (hex): 00 00 a0 41
// Decoded value:   20

float FIGHT_AIM_ANGLE_BETA = 20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a5f14` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a5f3c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a69ac` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a69d4` | CCam::Process_AimWeapon | CCam | WRITE | No |
