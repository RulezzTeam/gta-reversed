# Global `ms_fExtinguisherAimAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f690` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.h:81

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c3 b8 b2 be`

**Decoded Value:** `-0.3490659`

### C-like Declaration

```c
// Global Variable: ms_fExtinguisherAimAngle
// Address:  0x98f690
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Weapon.h:81

// Raw bytes (hex): c3 b8 b2 be
// Decoded value:   -0.3490659

float ms_fExtinguisherAimAngle = -0.3490659;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fa8` | — | — | DATA | No |
| `0x7545d0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x5a6110` | CCam::Process_AimWeapon | CCam | READ | No |
