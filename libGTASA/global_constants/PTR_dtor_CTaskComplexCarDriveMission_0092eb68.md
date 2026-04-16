# Global `PTR_~CTaskComplexCarDriveMission_0092eb68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92eb68` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d8 87 70 00 00 00 00 00`

**Decoded Value:** `007087d8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexCarDriveMission_0092eb68
// Address:  0x92eb68
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d8 87 70 00 00 00 00 00
// Decoded value:   007087d8

undefined * PTR_~CTaskComplexCarDriveMission_0092eb68 = 007087d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a498` | CTaskComplexCarDriveMissionFleeScene::Clone | CTaskComplexCarDriveMissionFleeScene | DATA | No |
| `0x702768` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | DATA | No |
| `0x7029a0` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | DATA | No |
| `0x559bf0` | CEventHandler::ComputeDangerResponse | CEventHandler | DATA | No |
| `0x559f88` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | DATA | No |
| `0x5593d4` | CEventHandler::ComputeSpecialResponse | CEventHandler | DATA | No |
| `0x558af8` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | DATA | No |
| `0x558dd8` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | DATA | No |
| `0x559010` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | DATA | No |
| `0x688248` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | DATA | No |
| `0x557a50` | CEventHandler::ComputePedThreatResponse | CEventHandler | DATA | No |
| `0x557354` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | DATA | No |
| `0x555e60` | CEventHandler::ComputeShotFiredResponse | CEventHandler | DATA | No |
| `0x555c80` | CEventHandler::ComputeShotFiredResponse | CEventHandler | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7087d8` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | — | — | DATA | No |
