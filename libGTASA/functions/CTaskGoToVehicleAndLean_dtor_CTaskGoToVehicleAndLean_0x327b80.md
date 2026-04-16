# Function: `~CTaskGoToVehicleAndLean`

> **Qualified Name:** `CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327b80` |
| **Signature** | `void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327b80` .. `0x327b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327b80
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: void ~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskGoToVehicleAndLean @ 0x72e5ec | CTaskGoToVehicleAndLean
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean *this)

{
  ~CTaskGoToVehicleAndLean(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b8c` | **CALL** | `` | `(ram, 0x72e5ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskGoToVehicleAndLean * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b80 | — |
| stmt_0 | StmtNode | call | 0x327b8c | 0 |
| expr_1 | ExprNode | None (ram, 0x72e5ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b8c | (ram, 0x72e5ec, 8)((register, 0x4000, 8)) |  | (ram, 0x72e5ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327b8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b80\n0x327b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b80 | 0x327b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b80\n0x327b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327b80 | 0x327b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72e5ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskGoToVehicleAndLean["~CTaskGoToVehicleAndLean"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> _CTaskGoToVehicleAndLean
    ComputeLeanOnVehicleResponse_caller["ComputeLeanOnVehicleResponse"]
    ComputeLeanOnVehicleResponse_caller --> _CTaskGoToVehicleAndLean
    _CTaskGoToVehicleAndLean_callee["~CTaskGoToVehicleAndLean"]
    _CTaskGoToVehicleAndLean -->|"call"| _CTaskGoToVehicleAndLean_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |
| `ComputeLeanOnVehicleResponse` | `CGroupEventHandler` | `0x6b087c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e5ec` | `0x327b8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b08e4` | CGroupEventHandler::ComputeLeanOnVehicleResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aed00` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | DATA | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
