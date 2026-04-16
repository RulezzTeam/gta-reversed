# Function: `VehicleDamage`

> **Qualified Name:** `CAutomobile::VehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c970` |
| **Signature** | `void VehicleDamage(CAutomobile * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c970` .. `0x31c97f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c970
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void VehicleDamage(CAutomobile * this, float fImpulse, uint16 nPieceType, CEntity * pDamageEntity, CVector * pVecDamagePos, CVector * pVecDamageNormal, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VehicleDamage @ 0x771888 | CAutomobile
 * TYPE: CVector * | CVector
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::VehicleDamage
          (CAutomobile *this,float fImpulse,uint16 nPieceType,CEntity *pDamageEntity,
          CVector *pVecDamagePos,CVector *pVecDamageNormal,eWeaponType weaponType)

{
  VehicleDamage(this,fImpulse,nPieceType,pDamageEntity,pVecDamagePos,pVecDamageNormal,weaponType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c97c` | **CALL** | `` | `(ram, 0x771888, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31c97c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecDamageNormal | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pVecDamagePos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| weaponType | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fImpulse | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pDamageEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecDamageNormal | CVector * | 1 |
| pVecDamagePos | CVector * | 1 |
| weaponType | eWeaponType | 1 |
| this | CAutomobile * | 1 |
| fImpulse | float | 1 |
| pDamageEntity | CEntity * | 1 |
| nPieceType | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c970 | — |
| stmt_0 | StmtNode | call | 0x31c97c | 0 |
| expr_1 | ExprNode | None (ram, 0x771888, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c97c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c97c | (ram, 0x771888, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x771888, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31c97c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c970\n0x31c97c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c970 | 0x31c97c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c970\n0x31c97f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c970 | 0x31c97f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecDamageNormal | CVector * |
| parameter | pVecDamagePos | CVector * |
| parameter | weaponType | eWeaponType |
| parameter | this | CAutomobile * |
| parameter | fImpulse | float |
| parameter | pDamageEntity | CEntity * |
| parameter | nPieceType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x771888, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VehicleDamage["VehicleDamage"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> VehicleDamage
    VehicleDamage_callee["VehicleDamage"]
    VehicleDamage -->|"call"| VehicleDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CPlane` | `0x79bea4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` | `0x31c97c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79bf1c` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAutomobile::VehicleDamage | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
