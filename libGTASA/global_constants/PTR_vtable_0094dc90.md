# Global `PTR_vtable_0094dc90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 eb 92 00 00 00 00 00`

**Decoded Value:** `0092eb58`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094dc90
// Address:  0x94dc90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 eb 92 00 00 00 00 00
// Decoded value:   0092eb58

pointer PTR_vtable_0094dc90 = 0092eb58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a48c` | CTaskComplexCarDriveMissionFleeScene::Clone | CTaskComplexCarDriveMissionFleeScene | READ | No |
| `0x702760` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | READ | No |
| `0x702958` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | READ | No |
| `0x559be8` | CEventHandler::ComputeDangerResponse | CEventHandler | READ | No |
| `0x559f80` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x5593cc` | CEventHandler::ComputeSpecialResponse | CEventHandler | READ | No |
| `0x558af0` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x558dd0` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x558e7c` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x68823c` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | READ | No |
| `0x557fb4` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x55716c` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x555e58` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |
| `0x555c78` | CEventHandler::ComputeShotFiredResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92eb58` | — | — | — | DATA | No |
