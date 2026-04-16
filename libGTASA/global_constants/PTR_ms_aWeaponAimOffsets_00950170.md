# Global `PTR_ms_aWeaponAimOffsets_00950170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950170` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc d3 e2 00 00 00 00 00`

**Decoded Value:** `00e2d3fc`

### C-like Declaration

```c
// Global Variable: PTR_ms_aWeaponAimOffsets_00950170
// Address:  0x950170
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc d3 e2 00 00 00 00 00
// Decoded value:   00e2d3fc

pointer PTR_ms_aWeaponAimOffsets_00950170 = 00e2d3fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x809cb0` | CWeaponInfo::GetWeaponReloadTime | CWeaponInfo | READ | No |
| `0x660e90` | CWeaponInfo::Initialise | CWeaponInfo | READ | No |
| `0x66106c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x807984` | CWeapon::Update | CWeapon | READ | No |
| `0x807ab8` | CWeapon::Update | CWeapon | READ | No |
| `0x8077c0` | CWeapon::Update | CWeapon | READ | No |
| `0x6b45f4` | CPedIK::PointGunAtPosition | CPedIK | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2d3fc` | — | — | — | DATA | No |
