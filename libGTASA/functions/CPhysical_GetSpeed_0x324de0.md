# Function: `GetSpeed`

> **Qualified Name:** `CPhysical::GetSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324de0` |
| **Signature** | `CVector GetSpeed(CPhysical * this, CVector vecOffset)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324de0` .. `0x324def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324de0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: CVector GetSpeed(CPhysical * this, CVector vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

CVector __thiscall CPhysical::GetSpeed(CPhysical *this,CVector vecOffset)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)GetSpeed(this,vecOffset);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324dec` | **CALL** | `(unique, 0x10000039, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x324dec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000045, 12)` | Return from current function |
| 2 | `0x324dec` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x324dec` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000039, 12)` | Type cast without changing bit representation |
| 4 | `0x324dec` | **CAST** | `(unique, 0x10000045, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 23 | 46 | 23 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324de0 | — |
| stmt_0 | StmtNode | call | 0x324dec | 0 |
| expr_1 | ExprNode | (unique, 0x10000039, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE... | — | — |
| stmt_2 | StmtNode | return | 0x324dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000045, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x324dec | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x324dec | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000039, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x324dec | 4 |
| expr_9 | ExprNode | (unique, 0x10000045, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324dec | (unique, 0x10000039, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (unique, 0x10000039, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x324dec | return (unique, 0x10000045, 12) |  | (const, 0x0, 8), (unique, 0x10000045, 12) | inferred |
| 2 | 0x324dec | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x324dec | (VARIABLE, 0x0, 12) = cast((unique, 0x10000039, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000039, 12) | inferred |
| 4 | 0x324dec | (unique, 0x10000045, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000045, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324de0\n0x324dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324de0 | 0x324dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324de0\n0x324def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324de0 | 0x324def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1038, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000045 |

## Call Graph

```mermaid
flowchart LR
    GetSpeed["GetSpeed"]
    TankControl_caller["TankControl"]
    TankControl_caller --> GetSpeed
    PreRender_caller["PreRender"]
    PreRender_caller --> GetSpeed
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> GetSpeed
    Update_caller["Update"]
    Update_caller --> GetSpeed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetSpeed
    PreRender_caller["PreRender"]
    PreRender_caller --> GetSpeed
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> GetSpeed
    UpdateTractorLink_caller["UpdateTractorLink"]
    UpdateTractorLink_caller --> GetSpeed
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetSpeed
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> GetSpeed
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> GetSpeed
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> GetSpeed
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetSpeed
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> GetSpeed
    UpdateTrailerLink_caller["UpdateTrailerLink"]
    UpdateTrailerLink_caller --> GetSpeed
    Process_caller["Process"]
    Process_caller --> GetSpeed
    ProcessImpact_caller["ProcessImpact"]
    ProcessImpact_caller --> GetSpeed
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> GetSpeed
    SpecialEntityCalcCollisionSteps_caller["SpecialEntityCalcCollisionSteps"]
    SpecialEntityCalcCollisionSteps_caller --> GetSpeed
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetSpeed
    Update_caller["Update"]
    Update_caller --> GetSpeed
    UpdatePosition_caller["UpdatePosition"]
    UpdatePosition_caller --> GetSpeed
    Update_caller["Update"]
    Update_caller --> GetSpeed
    PreRender_caller["PreRender"]
    PreRender_caller --> GetSpeed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetSpeed
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetSpeed
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> GetSpeed
    GetHandBrake_caller["GetHandBrake"]
    GetHandBrake_caller --> GetSpeed
    GetSpeed_callee["GetSpeed"]
    GetSpeed -->|"call"| GetSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `PreRender` | `CBmx` | `0x78c254` |
| `ProcessSuspension` | `CMonsterTruck` | `0x79859c` |
| `Update` | `CRope` | `0x5f7d1c` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `UpdateTractorLink` | `CVehicle` | `0x7b1978` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `ProcessSuspension` | `CTrailer` | `0x79eec0` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |
| `UpdateTrailerLink` | `CVehicle` | `0x7b161c` |
| `Process` | `CDoor` | `0x7910fc` |
| `ProcessImpact` | `CDoor` | `0x791578` |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` |
| `SpecialEntityCalcCollisionSteps` | `CObject` | `0x63e4dc` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `UpdatePosition` | `CPed` | `0x697b04` |
| `Update` | `CPad` | `0x5db63c` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `GetHandBrake` | `CPad` | `0x5dd534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x324dec` | No | No |  |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791140` | CDoor::Process | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480824` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db8ec` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd600` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8484` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b918` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cecc` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e63c` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e660` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e784` | CObject::SpecialEntityCalcCollisionSteps | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697c8c` | CPed::UpdatePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ebbc` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7482bc` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773f0c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7751b4` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7751dc` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a7c` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b454` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780a00` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780a28` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7838a0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7838c8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783b44` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783b6c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784268` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784294` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784590` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7845bc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78495c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784988` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7866a8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786744` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c58c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c624` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7915b8` | CDoor::ProcessImpact | CDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7919ac` | CBouncingPanel::ProcessPanel | CBouncingPanel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79310c` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798860` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798888` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f07c` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f0b4` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f240` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f2a8` | CTrailer::ProcessSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa5e0` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa7e8` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1820` | CVehicle::UpdateTrailerLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1840` | CVehicle::UpdateTrailerLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1abc` | CVehicle::UpdateTractorLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1adc` | CVehicle::UpdateTractorLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0a68` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPhysical::GetSpeed | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
