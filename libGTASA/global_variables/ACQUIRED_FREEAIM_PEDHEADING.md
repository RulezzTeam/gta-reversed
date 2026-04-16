# Global `ACQUIRED_FREEAIM_PEDHEADING`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855cc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1822

**Plate Comment:** ACQUIRED_FREEAIM_PEDHEADING

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 40 7a c4`

**Decoded Value:** `-1001`

### C-like Declaration

```c
// Global Variable: ACQUIRED_FREEAIM_PEDHEADING
// Address:  0x9855cc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1822

// Raw bytes (hex): 00 40 7a c4
// Decoded value:   -1001

float ACQUIRED_FREEAIM_PEDHEADING = -1001;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a5ffc` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6b10` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6b2c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6b4c` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a73c8` | CCam::Process_AimWeapon | CCam | WRITE | No |
| `0x5a6a6c` | CCam::Process_AimWeapon | CCam | WRITE | No |
