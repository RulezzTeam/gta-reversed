# Global `PTR_vtable_0094f070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 43 93 00 00 00 00 00`

**Decoded Value:** `00934358`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f070
// Address:  0x94f070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 43 93 00 00 00 00 00
// Decoded value:   00934358

pointer PTR_vtable_0094f070 = 00934358;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a7c4c` | CVehicle::InflictDamage | CVehicle | READ | No |
| `0x7a7c84` | CVehicle::InflictDamage | CVehicle | READ | No |
| `0x727b0c` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | READ | No |
| `0x727b54` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | READ | No |
| `0x6ef644` | CEventVehicleDamageWeapon::CloneEditable | CEventVehicleDamageWeapon | READ | No |
| `0x806070` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x8060a8` | CWeapon::DoBulletImpact | CWeapon | READ | No |
| `0x6dc4e4` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | READ | No |
| `0x6dc51c` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934358` | — | — | — | DATA | No |
