# Function: `ApplyForce`

> **Qualified Name:** `CPhysical::ApplyForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c2f0` |
| **Signature** | `void ApplyForce(CPhysical * this, CVector vecForce, CVector vecOffset, bool bValidTorque)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c2f0` .. `0x32c2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c2f0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyForce(CPhysical * this, CVector vecForce, CVector vecOffset, bool bValidTorque)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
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
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CPhysical::ApplyForce(CPhysical *this,CVector vecForce,CVector vecOffset,bool bValidTorque)

{
  ApplyForce(this,vecForce,vecOffset,bValidTorque);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c2fc` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1 | `0x32c2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bValidTorque | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecForce | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPhysical * | 1 |
| bValidTorque | bool | 1 |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c2f0 | — |
| stmt_0 | StmtNode | call | 0x32c2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABL... | — | — |
| stmt_2 | StmtNode | return | 0x32c2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c2fc | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x4008, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 1 | 0x32c2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c2f0\n0x32c2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c2f0 | 0x32c2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c2f0\n0x32c2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c2f0 | 0x32c2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecForce | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPhysical * |
| parameter | bValidTorque | bool |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyForce["ApplyForce"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> ApplyForce
    TankControl_caller["TankControl"]
    TankControl_caller --> ApplyForce
    ProcessSuspension_caller["ProcessSuspension"]
    ProcessSuspension_caller --> ApplyForce
    UpdateTrailerLink_caller["UpdateTrailerLink"]
    UpdateTrailerLink_caller --> ApplyForce
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> ApplyForce
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> ApplyForce
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> ApplyForce
    UpdateTractorLink_caller["UpdateTractorLink"]
    UpdateTractorLink_caller --> ApplyForce
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> ApplyForce
    ApplyForce_callee["ApplyForce"]
    ApplyForce -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `ProcessSuspension` | `CMonsterTruck` | `0x79859c` |
| `UpdateTrailerLink` | `CVehicle` | `0x7b161c` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `UpdateTractorLink` | `CVehicle` | `0x7b1978` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x32c2fc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60b984` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6e50` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc7ec` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776bd0` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798ae8` | CMonsterTruck::ProcessSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1970` | CVehicle::UpdateTrailerLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1c4c` | CVehicle::UpdateTractorLink | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806634` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8066ec` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fffdc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPhysical::ApplyForce | CPhysical | DATA | Yes | Yes |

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
