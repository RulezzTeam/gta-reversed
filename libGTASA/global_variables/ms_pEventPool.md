# Global `ms_pEventPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3bf0` |
| **Type** | `CEventPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pEventPool
// Address:  0xcc3bf0
// Type:     CEventPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:124


CEventPool * ms_pEventPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 98 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3f8` | — | — | DATA | No |
| `0x54b9ec` | CEventSeenPanickedPed::~CEventSeenPanickedPed | CEventSeenPanickedPed | READ | No |
| `0x543aa4` | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | READ | No |
| `0x54bb74` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | READ | No |
| `0x54b0cc` | CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar | CEventGotKnockedOverByCar | READ | No |
| `0x543184` | CEventPedCollisionWithPed::~CEventPedCollisionWithPed | CEventPedCollisionWithPed | READ | No |
| `0x54b20c` | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | READ | No |
| `0x54b368` | CEventPotentialWalkIntoFire::~CEventPotentialWalkIntoFire | CEventPotentialWalkIntoFire | READ | No |
| `0x54b4ac` | CEventFireNearby::~CEventFireNearby | CEventFireNearby | READ | No |
| `0x5434ec` | CEventObjectCollision::~CEventObjectCollision | CEventObjectCollision | READ | No |
| `0x54b604` | CEventGunShotWhizzedBy::~CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | READ | No |
| `0x543694` | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | READ | No |
| `0x542910` | CEventGunShot::~CEventGunShot | CEventGunShot | READ | No |
| `0x54a900` | CEventStuckInAir::~CEventStuckInAir | CEventStuckInAir | READ | No |
| `0x54ac88` | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | READ | No |
| `0x542d70` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | READ | No |
| `0x54afe8` | CEventSpecial::~CEventSpecial | CEventSpecial | READ | No |
| `0x54a3e0` | CEventVehicleOnFire::~CEventVehicleOnFire | CEventVehicleOnFire | READ | No |
| `0x54a648` | CEventHitByWaterCannon::~CEventHitByWaterCannon | CEventHitByWaterCannon | READ | No |
| `0x54a710` | CEventInWater::~CEventInWater | CEventInWater | READ | No |
| `0x549a14` | CEventScriptCommand::~CEventScriptCommand | CEventScriptCommand | READ | No |
| `0x549a80` | CEventScriptCommand::Clone | CEventScriptCommand | READ | No |
| `0x5f20c8` | CPools::ShutDown | CPools | READ | No |
| `0x549e2c` | CEventInAir::~CEventInAir | CEventInAir | READ | No |
| `0x549f04` | CEventVehicleDied::~CEventVehicleDied | CEventVehicleDied | READ | No |
| `0x541330` | CEvent::operator_new | CEvent | READ | No |
| `0x5f1a0c` | CPools::Initialise | CPools | WRITE | No |
| `0x5413bc` | CEvent::operator_delete | CEvent | READ | No |
| `0x5495cc` | CEventGunAimedAt::~CEventGunAimedAt | CEventGunAimedAt | READ | No |
| `0x5489ec` | CEventKnockOffBike::~CEventKnockOffBike | CEventKnockOffBike | READ | No |
| `0x5485b4` | CEventVehicleThreat::~CEventVehicleThreat | CEventVehicleThreat | READ | No |
| `0x5478b8` | CEventSexyVehicle::~CEventSexyVehicle | CEventSexyVehicle | READ | No |
| `0x5479d8` | CEventPedToChase::~CEventPedToChase | CEventPedToChase | READ | No |
| `0x547ac4` | CEventPedToFlee::~CEventPedToFlee | CEventPedToFlee | READ | No |
| `0x547bbc` | CEventAttractor::~CEventAttractor | CEventAttractor | READ | No |
| `0x548000` | CEventVehicleToSteal::~CEventVehicleToSteal | CEventVehicleToSteal | READ | No |
| `0x547228` | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | READ | No |
| `0x547374` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | READ | No |
| `0x547444` | CEventRevived::~CEventRevived | CEventRevived | READ | No |
| `0x547560` | CEventChatPartner::~CEventChatPartner | CEventChatPartner | READ | No |
| `0x547688` | CEventSexyPed::~CEventSexyPed | CEventSexyPed | READ | No |
| `0x54e828` | CEventSpecial::CloneEditable | CEventSpecial | READ | No |
| `0x54e8fc` | CEventGotKnockedOverByCar::CloneEditable | CEventGotKnockedOverByCar | READ | No |
| `0x5468c8` | CEventPotentialGetRunOver::~CEventPotentialGetRunOver | CEventPotentialGetRunOver | READ | No |
| `0x54e9e4` | CEventCarUpsideDown::Clone | CEventCarUpsideDown | READ | No |
| `0x546a10` | CEventPotentialWalkIntoVehicle::~CEventPotentialWalkIntoVehicle | CEventPotentialWalkIntoVehicle | READ | No |
| `0x54eab8` | CEventPotentialWalkIntoFire::CloneEditable | CEventPotentialWalkIntoFire | READ | No |
| `0x54ebc4` | CEventFireNearby::CloneEditable | CEventFireNearby | READ | No |
| `0x546ce0` | CEventPotentialWalkIntoObject::~CEventPotentialWalkIntoObject | CEventPotentialWalkIntoObject | READ | No |
| `0x54eca8` | CEventGunShotWhizzedBy::CloneEditable | CEventGunShotWhizzedBy | READ | No |
| `0x54edc4` | CEventSeenPanickedPed::CloneEditable | CEventSeenPanickedPed | READ | No |
| `0x546f10` | CEventPotentialWalkIntoPed::~CEventPotentialWalkIntoPed | CEventPotentialWalkIntoPed | READ | No |
| `0x54eea4` | CEventAreaCodes::Clone | CEventAreaCodes | READ | No |
| `0x54ef84` | CEventDanger::CloneEditable | CEventDanger | READ | No |
| `0x54e110` | CEventGunAimedAt::CloneEditable | CEventGunAimedAt | READ | No |
| `0x54e1fc` | CEventInAir::Clone | CEventInAir | READ | No |
| `0x54e2bc` | CEventVehicleDied::Clone | CEventVehicleDied | READ | No |
| `0x5463a4` | CEventDeath::~CEventDeath | CEventDeath | READ | No |
| `0x54e3a8` | CEventVehicleOnFire::CloneEditable | CEventVehicleOnFire | READ | No |
| `0x546494` | CEventDeadPed::~CEventDeadPed | CEventDeadPed | READ | No |
| `0x54e484` | CEventHitByWaterCannon::Clone | CEventHitByWaterCannon | READ | No |
| `0x54e568` | CEventInWater::Clone | CEventInWater | READ | No |
| `0x54e62c` | CEventStuckInAir::Clone | CEventStuckInAir | READ | No |
| `0x54e714` | CEventCopCarBeingStolen::Clone | CEventCopCarBeingStolen | READ | No |
| `0x5466ec` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | READ | No |
| `0x54d86c` | CEventChatPartner::Clone | CEventChatPartner | READ | No |
| `0x54d95c` | CEventSexyPed::CloneEditable | CEventSexyPed | READ | No |
| `0x54da44` | CEventSexyVehicle::Clone | CEventSexyVehicle | READ | No |
| `0x54db24` | CEventPedToChase::Clone | CEventPedToChase | READ | No |
| `0x54dc04` | CEventPedToFlee::Clone | CEventPedToFlee | READ | No |
| `0x54dce4` | CEventAttractor::CloneEditable | CEventAttractor | READ | No |
| `0x54dddc` | CEventVehicleToSteal::Clone | CEventVehicleToSteal | READ | No |
| `0x54debc` | CEventVehicleThreat::CloneEditable | CEventVehicleThreat | READ | No |
| `0x54dfa4` | CEventKnockOffBike::Clone | CEventKnockOffBike | READ | No |
| `0x54d118` | CEventPotentialGetRunOver::CloneEditable | CEventPotentialGetRunOver | READ | No |
| `0x54d200` | CEventPotentialWalkIntoVehicle::CloneEditable | CEventPotentialWalkIntoVehicle | READ | No |
| `0x54d2f4` | CEventPotentialWalkIntoObject::CloneEditable | CEventPotentialWalkIntoObject | READ | No |
| `0x54d3f0` | CEventPotentialWalkIntoPed::CloneEditable | CEventPotentialWalkIntoPed | READ | No |
| `0x54d4f0` | CEventVehicleHitAndRun::Clone | CEventVehicleHitAndRun | READ | No |
| `0x54d6b4` | CEventPedEnteredMyVehicle::CloneEditable | CEventPedEnteredMyVehicle | READ | No |
| `0x54d7ac` | CEventRevived::Clone | CEventRevived | READ | No |
| `0x54c868` | CEventVehicleCollision::Clone | CEventVehicleCollision | READ | No |
| `0x5448a0` | CEventDamage::CloneEditable | CEventDamage | READ | No |
| `0x54c98c` | CEventPedCollisionWithPed::Clone | CEventPedCollisionWithPed | READ | No |
| `0x54caa8` | CEventObjectCollision::Clone | CEventObjectCollision | READ | No |
| `0x54cbb4` | CEventBuildingCollision::Clone | CEventBuildingCollision | READ | No |
| `0x54ccdc` | CEventDraggedOutCar::CloneEditable | CEventDraggedOutCar | READ | No |
| `0x54ce0c` | CEventDeath::Clone | CEventDeath | READ | No |
| `0x54cef4` | CEventDeadPed::CloneEditable | CEventDeadPed | READ | No |
| `0x54cff0` | CEventGroupEvent::Clone | CEventGroupEvent | READ | No |
| `0x54c140` | CEventDanger::~CEventDanger | CEventDanger | READ | No |
| `0x54c40c` | CEventSeenCop::~CEventSeenCop | CEventSeenCop | READ | No |
| `0x54c478` | CEventSeenCop::CloneEditable | CEventSeenCop | READ | No |
| `0x54c5ac` | CEventLeaderEntryExit::~CEventLeaderEntryExit | CEventLeaderEntryExit | READ | No |
| `0x54c620` | CEventLeaderEntryExit::Clone | CEventLeaderEntryExit | READ | No |
| `0x544734` | CEventDamage::~CEventDamage | CEventDamage | READ | No |
| `0x54c764` | CEventGunShot::CloneEditable | CEventGunShot | READ | No |
