# Global `PTR_gCrossHair_0094db30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b070`

### C-like Declaration

```c
// Global Variable: PTR_gCrossHair_0094db30
// Address:  0x94db30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 b0 e2 00 00 00 00 00
// Decoded value:   00e2b070

pointer PTR_gCrossHair_0094db30 = 00e2b070;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x803500` | CWeapon::FireProjectile | CWeapon | READ | No |
| `0x7b2370` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | READ | No |
| `0x7b2444` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | READ | No |
| `0x808bf0` | CWeaponEffects::Init | CWeaponEffects | READ | No |
| `0x808d00` | CWeaponEffects::IsLockedOn | CWeaponEffects | READ | No |
| `0x808dac` | CWeaponEffects::ClearCrossHairImmediately | CWeaponEffects | READ | No |
| `0x808d88` | CWeaponEffects::ClearCrossHairs | CWeaponEffects | READ | No |
| `0x808dd4` | CWeaponEffects::ClearAllCrosshairs | CWeaponEffects | READ | No |
| `0x808e48` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x808d1c` | CWeaponEffects::MarkTarget | CWeaponEffects | READ | No |
| `0x808d70` | CWeaponEffects::ClearCrossHair | CWeaponEffects | READ | No |
| `0x8097f4` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x809854` | CWeaponEffects::Render | CWeaponEffects | READ | No |
| `0x59ef48` | CCam::Process | CCam | READ | No |
| `0x5a5a94` | CCam::Process_Rocket | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b070` | — | — | — | DATA | No |
