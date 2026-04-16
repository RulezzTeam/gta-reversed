# Global `PTR_m_pTappedGasTankVehicle_00950a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 33 db 00 00 00 00 00`

**Decoded Value:** `00db33e0`

### C-like Declaration

```c
// Global Variable: PTR_m_pTappedGasTankVehicle_00950a48
// Address:  0x950a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 33 db 00 00 00 00 00
// Decoded value:   00db33e0

pointer PTR_m_pTappedGasTankVehicle_00950a48 = 00db33e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c2494` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x80265c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x6df048` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | READ | No |
| `0x7b5ed8` | CVehicle::SetTappedGasTankVehicle | CVehicle | READ | No |
| `0x7b5eec` | CVehicle::SetTappedGasTankVehicle | CVehicle | READ | No |
| `0x7b5f04` | CVehicle::SetTappedGasTankVehicle | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb33e0` | — | — | — | DATA | No |
