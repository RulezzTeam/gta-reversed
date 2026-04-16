# Global `PTR_ms_pEventPool_0094a3f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3bf0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pEventPool_0094a3f8
// Address:  0x94a3f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 3b cc 00 00 00 00 00
// Decoded value:   00cc3bf0

pointer PTR_ms_pEventPool_0094a3f8 = 00cc3bf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 96 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54b9dc` | CEventSeenPanickedPed::~CEventSeenPanickedPed | CEventSeenPanickedPed | READ | No |
| `0x543a94` | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | READ | No |
| `0x54bb64` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | READ | No |
| `0x54b0bc` | CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar | CEventGotKnockedOverByCar | READ | No |
| `0x543174` | CEventPedCollisionWithPed::~CEventPedCollisionWithPed | CEventPedCollisionWithPed | READ | No |
| `0x54b1fc` | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | READ | No |
| `0x54b358` | CEventPotentialWalkIntoFire::~CEventPotentialWalkIntoFire | CEventPotentialWalkIntoFire | READ | No |
| `0x54b49c` | CEventFireNearby::~CEventFireNearby | CEventFireNearby | READ | No |
| `0x5434dc` | CEventObjectCollision::~CEventObjectCollision | CEventObjectCollision | READ | No |
| `0x54b5f4` | CEventGunShotWhizzedBy::~CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | READ | No |
| `0x543684` | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | READ | No |
| `0x542900` | CEventGunShot::~CEventGunShot | CEventGunShot | READ | No |
| `0x54a8f0` | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | READ | No |
| `0x54ac78` | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | READ | No |
| `0x542d60` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | READ | No |
| `0x54afd8` | CEventSpecial::~CEventSpecial | CEventSpecial | READ | No |
| `0x54a3d0` | CEventVehicleOnFire::~CEventVehicleOnFire | CEventVehicleOnFire | READ | No |
| `0x54a638` | CEventHitByWaterCannon::~CEventHitByWaterCannon | CEventHitByWaterCannon | READ | No |
| `0x54a700` | CEventInWater::~CEventInWater | CEventInWater | READ | No |
| `0x549a04` | CEventScriptCommand::~CEventScriptCommand | CEventScriptCommand | READ | No |
| `0x549a78` | CEventScriptCommand::Clone | CEventScriptCommand | READ | No |
| `0x5f20c4` | CPools::ShutDown | CPools | READ | No |
| `0x549e1c` | CEventInAir::~CEventInAir | CEventInAir | READ | No |
| `0x549ef4` | CEventVehicleDied::~CEventVehicleDied | CEventVehicleDied | READ | No |
| `0x541328` | CEvent::operator_new | CEvent | READ | No |
| `0x5f1a04` | CPools::Initialise | CPools | READ | No |
| `0x5413ac` | CEvent::operator_delete | CEvent | READ | No |
| `0x5495bc` | CEventGunAimedAt::~CEventGunAimedAt | CEventGunAimedAt | READ | No |
| `0x5489dc` | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | READ | No |
| `0x5485a4` | CEventVehicleThreat::~CEventVehicleThreat | CEventVehicleThreat | READ | No |
| `0x5478a8` | CEventSexyVehicle::~CEventSexyVehicle | CEventSexyVehicle | READ | No |
| `0x5479c8` | CEventPedToChase::~CEventPedToChase | CEventPedToChase | READ | No |
| `0x547ab4` | CEventPedToFlee::~CEventPedToFlee | CEventPedToFlee | READ | No |
| `0x547bac` | CEventAttractor::~CEventAttractor | CEventAttractor | READ | No |
| `0x547ff0` | CEventVehicleToSteal::~CEventVehicleToSteal | CEventVehicleToSteal | READ | No |
| `0x547218` | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | READ | No |
| `0x547364` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | READ | No |
| `0x547434` | CEventRevived::~CEventRevived | CEventRevived | READ | No |
| `0x547550` | CEventChatPartner::~CEventChatPartner | CEventChatPartner | READ | No |
| `0x547678` | CEventSexyPed::~CEventSexyPed | CEventSexyPed | READ | No |
| `0x54e820` | CEventSpecial::CloneEditable | CEventSpecial | READ | No |
| `0x54e8f4` | CEventGotKnockedOverByCar::CloneEditable | CEventGotKnockedOverByCar | READ | No |
| `0x5468b8` | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | READ | No |
| `0x54e9dc` | CEventCarUpsideDown::Clone | CEventCarUpsideDown | READ | No |
| `0x546a00` | CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle | CEventPotentialWalkIntoVehicle | READ | No |
| `0x54eab0` | CEventPotentialWalkIntoFire::CloneEditable | CEventPotentialWalkIntoFire | READ | No |
| `0x54ebbc` | CEventFireNearby::CloneEditable | CEventFireNearby | READ | No |
| `0x546cd0` | CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | READ | No |
| `0x54eca0` | CEventGunShotWhizzedBy::CloneEditable | CEventGunShotWhizzedBy | READ | No |
| `0x54edbc` | CEventSeenPanickedPed::CloneEditable | CEventSeenPanickedPed | READ | No |
| `0x546f00` | CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed | CEventPotentialWalkIntoPed | READ | No |
| `0x54ee9c` | CEventAreaCodes::Clone | CEventAreaCodes | READ | No |
| `0x54ef7c` | CEventDanger::CloneEditable | CEventDanger | READ | No |
| `0x54e108` | CEventGunAimedAt::CloneEditable | CEventGunAimedAt | READ | No |
| `0x54e1f4` | CEventInAir::Clone | CEventInAir | READ | No |
| `0x54e2b4` | CEventVehicleDied::Clone | CEventVehicleDied | READ | No |
| `0x546394` | CEventDeath::~CEventDeath | CEventDeath | READ | No |
| `0x54e3a0` | CEventVehicleOnFire::CloneEditable | CEventVehicleOnFire | READ | No |
| `0x546484` | CEventDeadPed::~CEventDeadPed | CEventDeadPed | READ | No |
| `0x54e47c` | CEventHitByWaterCannon::Clone | CEventHitByWaterCannon | READ | No |
| `0x54e560` | CEventInWater::Clone | CEventInWater | READ | No |
| `0x54e624` | CEventStuckInAir::Clone | CEventStuckInAir | READ | No |
| `0x54e70c` | CEventCopCarBeingStolen::Clone | CEventCopCarBeingStolen | READ | No |
| `0x5466dc` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | READ | No |
| `0x54d864` | CEventChatPartner::Clone | CEventChatPartner | READ | No |
| `0x54d954` | CEventSexyPed::CloneEditable | CEventSexyPed | READ | No |
| `0x54da3c` | CEventSexyVehicle::Clone | CEventSexyVehicle | READ | No |
| `0x54db1c` | CEventPedToChase::Clone | CEventPedToChase | READ | No |
| `0x54dbfc` | CEventPedToFlee::Clone | CEventPedToFlee | READ | No |
| `0x54dcdc` | CEventAttractor::CloneEditable | CEventAttractor | READ | No |
| `0x54ddd4` | CEventVehicleToSteal::Clone | CEventVehicleToSteal | READ | No |
| `0x54deb4` | CEventVehicleThreat::CloneEditable | CEventVehicleThreat | READ | No |
| `0x54df9c` | CEventKnockOffBike::Clone | CEventKnockOffBike | READ | No |
| `0x54d110` | CEventPotentialGetRunOver::CloneEditable | CEventPotentialGetRunOver | READ | No |
| `0x54d1f8` | CEventPotentialWalkIntoVehicle::CloneEditable | CEventPotentialWalkIntoVehicle | READ | No |
| `0x54d2ec` | CEventPotentialWalkIntoObject::CloneEditable | CEventPotentialWalkIntoObject | READ | No |
| `0x54d3e8` | CEventPotentialWalkIntoPed::CloneEditable | CEventPotentialWalkIntoPed | READ | No |
| `0x54d4e8` | CEventVehicleHitAndRun::Clone | CEventVehicleHitAndRun | READ | No |
| `0x54d6ac` | CEventPedEnteredMyVehicle::CloneEditable | CEventPedEnteredMyVehicle | READ | No |
| `0x54d7a4` | CEventRevived::Clone | CEventRevived | READ | No |
| `0x54c860` | CEventVehicleCollision::Clone | CEventVehicleCollision | READ | No |
| `0x544894` | CEventDamage::CloneEditable | CEventDamage | READ | No |
| `0x54c984` | CEventPedCollisionWithPed::Clone | CEventPedCollisionWithPed | READ | No |
| `0x54caa0` | CEventObjectCollision::Clone | CEventObjectCollision | READ | No |
| `0x54cbac` | CEventBuildingCollision::Clone | CEventBuildingCollision | READ | No |
| `0x54ccd4` | CEventDraggedOutCar::CloneEditable | CEventDraggedOutCar | READ | No |
| `0x54ce04` | CEventDeath::Clone | CEventDeath | READ | No |
| `0x54ceec` | CEventDeadPed::CloneEditable | CEventDeadPed | READ | No |
| `0x54cfe8` | CEventGroupEvent::Clone | CEventGroupEvent | READ | No |
| `0x54c130` | CEventDanger::~CEventDanger | CEventDanger | READ | No |
| `0x54c3fc` | CEventSeenCop::~CEventSeenCop | CEventSeenCop | READ | No |
| `0x54c470` | CEventSeenCop::CloneEditable | CEventSeenCop | READ | No |
| `0x54c59c` | CEventLeaderEntryExit::~CEventLeaderEntryExit | CEventLeaderEntryExit | READ | No |
| `0x54c618` | CEventLeaderEntryExit::Clone | CEventLeaderEntryExit | READ | No |
| `0x544724` | CEventDamage::~CEventDamage | CEventDamage | READ | No |
| `0x54c75c` | CEventGunShot::CloneEditable | CEventGunShot | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3bf0` | — | — | — | DATA | No |
