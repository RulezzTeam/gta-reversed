# Global `AIMWEAPON_DRIVE_SENS_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98553c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1788

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3e`

**Decoded Value:** `0.25`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_DRIVE_SENS_MULT
// Address:  0x98553c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1788

// Raw bytes (hex): 00 00 80 3e
// Decoded value:   0.25

float AIMWEAPON_DRIVE_SENS_MULT = 0.25;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951658` | — | — | DATA | No |
| `0x5a6c00` | CCam::Process_AimWeapon | CCam | READ | No |
