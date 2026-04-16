# Global `ms_aWeaponAimOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d3fc` |
| **Type** | `tAnimAimOffsets[21]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 504 bytes |

## Comments

**EOL Comment:** WeaponInfo.h:285

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aWeaponAimOffsets
// Address:  0xe2d3fc
// Type:     tAnimAimOffsets[21]
// Size:     504 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponInfo.h:285


tAnimAimOffsets[21] ms_aWeaponAimOffsets;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950170` | — | — | DATA | No |
| `0x660e90` | CWeaponInfo::Initialise | CWeaponInfo | PARAM | No |
| `0x6b4640` | CPedIK::PointGunAtPosition | CPedIK | DATA | No |
