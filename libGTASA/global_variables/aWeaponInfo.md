# Global `aWeaponInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b0fc` |
| **Type** | `CWeaponInfo[80]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8960 bytes |

## Comments

**EOL Comment:** WeaponInfo.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aWeaponInfo
// Address:  0xe2b0fc
// Type:     CWeaponInfo[80]
// Size:     8960 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WeaponInfo.cpp:22


CWeaponInfo[80] aWeaponInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fdc8` | — | — | DATA | No |
| `0x660e44` | CWeaponInfo::Initialise | CWeaponInfo | WRITE | No |
| `0x661284` | CWeaponInfo::LoadWeaponData | CWeaponInfo | DATA | No |
| `0x661374` | CWeaponInfo::LoadWeaponData | CWeaponInfo | DATA | No |
