# Function: `ReduceVehicleDamage`

> **Qualified Name:** `CVehicle::ReduceVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326660` |
| **Signature** | `void ReduceVehicleDamage(CVehicle * this, float * fDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326660` .. `0x32666f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326660
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ReduceVehicleDamage(CVehicle * this, float * fDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReduceVehicleDamage @ 0x7a7644 | CVehicle
 * TYPE: float * | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::ReduceVehicleDamage(CVehicle *this,float *fDamage)

{
  ReduceVehicleDamage(this,fDamage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32666c` | **CALL** | `` | `(ram, 0x7a7644, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32666c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fDamage | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDamage | float * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326660 | — |
| stmt_0 | StmtNode | call | 0x32666c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a7644, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32666c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32666c | (ram, 0x7a7644, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7a7644, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32666c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326660\n0x32666c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326660 | 0x32666c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326660\n0x32666f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326660 | 0x32666f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDamage | float * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a7644, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceVehicleDamage["ReduceVehicleDamage"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> ReduceVehicleDamage
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> ReduceVehicleDamage
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ReduceVehicleDamage
    ReduceVehicleDamage_callee["ReduceVehicleDamage"]
    ReduceVehicleDamage -->|"call"| ReduceVehicleDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `VehicleDamage` | `CBike` | `0x782288` |
| `ProcessControl` | `CBoat` | `0x78dce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReduceVehicleDamage` | `CVehicle` | `0x7a7644` | `0x32666c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771b98` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7822d0` | CBike::VehicleDamage | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e0f8` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicle::ReduceVehicleDamage | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
