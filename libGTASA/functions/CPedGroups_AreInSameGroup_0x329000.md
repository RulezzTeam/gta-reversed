# Function: `AreInSameGroup`

> **Qualified Name:** `CPedGroups::AreInSameGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329000` |
| **Signature** | `bool AreInSameGroup(CPed * pPed1, CPed * pPed2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329000` .. `0x32900f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329000
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: bool AreInSameGroup(CPed * pPed1, CPed * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreInSameGroup @ 0x6b2bd4 | CPedGroups
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGroups::AreInSameGroup(CPed *pPed1,CPed *pPed2)

{
  bool bVar1;
  
  bVar1 = AreInSameGroup(pPed1,pPed2);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32900c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b2bd4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32900c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32900c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pPed2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CPed * | 1 |
| pPed1 | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329000 | — |
| stmt_0 | StmtNode | call | 0x32900c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6b2bd4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32900c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32900c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32900c | (register, 0x4000, 1) = (ram, 0x6b2bd4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6b2bd4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32900c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32900c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329000\n0x32900c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329000 | 0x32900c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329000\n0x32900f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329000 | 0x32900f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CPed * |
| parameter | pPed1 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b2bd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreInSameGroup["AreInSameGroup"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AreInSameGroup
    GetNearestCarDoor_caller["GetNearestCarDoor"]
    GetNearestCarDoor_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AreInSameGroup
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AreInSameGroup
    ComputeAvoidSphere_caller["ComputeAvoidSphere"]
    ComputeAvoidSphere_caller --> AreInSameGroup
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> AreInSameGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AreInSameGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AreInSameGroup
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> AreInSameGroup
    AccountForPedDamageStats_caller["AccountForPedDamageStats"]
    AccountForPedDamageStats_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AreInSameGroup
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> AreInSameGroup
    ComputeNearestLivingGroupPed_caller["ComputeNearestLivingGroupPed"]
    ComputeNearestLivingGroupPed_caller --> AreInSameGroup
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    CheckForTargetToPutHandsUp_caller["CheckForTargetToPutHandsUp"]
    CheckForTargetToPutHandsUp_caller --> AreInSameGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> AreInSameGroup
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    FindTargetPriority_caller["FindTargetPriority"]
    FindTargetPriority_caller --> AreInSameGroup
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> AreInSameGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AreInSameGroup
    AreInSameGroup_callee["AreInSameGroup"]
    AreInSameGroup -->|"call"| AreInSameGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `AffectsPed` | `CEventAcquaintancePedHateBadlyLit` | `0x548398` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `AffectsPed` | `CEventAcquaintancePed` | `0x548334` |
| `CreateFirstSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ecac0` |
| `AccountForPedDamageStats` | `CPedDamageResponseCalculator` | `0x543efc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `AffectsPed` | `CEventSeenCop` | `0x5484a8` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `AffectsPed` | `CEventGunAimedAt` | `0x5496c4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `FindTargetPriority` | `CPlayerPed` | `0x6c597c` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreInSameGroup` | `CPedGroups` | `0x6b2bd4` | `0x32900c` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe600` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c2d0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d8d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ea90` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fd44` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691004` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6922d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6935a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542a74` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543f78` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543ffc` | CPedDamageResponseCalculator::AccountForPedDamageStats | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544cec` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548378` | CEventAcquaintancePed::AffectsPed | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5483e0` | CEventAcquaintancePedHateBadlyLit::AffectsPed | CEventAcquaintancePedHateBadlyLit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5484ec` | CEventSeenCop::AffectsPed | CEventSeenCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549750` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4bac` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5a38` | CPlayerPed::FindTargetPriority | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5450` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5c08` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5f78` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c71e0` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec9fc` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecae4` | CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700494` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700534` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700600` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718510` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718600` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718eb0` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7386ac` | CTaskComplexAvoidOtherPedWhileWandering::ComputeAvoidSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75321c` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805f3c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff314` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGroups::AreInSameGroup | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

