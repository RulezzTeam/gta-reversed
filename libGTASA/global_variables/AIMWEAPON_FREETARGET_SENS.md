# Global `AIMWEAPON_FREETARGET_SENS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985538` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1787

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_FREETARGET_SENS
// Address:  0x985538
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1787

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float AIMWEAPON_FREETARGET_SENS = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae58` | — | — | DATA | No |
| `0x5a6bd0` | CCam::Process_AimWeapon | CCam | READ | No |
