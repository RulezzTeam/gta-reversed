# Function: `CEventVehicleToSteal`

> **Qualified Name:** `CEventVehicleToSteal::CEventVehicleToSteal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c2e0` |
| **Signature** | `void CEventVehicleToSteal(CEventVehicleToSteal * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleToSteal` |
| **Class** | `CEventVehicleToSteal` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c2e0` .. `0x31c2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c2e0
 * Qualified namespace: CEventVehicleToSteal
 * Class / struct (namespace): CEventVehicleToSteal
 * Signature: void CEventVehicleToSteal(CEventVehicleToSteal * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventVehicleToSteal @ 0x547f60 | CEventVehicleToSteal
 * TYPE: CEventVehicleToSteal * | CEventVehicleToSteal
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventVehicleToSteal::CEventVehicleToSteal(CEventVehicleToSteal *this,CVehicle *pVehicle)

{
  CEventVehicleToSteal(this,pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c2ec` | **CALL** | `` | `(ram, 0x547f60, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleToSteal * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c2e0 | — |
| stmt_0 | StmtNode | call | 0x31c2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x547f60, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c2ec | (ram, 0x547f60, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x547f60, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2e0\n0x31c2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c2e0 | 0x31c2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2e0\n0x31c2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c2e0 | 0x31c2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleToSteal * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547f60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleToSteal["CEventVehicleToSteal"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CEventVehicleToSteal
    LookForCarsToSteal_caller["LookForCarsToSteal"]
    LookForCarsToSteal_caller --> CEventVehicleToSteal
    CEventVehicleToSteal_callee["CEventVehicleToSteal"]
    CEventVehicleToSteal -->|"call"| CEventVehicleToSteal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |
| `LookForCarsToSteal` | `CTaskComplexWanderCriminal` | `0x73aba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x547f60` | `0x31c2ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73acc8` | CTaskComplexWanderCriminal::LookForCarsToSteal | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a4c0` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventVehicleToSteal::CEventVehicleToSteal | CEventVehicleToSteal | DATA | Yes | Yes |

## Class Context: `CEventVehicleToSteal`

```mermaid
classDiagram
    class CEventVehicleToSteal {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        CEventVehicleToSteal()
        ~CEventVehicleToSteal()
        CEventVehicleToSteal()
        virtual ~CEventVehicleToSteal()
        virtual ~CEventVehicleToSteal()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dad0`
