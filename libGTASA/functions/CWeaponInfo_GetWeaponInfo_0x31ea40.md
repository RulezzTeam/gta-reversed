# Function: `GetWeaponInfo`

> **Qualified Name:** `CWeaponInfo::GetWeaponInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ea40` |
| **Signature** | `CWeaponInfo * GetWeaponInfo(eWeaponType WeaponType, int8 nSkillLevel)` |
| **Return Type** | `CWeaponInfo *` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ea40` .. `0x31ea4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ea40
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: CWeaponInfo * GetWeaponInfo(eWeaponType WeaponType, int8 nSkillLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x809ba8 | CWeaponInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 */

CWeaponInfo * CWeaponInfo::GetWeaponInfo(eWeaponType WeaponType,int8 nSkillLevel)

{
  CWeaponInfo *pCVar1;
  
  pCVar1 = GetWeaponInfo(WeaponType,nSkillLevel);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ea4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x809ba8, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31ea4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nSkillLevel | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSkillLevel | typedef int8 char | 1 |
| WeaponType | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CWeaponInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ea40 | — |
| stmt_0 | StmtNode | call | 0x31ea4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x809ba8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ea4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ea4c | (register, 0x4000, 8) = (ram, 0x809ba8, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x809ba8, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x31ea4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea40\n0x31ea4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ea40 | 0x31ea4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ea40\n0x31ea4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ea40 | 0x31ea4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSkillLevel | typedef int8 char |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809ba8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponInfo["GetWeaponInfo"]
    PutOnGoggles_caller["PutOnGoggles"]
    PutOnGoggles_caller --> GetWeaponInfo
    Render_caller["Render"]
    Render_caller --> GetWeaponInfo
    GetWeaponSlot_caller["GetWeaponSlot"]
    GetWeaponSlot_caller --> GetWeaponInfo
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetWeaponInfo
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> GetWeaponInfo
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetWeaponInfo
    GetLookLeft_caller["GetLookLeft"]
    GetLookLeft_caller --> GetWeaponInfo
    IsTypeMelee_caller["IsTypeMelee"]
    IsTypeMelee_caller --> GetWeaponInfo
    ClearWeapons_caller["ClearWeapons"]
    ClearWeapons_caller --> GetWeaponInfo
    Extract_caller["Extract"]
    Extract_caller --> GetWeaponInfo
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> GetWeaponInfo
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> GetWeaponInfo
    CWeapon_caller["CWeapon"]
    CWeapon_caller --> GetWeaponInfo
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetWeaponInfo
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> GetWeaponInfo
    SetAimFlag_caller["SetAimFlag"]
    SetAimFlag_caller --> GetWeaponInfo
    GrantAmmo_caller["GrantAmmo"]
    GrantAmmo_caller --> GetWeaponInfo
    TryToMerge_WeaponType_caller["TryToMerge_WeaponType"]
    TryToMerge_WeaponType_caller --> GetWeaponInfo
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> GetWeaponInfo
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> GetWeaponInfo
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetWeaponInfo
    AddShot_caller["AddShot"]
    AddShot_caller --> GetWeaponInfo
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> GetWeaponInfo
    FireInstantHitFromCar_caller["FireInstantHitFromCar"]
    FireInstantHitFromCar_caller --> GetWeaponInfo
    SetWeapon_caller["SetWeapon"]
    SetWeapon_caller --> GetWeaponInfo
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> GetWeaponInfo
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> GetWeaponInfo
    LaserScopeDot_caller["LaserScopeDot"]
    LaserScopeDot_caller --> GetWeaponInfo
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> GetWeaponInfo
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWeaponInfo
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetWeaponInfo
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetWeaponInfo
    Update_caller["Update"]
    Update_caller --> GetWeaponInfo
    DoesTargetHaveToBeBroken_caller["DoesTargetHaveToBeBroken"]
    DoesTargetHaveToBeBroken_caller --> GetWeaponInfo
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> GetWeaponInfo
    SetCurrentWeapon_caller["SetCurrentWeapon"]
    SetCurrentWeapon_caller --> GetWeaponInfo
    GiveWeaponWhenJoiningGang_caller["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller --> GetWeaponInfo
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetWeaponInfo
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetWeaponInfo
    GivePlayerDetonator_caller["GivePlayerDetonator"]
    GivePlayerDetonator_caller --> GetWeaponInfo
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> GetWeaponInfo
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponInfo
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> GetWeaponInfo
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetWeaponInfo
    AddPed_caller["AddPed"]
    AddPed_caller --> GetWeaponInfo
    CanWeRunAndFireWithWeapon_caller["CanWeRunAndFireWithWeapon"]
    CanWeRunAndFireWithWeapon_caller --> GetWeaponInfo
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> GetWeaponInfo
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> GetWeaponInfo
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> GetWeaponInfo
    PointGunAtPosition_caller["PointGunAtPosition"]
    PointGunAtPosition_caller --> GetWeaponInfo
    LineOfSightClearForAttack_caller["LineOfSightClearForAttack"]
    LineOfSightClearForAttack_caller --> GetWeaponInfo
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetWeaponInfo
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponInfo
    ShiftTargetRightJustDown_caller["ShiftTargetRightJustDown"]
    ShiftTargetRightJustDown_caller --> GetWeaponInfo
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetWeaponInfo
    ClearWeapon_caller["ClearWeapon"]
    ClearWeapon_caller --> GetWeaponInfo
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetWeaponInfo
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetWeaponInfo
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> GetWeaponInfo
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> GetWeaponInfo
    DealWithWeaponChangeAtEndOfFrenzy_caller["DealWithWeaponChangeAtEndOfFrenzy"]
    DealWithWeaponChangeAtEndOfFrenzy_caller --> GetWeaponInfo
    ExtractAmmoFromPickup_caller["ExtractAmmoFromPickup"]
    ExtractAmmoFromPickup_caller --> GetWeaponInfo
    Update_caller["Update"]
    Update_caller --> GetWeaponInfo
    ReplaceWeaponWhenExitingVehicle_caller["ReplaceWeaponWhenExitingVehicle"]
    ReplaceWeaponWhenExitingVehicle_caller --> GetWeaponInfo
    Update_caller["Update"]
    Update_caller --> GetWeaponInfo
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> GetWeaponInfo
    CreateDeadPedWeaponPickups_caller["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller --> GetWeaponInfo
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetWeaponInfo -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PutOnGoggles` | `CPed` | `0x69b474` |
| `Render` | `CWeaponEffects` | `0x808df0` |
| `GetWeaponSlot` | `CPed` | `0x69b78c` |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e53f0` |
| `GetLookLeft` | `CPad` | `0x5dce68` |
| `IsTypeMelee` | `CWeapon` | `0x807f34` |
| `ClearWeapons` | `CPed` | `0x695604` |
| `Extract` | `CPedSaveStructure` | `0x676960` |
| `DettachPedFromEntity` | `CPed` | `0x69eb30` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |
| `CWeapon` | `CWeapon` | `0x8009c0` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `SetAimFlag` | `CPed` | `0x6973c4` |
| `GrantAmmo` | `CPed` | `0x69b8a0` |
| `TryToMerge_WeaponType` | `CPickups` | `0x4e6924` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `AddShot` | `CShotInfo` | `0x800294` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `SetWeapon` | `CTaskComplexPolicePursuit` | `0x75a614` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |
| `OnReleasedTouch` | `CWidgetRegionLook` | `0x481ac8` |
| `LaserScopeDot` | `CWeapon` | `0x806ebc` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `Update` | `CWeapon` | `0x807730` |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x6c6d9c` |
| `SetPedPosition` | `CTaskSimpleUseGun` | `0x6dfcc4` |
| `SetCurrentWeapon` | `CPed` | `0x69b86c` |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x69f158` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb6b0` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `GivePlayerDetonator` | `CGarages` | `0x4d7d1c` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `CanWeRunAndFireWithWeapon` | `CPed` | `0x6974d8` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |
| `PointGunAtPosition` | `CPedIK` | `0x6b45a0` |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |
| `ShiftTargetRightJustDown` | `CPad` | `0x5deb74` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `ClearWeapon` | `CPed` | `0x69b998` |
| `StartAnim` | `CTaskSimpleThrowProjectile` | `0x6e1294` |
| `ControlSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb844` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `ExtractAmmoFromPickup` | `CPickup` | `0x4e6f30` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x69bbc4` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `GiveWeapon` | `CPed` | `0x69525c` |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x4e8bd8` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `CreateNextSubTask` | `CTaskComplexWaitForBackup` | `0x7660a4` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `Reload` | `CWeapon` | `0x800a2c` |
| `Shutdown` | `CWeapon` | `0x800bf0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `Initialise` | `CWeapon` | `0x800b10` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `ProcessPed` | `CTaskSimpleThrowProjectile` | `0x6e104c` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |
| `CreateFirstSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea460` |
| `SetAmmo` | `CPed` | `0x69b918` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `GetLookRight` | `CPad` | `0x5dcf74` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `WillBulletHitSomething` | `CPad` | `0x5de4e0` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `GetWeaponSkill` | `CPed` | `0x69be58` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x7614ac` |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `AddBullet` | `CBulletInfo` | `0x7fc55c` |
| `Update` | `CGarage` | `0x4d4288` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |
| `GetWeaponRadiusOnScreen` | `CPlayerPed` | `0x6c4528` |
| `CanIKReachThisTarget` | `CPlayerPed` | `0x6c4f90` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |
| `HandleMeleeTargeting` | `CPlayerPed` | `0x6c6be0` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `RestorePedsWeapons` | `CGameLogic` | `0x4ced28` |
| `ModelForWeapon` | `CPickups` | `0x4e6908` |
| `ShiftTargetLeftJustDown` | `CPad` | `0x5dead8` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x69efb4` |
| `FireFromCar` | `CWeapon` | `0x8042d4` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `CalculateSearchPositionAndRanges` | `CTaskComplexDestroyCarArmed` | `0x6eb398` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `Fire` | `CWeapon` | `0x800c64` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `ReplaceWeaponForScriptedCutscene` | `CPed` | `0x69bc6c` |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x6c4204` |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x69ba8c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` |
| `PlayerCanPickUpThisWeaponTypeAtThisMoment` | `CPickups` | `0x4e6eec` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x69ba38` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb0c8` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `TakeOffGoggles` | `CPed` | `0x69b5a8` |
| `GenerateNewOne_WeaponType` | `CPickups` | `0x4e6890` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x809ba8` | `0x31ea4c` | No | No |  |

## Reference Graph

**Incoming:** 217 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695288` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6952e8` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695300` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695310` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695368` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8009fc` | CWeapon::CWeapon | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dc88` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ded8` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47def8` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47df24` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481b5c` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8808` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8830` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c885c` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c88cc` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c88f4` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8914` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8980` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a00` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a30` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a58` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b58` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ba8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced64` | CGameLogic::RestorePedsWeapons | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced74` | CGameLogic::RestorePedsWeapons | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7d44` | CGarages::GivePlayerDetonator | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4748` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5cf0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5dc0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e62fc` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6fa0` | CPickup::ExtractAmmoFromPickup | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e68c8` | CPickups::GenerateNewOne_WeaponType | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6914` | CPickups::ModelForWeapon | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6950` | CPickups::TryToMerge_WeaponType | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6ef8` | CPickups::PlayerCanPickUpThisWeaponTypeAtThisMoment | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8cf8` | CPed::CreateDeadPedWeaponPickups | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8da8` | CPed::CreateDeadPedWeaponPickups | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef1a0` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544c98` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545a1c` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569d74` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569da0` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569db8` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5bf4` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8054` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9570` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9d2c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b48c4` | CCam::Get_TwoPlayer_AimVector | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dced4` | CPad::GetLookLeft | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcfe0` | CPad::GetLookRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de52c` | CPad::WillBulletHitSomething | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea40` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deb2c` | CPad::ShiftTargetLeftJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5debc8` | CPad::ShiftTargetRightJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cab0` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a28` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a50` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695694` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b7e4` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b808` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b848` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697438` | CPed::SetAimFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bea8` | CPed::GetWeaponSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bed0` | CPed::GetWeaponSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697500` | CPed::CanWeRunAndFireWithWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698fc4` | CPed::RequestDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698fd4` | CPed::RequestDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b490` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b4b4` | CPed::PutOnGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b5c4` | CPed::TakeOffGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b5e4` | CPed::TakeOffGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b7a0` | CPed::GetWeaponSlot | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b888` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b8c0` | CPed::GrantAmmo | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b938` | CPed::SetAmmo | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b9b8` | CPed::ClearWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b9f0` | CPed::ClearWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ba54` | CPed::DoWeHaveWeaponAvailable | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bb38` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bbac` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc14` | CPed::ReplaceWeaponWhenExitingVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc30` | CPed::ReplaceWeaponWhenExitingVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc8c` | CPed::ReplaceWeaponForScriptedCutscene | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e77c` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e80c` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ebfc` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f0e8` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f140` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f2d8` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b45e4` | CPedIK::PointGunAtPosition | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2258` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2394` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c23cc` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2f04` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c365c` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c447c` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3a08` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c424c` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c42a4` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c42c4` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4550` | CPlayerPed::GetWeaponRadiusOnScreen | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c47dc` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c49b8` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4bf4` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4d64` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4e98` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e44` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ee0` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4fc8` | CPlayerPed::CanIKReachThisTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5348` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5498` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5af8` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5c84` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5dac` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5eb8` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5f54` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c62a8` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c62e4` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6424` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c66d4` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6950` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c3c` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6f60` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7114` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c713c` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc620` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc64c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc674` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da6a8` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db2c0` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbd9c` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddec8` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de040` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfcfc` | CTaskSimpleUseGun::SetPedPosition | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0738` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1084` | CTaskSimpleThrowProjectile::ProcessPed | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e12bc` | CTaskSimpleThrowProjectile::StartAnim | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5430` | CTaskComplexKillPedOnFootMelee::CreateFirstSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5c50` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5ec4` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e61d0` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6884` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e69d8` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e73d4` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e76dc` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e82a4` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e83c0` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e84a8` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea498` | CTaskComplexDestroyCarMelee::CreateFirstSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb21c` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb310` | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb524` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb448` | CTaskComplexDestroyCarArmed::CalculateSearchPositionAndRanges | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb6f4` | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb794` | CTaskComplexDestroyCarArmed::CreateFirstSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb95c` | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eba74` | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f108c` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7272e4` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731de0` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733158` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73327c` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e01c` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74afcc` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75316c` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75330c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753894` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754110` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754d8c` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ab8` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755bb8` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a6cc` | CTaskComplexPolicePursuit::SetWeapon | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a6f4` | CTaskComplexPolicePursuit::SetWeapon | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7614d4` | CTaskSimpleDuck::CanPedDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7661e0` | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b94` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc5e8` | CBulletInfo::AddBullet | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8002dc` | CShotInfo::AddShot | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800554` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800a68` | CWeapon::Reload | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800b68` | CWeapon::Initialise | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800b90` | CWeapon::Initialise | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800ba0` | CWeapon::Initialise | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800c08` | CWeapon::Shutdown | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800c30` | CWeapon::Shutdown | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800cbc` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800cf0` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800df0` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801524` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805cc4` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805cf4` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806a0c` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802ba0` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802ecc` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803a6c` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804404` | CWeapon::FireFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804458` | CWeapon::FireInstantHitFromCar | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8070fc` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806ef4` | CWeapon::LaserScopeDot | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807774` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807f44` | CWeapon::IsTypeMelee | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80807c` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8081b8` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8099e4` | CWeaponEffects::Render | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557c5c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557c80` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc79c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc7c8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f28c` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807bc8` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feb58` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7febe4` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cebfc` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5bec` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526a64` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6930` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c60` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWeaponInfo::GetWeaponInfo | CWeaponInfo | DATA | Yes | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

