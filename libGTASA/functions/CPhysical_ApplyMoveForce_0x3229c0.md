# Function: `ApplyMoveForce`

> **Qualified Name:** `CPhysical::ApplyMoveForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3229c0` |
| **Signature** | `void ApplyMoveForce(CPhysical * this, CVector vecForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3229c0` .. `0x3229cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3229c0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyMoveForce(CPhysical * this, CVector vecForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyMoveForce @ 0x5e0de0 | CPhysical
 * TYPE: CPhysical * | CPhysical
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::ApplyMoveForce(CPhysical *this,CVector vecForce)

{
  ApplyMoveForce(this,vecForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3229cc` | **CALL** | `` | `(ram, 0x5e0de0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x3229cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3229c0 | — |
| stmt_0 | StmtNode | call | 0x3229cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0de0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x3229cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3229cc | (ram, 0x5e0de0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x5e0de0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x3229cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3229c0\n0x3229cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3229c0 | 0x3229cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3229c0\n0x3229cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3229c0 | 0x3229cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyMoveForce["ApplyMoveForce"]
    ProcessThrust_caller["ProcessThrust"]
    ProcessThrust_caller --> ApplyMoveForce
    ComputeDeathAnim_caller["ComputeDeathAnim"]
    ComputeDeathAnim_caller --> ApplyMoveForce
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> ApplyMoveForce
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ApplyMoveForce
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ApplyMoveForce
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> ApplyMoveForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyMoveForce
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> ApplyMoveForce
    DoSoftGroundResistance_caller["DoSoftGroundResistance"]
    DoSoftGroundResistance_caller --> ApplyMoveForce
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplyMoveForce
    LaunchBunnyHopCB_caller["LaunchBunnyHopCB"]
    LaunchBunnyHopCB_caller --> ApplyMoveForce
    Update_caller["Update"]
    Update_caller --> ApplyMoveForce
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> ApplyMoveForce
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ApplyMoveForce
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ApplyMoveForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyMoveForce
    Launch_caller["Launch"]
    Launch_caller --> ApplyMoveForce
    ProcessWheel_caller["ProcessWheel"]
    ProcessWheel_caller --> ApplyMoveForce
    ProcessBoatControl_caller["ProcessBoatControl"]
    ProcessBoatControl_caller --> ApplyMoveForce
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> ApplyMoveForce
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ApplyMoveForce
    PushPeds_caller["PushPeds"]
    PushPeds_caller --> ApplyMoveForce
    MakeTyresMuddySectorList_caller["MakeTyresMuddySectorList"]
    MakeTyresMuddySectorList_caller --> ApplyMoveForce
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> ApplyMoveForce
    DoSoftGroundResistance_caller["DoSoftGroundResistance"]
    DoSoftGroundResistance_caller --> ApplyMoveForce
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ApplyMoveForce
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ApplyMoveForce
    ComputeWaterCannonResponse_caller["ComputeWaterCannonResponse"]
    ComputeWaterCannonResponse_caller --> ApplyMoveForce
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> ApplyMoveForce
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> ApplyMoveForce
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ApplyMoveForce
    BurstTyre_caller["BurstTyre"]
    BurstTyre_caller --> ApplyMoveForce
    CalcForcesAndAnims_caller["CalcForcesAndAnims"]
    CalcForcesAndAnims_caller --> ApplyMoveForce
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> ApplyMoveForce
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> ApplyMoveForce
    ProcessBikeWheel_caller["ProcessBikeWheel"]
    ProcessBikeWheel_caller --> ApplyMoveForce
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ApplyMoveForce
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ApplyMoveForce
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ApplyMoveForce
    BoostJumpControl_caller["BoostJumpControl"]
    BoostJumpControl_caller --> ApplyMoveForce
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ApplyMoveForce
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ApplyMoveForce
    ApplyMoveForce_callee["ApplyMoveForce"]
    ApplyMoveForce -->|"call"| ApplyMoveForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessThrust` | `CTaskSimpleJetPack` | `0x74b6f0` |
| `ComputeDeathAnim` | `CEventDamage` | `0x545504` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `FlyingControl` | `CVehicle` | `0x7a96c4` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `DoSoftGroundResistance` | `CBike` | `0x785c64` |
| `ProcessSuspension` | `CAutomobile` | `0x78036c` |
| `LaunchBunnyHopCB` | `CBmx` | `0x78c0dc` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `DettachPedFromEntity` | `CPed` | `0x69eb30` |
| `CreateFirstSubTask` | `CTaskComplexFallToDeath` | `0x7462dc` |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessWheel` | `CVehicle` | `0x7a69dc` |
| `ProcessBoatControl` | `CVehicle` | `0x7ac53c` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `ProcessPed` | `CTaskSimpleKillPedWithCar` | `0x71c724` |
| `PushPeds` | `CWaterCannon` | `0x7ef6ac` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `BurstTyre` | `CAutomobile` | `0x77dd98` |
| `DoSoftGroundResistance` | `CAutomobile` | `0x779404` |
| `ProcessPed` | `CTaskSimpleCarGetIn` | `0x70fb54` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ComputeWaterCannonResponse` | `CEventHandler` | `0x5585c8` |
| `ComputeDamageAnim` | `CEventDamage` | `0x5459c4` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `ProcessPed` | `CTaskSimpleHurtPedWithCar` | `0x71ce18` |
| `BurstTyre` | `CBike` | `0x787a04` |
| `CalcForcesAndAnims` | `CEventKnockOffBike` | `0x548bac` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `BoostJumpControl` | `CAutomobile` | `0x776f80` |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyMoveForce` | `CPhysical` | `0x5e0de0` | `0x3229cc` | No | No |  |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac08c` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545918` | CEventDamage::ComputeDeathAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546040` | CEventDamage::ComputeDamageAnim | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548d78` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548ef8` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548f80` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548fe0` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549038` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55864c` | CEventHandler::ComputeWaterCannonResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b548` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60bb38` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ca38` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6983ec` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eba0` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5b80` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2f24` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fc84` | CTaskSimpleCarGetIn::ProcessPed | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cbd4` | CTaskSimpleKillPedWithCar::ProcessPed | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cfc0` | CTaskSimpleHurtPedWithCar::ProcessPed | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7456a8` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745898` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746348` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747168` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748424` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b298` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b780` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b858` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b9c0` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ba30` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77305c` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773144` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773f3c` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7742fc` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776fe4` | CAutomobile::BoostJumpControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7796e0` | CAutomobile::DoSoftGroundResistance | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77deb4` | CAutomobile::BurstTyre | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ec14` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77edec` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780c34` | CAutomobile::ProcessSuspension | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7826b8` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783564` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78551c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787b1c` | CBike::BurstTyre | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b598` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c1a4` | CBmx::LaunchBunnyHopCB | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0d18` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6f54` | CVehicle::ProcessWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a74ac` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9a48` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9ea0` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9ff4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa048` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa100` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa250` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa544` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa5b4` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aab68` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab0b0` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab1e8` | CVehicle::FlyingControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac790` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac86c` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac9e0` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ace14` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ace98` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7acf18` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad07c` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad100` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad328` | CVehicle::ProcessBoatControl | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef8fc` | CWaterCannon::PushPeds | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcc74` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7795a4` | CAutomobile::DoSoftGroundResistance | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785e98` | CBike::DoSoftGroundResistance | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a82e8` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548c6c` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548e14` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778ce4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757e98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPhysical::ApplyMoveForce | CPhysical | DATA | Yes | Yes |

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
