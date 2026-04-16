# Function: `~CEventVehicleToSteal`

> **Qualified Name:** `CEventVehicleToSteal::~CEventVehicleToSteal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fe80` |
| **Signature** | `void ~CEventVehicleToSteal(CEventVehicleToSteal * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleToSteal` |
| **Class** | `CEventVehicleToSteal` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fe80` .. `0x32fe8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fe80
 * Qualified namespace: CEventVehicleToSteal
 * Class / struct (namespace): CEventVehicleToSteal
 * Signature: void ~CEventVehicleToSteal(CEventVehicleToSteal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventVehicleToSteal @ 0x547f94 | CEventVehicleToSteal
 * TYPE: CEventVehicleToSteal * | CEventVehicleToSteal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventVehicleToSteal::~CEventVehicleToSteal(CEventVehicleToSteal *this)

{
  ~CEventVehicleToSteal(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fe8c` | **CALL** | `` | `(ram, 0x547f94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fe8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventVehicleToSteal * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fe80 | — |
| stmt_0 | StmtNode | call | 0x32fe8c | 0 |
| expr_1 | ExprNode | None (ram, 0x547f94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fe8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fe8c | (ram, 0x547f94, 8)((register, 0x4000, 8)) |  | (ram, 0x547f94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fe8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe80\n0x32fe8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fe80 | 0x32fe8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe80\n0x32fe8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fe80 | 0x32fe8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleToSteal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547f94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleToSteal["~CEventVehicleToSteal"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CEventVehicleToSteal
    LookForCarsToSteal_caller["LookForCarsToSteal"]
    LookForCarsToSteal_caller --> _CEventVehicleToSteal
    _CEventVehicleToSteal_callee["~CEventVehicleToSteal"]
    _CEventVehicleToSteal -->|"call"| _CEventVehicleToSteal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |
| `LookForCarsToSteal` | `CTaskComplexWanderCriminal` | `0x73aba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x547f94` | `0x32fe8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73ace4` | CTaskComplexWanderCriminal::LookForCarsToSteal | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a518` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventVehicleToSteal::~CEventVehicleToSteal | CEventVehicleToSteal | DATA | Yes | Yes |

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
