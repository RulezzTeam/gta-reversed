# Global `m_pTappedGasTankVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb33e0` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Vehicle.h:777

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pTappedGasTankVehicle
// Address:  0xdb33e0
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:777


CEntity * m_pTappedGasTankVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a48` | — | — | DATA | No |
| `0x6c24a0` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x802660` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x6df04c` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | READ | No |
| `0x7b5ee0` | CVehicle::SetTappedGasTankVehicle | CVehicle | READ | No |
| `0x7b5eec` | CVehicle::SetTappedGasTankVehicle | CVehicle | PARAM | No |
| `0x7b5ef8` | CVehicle::SetTappedGasTankVehicle | CVehicle | WRITE | No |
| `0x7b5f04` | CVehicle::SetTappedGasTankVehicle | CVehicle | PARAM | No |
