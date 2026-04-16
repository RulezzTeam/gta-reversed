# Function: `CEventVehicleDamage`

> **Qualified Name:** `CEventVehicleDamage::CEventVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327600` |
| **Signature** | `void CEventVehicleDamage(CEventVehicleDamage * this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327600` .. `0x32760f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327600
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: void CEventVehicleDamage(CEventVehicleDamage * this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventVehicleDamage @ 0x54ad3c | CEventVehicleDamage
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventVehicleDamage::CEventVehicleDamage
          (CEventVehicleDamage *this,CVehicle *pVehicle,CEntity *pInflictor,eWeaponType weaponUsed)

{
  CEventVehicleDamage(this,pVehicle,pInflictor,weaponUsed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32760c` | **CALL** | `` | `(ram, 0x54ad3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32760c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pInflictor | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| weaponUsed | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamage * | 1 |
| pInflictor | CEntity * | 1 |
| pVehicle | CVehicle * | 1 |
| weaponUsed | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327600 | — |
| stmt_0 | StmtNode | call | 0x32760c | 0 |
| expr_1 | ExprNode | None (ram, 0x54ad3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32760c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32760c | (ram, 0x54ad3c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x54ad3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32760c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327600\n0x32760c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327600 | 0x32760c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327600\n0x32760f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327600 | 0x32760f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |
| parameter | pInflictor | CEntity * |
| parameter | pVehicle | CVehicle * |
| parameter | weaponUsed | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54ad3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleDamage["CEventVehicleDamage"]
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventVehicleDamage
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> CEventVehicleDamage
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> CEventVehicleDamage
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> CEventVehicleDamage
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> CEventVehicleDamage
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventVehicleDamage
    CloneEditable_caller["CloneEditable"]
    CloneEditable_caller --> CEventVehicleDamage
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    CEventVehicleDamage -->|"call"| CEventVehicleDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloneEditable` | `CEventVehicleDamageWeapon` | `0x6ef618` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `CloneEditable` | `CEventVehicleDamageCollision` | `0x7813ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x54ad3c` | `0x32760c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef63c` | CEventVehicleDamageWeapon::CloneEditable | CEventVehicleDamageWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7813d0` | CEventVehicleDamageCollision::CloneEditable | CEventVehicleDamageCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc4dc` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc540` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727b04` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727b84` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77244c` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7c44` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7ca8` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806068` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8060d0` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventVehicleDamage::CEventVehicleDamage | CEventVehicleDamage | DATA | Yes | Yes |

## Class Context: `CEventVehicleDamage`

```mermaid
classDiagram
    class CEventVehicleDamage {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        CEntity * m_pInflictor
        eWeaponType m_eWeaponUsed
        CEventVehicleDamage()
        ~CEventVehicleDamage()
        CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e2b0`
