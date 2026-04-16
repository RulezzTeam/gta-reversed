# Function: `CTaskComplexStuckInAir`

> **Qualified Name:** `CTaskComplexStuckInAir::CTaskComplexStuckInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a40` |
| **Signature** | `void CTaskComplexStuckInAir(CTaskComplexStuckInAir * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a40` .. `0x322a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a40
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: void CTaskComplexStuckInAir(CTaskComplexStuckInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexStuckInAir @ 0x74c3d4 | CTaskComplexStuckInAir
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 */

void __thiscall CTaskComplexStuckInAir::CTaskComplexStuckInAir(CTaskComplexStuckInAir *this)

{
  CTaskComplexStuckInAir(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a4c` | **CALL** | `` | `(ram, 0x74c3d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexStuckInAir * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322a40 | — |
| stmt_0 | StmtNode | call | 0x322a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x74c3d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a4c | (ram, 0x74c3d4, 8)((register, 0x4000, 8)) |  | (ram, 0x74c3d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a40\n0x322a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a40 | 0x322a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a40\n0x322a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a40 | 0x322a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74c3d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexStuckInAir["CTaskComplexStuckInAir"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexStuckInAir
    CTaskComplexStuckInAir_callee["CTaskComplexStuckInAir"]
    CTaskComplexStuckInAir -->|"call"| CTaskComplexStuckInAir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexStuckInAir` | `CTaskComplexStuckInAir` | `0x74c3d4` | `0x322a4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5517e4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexStuckInAir::CTaskComplexStuckInAir | CTaskComplexStuckInAir | DATA | Yes | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
