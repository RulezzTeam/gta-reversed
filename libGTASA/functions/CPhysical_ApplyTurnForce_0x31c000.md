# Function: `ApplyTurnForce`

> **Qualified Name:** `CPhysical::ApplyTurnForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c000` |
| **Signature** | `void ApplyTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c000` .. `0x31c00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c000
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyTurnForce(CPhysical * this, CVector vecForce, CVector vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyTurnForce @ 0x5e0e28 | CPhysical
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

void __thiscall CPhysical::ApplyTurnForce(CPhysical *this,CVector vecForce,CVector vecOffset)

{
  ApplyTurnForce(this,vecForce,vecOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c00c` | **CALL** | `` | `(ram, 0x5e0e28, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1 | `0x31c00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c000 | — |
| stmt_0 | StmtNode | call | 0x31c00c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0e28, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABL... | — | — |
| stmt_2 | StmtNode | return | 0x31c00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c00c | (ram, 0x5e0e28, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x5e0e28, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 1 | 0x31c00c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c000\n0x31c00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c000 | 0x31c00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c000\n0x31c00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c000 | 0x31c00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0e28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyTurnForce["ApplyTurnForce"]
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> ApplyTurnForce
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ApplyTurnForce
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ApplyTurnForce
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> ApplyTurnForce
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> ApplyTurnForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyTurnForce
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> ApplyTurnForce
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplyTurnForce
    LaunchBunnyHopCB_caller["LaunchBunnyHopCB"]
    LaunchBunnyHopCB_caller --> ApplyTurnForce
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ApplyTurnForce
    ApplyBoatWaterResistance_caller["ApplyBoatWaterResistance"]
    ApplyBoatWaterResistance_caller --> ApplyTurnForce
    AddPassenger_caller["AddPassenger"]
    AddPassenger_caller --> ApplyTurnForce
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ApplyTurnForce
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ApplyTurnForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyTurnForce
    ProcessWheel_caller["ProcessWheel"]
    ProcessWheel_caller --> ApplyTurnForce
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> ApplyTurnForce
    ProcessBuoyancyBoat_caller["ProcessBuoyancyBoat"]
    ProcessBuoyancyBoat_caller --> ApplyTurnForce
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> ApplyTurnForce
    DamageCarBonnet_caller["DamageCarBonnet"]
    DamageCarBonnet_caller --> ApplyTurnForce
    MakeTyresMuddySectorList_caller["MakeTyresMuddySectorList"]
    MakeTyresMuddySectorList_caller --> ApplyTurnForce
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> ApplyTurnForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyTurnForce
    AddPassenger_caller["AddPassenger"]
    AddPassenger_caller --> ApplyTurnForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyTurnForce
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ApplyTurnForce
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> ApplyTurnForce
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> ApplyTurnForce
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> ApplyTurnForce
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ApplyTurnForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyTurnForce
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ApplyTurnForce
    BoostJumpControl_caller["BoostJumpControl"]
    BoostJumpControl_caller --> ApplyTurnForce
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> ApplyTurnForce
    ApplyTurnForce_callee["ApplyTurnForce"]
    ApplyTurnForce -->|"call"| ApplyTurnForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `LaunchBunnyHopCB` | `CBmx` | `0x78c0dc` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `ApplyBoatWaterResistance` | `CVehicle` | `0x7ad450` |
| `AddPassenger` | `CVehicle` | `0x7a7f28` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `ProcessWheel` | `CVehicle` | `0x7a69dc` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `ProcessBuoyancyBoat` | `cBuoyancy` | `0x792ea0` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `DamageCarBonnet` | `CTaskSimpleKillPedWithCar` | `0x71cc20` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `AddPassenger` | `CVehicle` | `0x7a8020` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessControl` | `CQuadBike` | `0x79db44` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `BoostJumpControl` | `CAutomobile` | `0x776f80` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyTurnForce` | `CPhysical` | `0x5e0e28` | `0x31c00c` | No | No |  |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abe94` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b5a0` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ca50` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cb88` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6ad0` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d034` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730ce0` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773f54` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775434` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f30` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777388` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779ce4` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77defc` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ec60` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ee28` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780c00` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7826d0` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ed0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f2c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78447c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78471c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785250` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7852b4` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785450` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7854a8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7855ec` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785680` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787b64` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787d18` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c1e0` | CBmx::LaunchBunnyHopCB | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7931ac` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dd44` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79dda0` | CQuadBike::ProcessControl | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e03c` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e238` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0d30` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6f70` | CVehicle::ProcessWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a754c` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7580` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7fc4` | CVehicle::AddPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a80e4` | CVehicle::AddPassenger | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a99f8` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9a74` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9d64` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa068` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa694` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa6fc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa7cc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa850` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aac48` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aad20` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aad7c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aafdc` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab044` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab108` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab170` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab41c` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab470` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab4c0` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac7c4` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac828` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aca18` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aceb8` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acefc` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acf54` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acfa4` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad224` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad344` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad5b0` | CVehicle::ApplyBoatWaterResistance | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cd24` | CTaskSimpleKillPedWithCar::DamageCarBonnet | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777024` | CAutomobile::BoostJumpControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8320` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b12c` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b258` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778fe4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7790d8` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785bec` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPhysical::ApplyTurnForce | CPhysical | DATA | Yes | Yes |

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
