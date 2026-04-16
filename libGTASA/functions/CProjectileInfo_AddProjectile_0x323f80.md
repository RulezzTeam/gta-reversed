# Function: `AddProjectile`

> **Qualified Name:** `CProjectileInfo::AddProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f80` |
| **Signature** | `bool AddProjectile(CEntity * pEntProjOwner, eWeaponType ProjType, CVector vecInitialPosition, float ThrowForce, CVector * pFireDirn, CEntity * pTargetEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f80` .. `0x323f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f80
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: bool AddProjectile(CEntity * pEntProjOwner, eWeaponType ProjType, CVector vecInitialPosition, float ThrowForce, CVector * pFireDirn, CEntity * pTargetEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddProjectile @ 0x7fe51c | CProjectileInfo
 * TYPE: CEntity * | CEntity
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
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 */

bool CProjectileInfo::AddProjectile
               (CEntity *pEntProjOwner,eWeaponType ProjType,CVector vecInitialPosition,
               float ThrowForce,CVector *pFireDirn,CEntity *pTargetEntity)

{
  bool bVar1;
  
  bVar1 = AddProjectile(pEntProjOwner,ProjType,vecInitialPosition,ThrowForce,pFireDirn,pTargetEntity
                       );
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7fe51c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (VA...` | Direct function call |
| 1 | `0x323f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x323f8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntProjOwner | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| ProjType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pFireDirn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ThrowForce | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 32 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntProjOwner | CEntity * | 1 |
| vecInitialPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ProjType | eWeaponType | 1 |
| pFireDirn | CVector * | 1 |
| ThrowForce | float | 1 |
| pTargetEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323f80 | — |
| stmt_0 | StmtNode | call | 0x323f8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7fe51c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x323f8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f8c | (register, 0x4000, 1) = (ram, 0x7fe51c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x7fe51c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323f8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x323f8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f80\n0x323f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f80 | 0x323f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f80\n0x323f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f80 | 0x323f8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntProjOwner | CEntity * |
| parameter | vecInitialPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ProjType | eWeaponType |
| parameter | pFireDirn | CVector * |
| parameter | ThrowForce | float |
| parameter | pTargetEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fe51c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddProjectile["AddProjectile"]
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> AddProjectile
    PossiblyDropFreeFallBombForPlayer_caller["PossiblyDropFreeFallBombForPlayer"]
    PossiblyDropFreeFallBombForPlayer_caller --> AddProjectile
    FireHeliRocketsAtTarget_caller["FireHeliRocketsAtTarget"]
    FireHeliRocketsAtTarget_caller --> AddProjectile
    FireHeatSeakingMissile_caller["FireHeatSeakingMissile"]
    FireHeatSeakingMissile_caller --> AddProjectile
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> AddProjectile
    GetPlaneWeaponFiringStatus_caller["GetPlaneWeaponFiringStatus"]
    GetPlaneWeaponFiringStatus_caller --> AddProjectile
    PossiblyFireHSMissile_caller["PossiblyFireHSMissile"]
    PossiblyFireHSMissile_caller --> AddProjectile
    AddProjectile_callee["AddProjectile"]
    AddProjectile -->|"call"| AddProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `PossiblyDropFreeFallBombForPlayer` | `CVehicle` | `0x7b292c` |
| `FireHeliRocketsAtTarget` | `CCarCtrl` | `0x4beae8` |
| `FireHeatSeakingMissile` | `CVehicle` | `0x7b2bf8` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |
| `PossiblyFireHSMissile` | `CCarCtrl` | `0x4bdd08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` | `0x323f8c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bde60` | CCarCtrl::PossiblyFireHSMissile | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bec64` | CCarCtrl::FireHeliRocketsAtTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d8d8` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b230c` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2b80` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2eac` | CVehicle::FireHeatSeakingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80390c` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CProjectileInfo::AddProjectile | CProjectileInfo | DATA | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

