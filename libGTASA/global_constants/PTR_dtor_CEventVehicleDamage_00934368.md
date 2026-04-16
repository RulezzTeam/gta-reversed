# Global `PTR_~CEventVehicleDamage_00934368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934368` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b4 ad 54 00 00 00 00 00`

**Decoded Value:** `0054adb4`

### C-like Declaration

```c
// Global Variable: PTR_~CEventVehicleDamage_00934368
// Address:  0x934368
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b4 ad 54 00 00 00 00 00
// Decoded value:   0054adb4

undefined * PTR_~CEventVehicleDamage_00934368 = 0054adb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a7c5c` | CVehicle::InflictDamage | CVehicle | DATA | No |
| `0x7a7cac` | CVehicle::InflictDamage | CVehicle | DATA | No |
| `0x727b20` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | DATA | No |
| `0x727b88` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | DATA | No |
| `0x6ef650` | CEventVehicleDamageWeapon::CloneEditable | CEventVehicleDamageWeapon | DATA | No |
| `0x806080` | CWeapon::DoBulletImpact | CWeapon | DATA | No |
| `0x8060d4` | CWeapon::DoBulletImpact | CWeapon | DATA | No |
| `0x6dc4f4` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | DATA | No |
| `0x6dc544` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54adb4` | CEventVehicleDamage::~CEventVehicleDamage | — | — | DATA | No |
