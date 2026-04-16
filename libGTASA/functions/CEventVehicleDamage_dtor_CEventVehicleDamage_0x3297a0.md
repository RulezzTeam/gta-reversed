# Function: `~CEventVehicleDamage`

> **Qualified Name:** `CEventVehicleDamage::~CEventVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3297a0` |
| **Signature** | `void ~CEventVehicleDamage(CEventVehicleDamage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDamage` |
| **Class** | `CEventVehicleDamage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3297a0` .. `0x3297af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3297a0
 * Qualified namespace: CEventVehicleDamage
 * Class / struct (namespace): CEventVehicleDamage
 * Signature: void ~CEventVehicleDamage(CEventVehicleDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventVehicleDamage @ 0x54adb4 | CEventVehicleDamage
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventVehicleDamage::~CEventVehicleDamage(CEventVehicleDamage *this)

{
  ~CEventVehicleDamage(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3297ac` | **CALL** | `` | `(ram, 0x54adb4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3297ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamage * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3297a0 | — |
| stmt_0 | StmtNode | call | 0x3297ac | 0 |
| expr_1 | ExprNode | None (ram, 0x54adb4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3297ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3297ac | (ram, 0x54adb4, 8)((register, 0x4000, 8)) |  | (ram, 0x54adb4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3297ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3297a0\n0x3297ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3297a0 | 0x3297ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3297a0\n0x3297af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3297a0 | 0x3297af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54adb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleDamage["~CEventVehicleDamage"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> _CEventVehicleDamage
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> _CEventVehicleDamage
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> _CEventVehicleDamage
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> _CEventVehicleDamage
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEventVehicleDamage
    _CEventVehicleDamageWeapon_caller["~CEventVehicleDamageWeapon"]
    _CEventVehicleDamageWeapon_caller --> _CEventVehicleDamage
    _CEventVehicleDamageCollision_caller["~CEventVehicleDamageCollision"]
    _CEventVehicleDamageCollision_caller --> _CEventVehicleDamage
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    _CEventVehicleDamage -->|"call"| _CEventVehicleDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `ControlSubTask` | `CTaskComplexFleeAnyMeans` | `0x727950` |
| `~CEventVehicleDamageWeapon` | `CEventVehicleDamageWeapon` | `0x6ef5ec` |
| `~CEventVehicleDamageCollision` | `CEventVehicleDamageCollision` | `0x781380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x54adb4` | `0x3297ac` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef5fc` | CEventVehicleDamageWeapon::~CEventVehicleDamageWeapon | CEventVehicleDamageWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781390` | CEventVehicleDamageCollision::~CEventVehicleDamageCollision | CEventVehicleDamageCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc50c` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc560` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727b40` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727bb0` | CTaskComplexFleeAnyMeans::ControlSubTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772488` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7c74` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7ccc` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806098` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8060f4` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventVehicleDamage::~CEventVehicleDamage | CEventVehicleDamage | DATA | Yes | Yes |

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
