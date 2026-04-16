# Function: `CTaskSimplePlayerOnFire`

> **Qualified Name:** `CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f020` |
| **Signature** | `void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFire` |
| **Class** | `CTaskSimplePlayerOnFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f020` .. `0x32f02f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f020
 * Qualified namespace: CTaskSimplePlayerOnFire
 * Class / struct (namespace): CTaskSimplePlayerOnFire
 * Signature: void CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimplePlayerOnFire @ 0x6f67e0 | CTaskSimplePlayerOnFire
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 */

void __thiscall CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire(CTaskSimplePlayerOnFire *this)

{
  CTaskSimplePlayerOnFire(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f02c` | **CALL** | `` | `(ram, 0x6f67e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f02c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimplePlayerOnFire * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f020 | — |
| stmt_0 | StmtNode | call | 0x32f02c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f67e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f02c | (ram, 0x6f67e0, 8)((register, 0x4000, 8)) |  | (ram, 0x6f67e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f02c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f020\n0x32f02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f020 | 0x32f02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f020\n0x32f02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f020 | 0x32f02f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f67e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePlayerOnFire["CTaskSimplePlayerOnFire"]
    ComputeOnFireResponse_caller["ComputeOnFireResponse"]
    ComputeOnFireResponse_caller --> CTaskSimplePlayerOnFire
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskSimplePlayerOnFire
    CTaskSimplePlayerOnFire_callee["CTaskSimplePlayerOnFire"]
    CTaskSimplePlayerOnFire -->|"call"| CTaskSimplePlayerOnFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeOnFireResponse` | `CEventHandler` | `0x558558` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x6f67e0` | `0x32f02c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558598` | CEventHandler::ComputeOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551514` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire | CTaskSimplePlayerOnFire | DATA | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFire`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFire {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        bool m_bAddedDamageEvent
        CTaskSimplePlayerOnFire()
        CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ~CTaskSimplePlayerOnFire()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935450`
