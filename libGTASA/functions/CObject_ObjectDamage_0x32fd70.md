# Function: `ObjectDamage`

> **Qualified Name:** `CObject::ObjectDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fd70` |
| **Signature** | `void ObjectDamage(CObject * this, float fImpulse, CVector * colPos, CVector * colNormal, CEntity * pEntityResponsible, eWeaponType WeaponUsed)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fd70` .. `0x32fd7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fd70
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ObjectDamage(CObject * this, float fImpulse, CVector * colPos, CVector * colNormal, CEntity * pEntityResponsible, eWeaponType WeaponUsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObjectDamage @ 0x63cf40 | CObject
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CObject * | CObject
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CObject::ObjectDamage
          (CObject *this,float fImpulse,CVector *colPos,CVector *colNormal,
          CEntity *pEntityResponsible,eWeaponType WeaponUsed)

{
  ObjectDamage(this,fImpulse,colPos,colNormal,pEntityResponsible,WeaponUsed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fd7c` | **CALL** | `` | `(ram, 0x63cf40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32fd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponUsed | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fImpulse | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pEntityResponsible | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| colNormal | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponUsed | eWeaponType | 1 |
| this | CObject * | 1 |
| colPos | CVector * | 1 |
| fImpulse | float | 1 |
| pEntityResponsible | CEntity * | 1 |
| colNormal | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fd70 | — |
| stmt_0 | StmtNode | call | 0x32fd7c | 0 |
| expr_1 | ExprNode | None (ram, 0x63cf40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fd7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fd7c | (ram, 0x63cf40, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4)) |  | (ram, 0x63cf40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32fd7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd70\n0x32fd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fd70 | 0x32fd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd70\n0x32fd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fd70 | 0x32fd7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponUsed | eWeaponType |
| parameter | this | CObject * |
| parameter | colPos | CVector * |
| parameter | fImpulse | float |
| parameter | pEntityResponsible | CEntity * |
| parameter | colNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63cf40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObjectDamage["ObjectDamage"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> ObjectDamage
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> ObjectDamage
    Update_caller["Update"]
    Update_caller --> ObjectDamage
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> ObjectDamage
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ObjectDamage
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> ObjectDamage
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> ObjectDamage
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ObjectDamage
    ObjectDamage_callee["ObjectDamage"]
    ObjectDamage -->|"call"| ObjectDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` | `0x32fd7c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e3ad8` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e423c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4288` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4410` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5db0` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7d2c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b37c` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b5c0` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc814` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777e30` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcc90` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fccac` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806728` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CObject::ObjectDamage | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
