# Function: `CreateTask`

> **Qualified Name:** `CTask::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c1b0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c1b0` .. `0x32c1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c1b0
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTask @ 0x677a3c | CTask
 * TYPE: CTask * | CTask
 */

CTask * CTask::CreateTask(void)

{
  CTask *pCVar1;
  
  pCVar1 = CreateTask();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x677a3c, 8)` | Direct function call |
| 1 | `0x32c1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c1b0 | — |
| stmt_0 | StmtNode | call | 0x32c1bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x677a3c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c1bc | (register, 0x4000, 8) = (ram, 0x677a3c, 8)() | (register, 0x4000, 8) | (ram, 0x677a3c, 8) | inferred |
| 1 | 0x32c1bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c1b0\n0x32c1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c1b0 | 0x32c1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c1b0\n0x32c1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c1b0 | 0x32c1bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x677a3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    Load_caller["Load"]
    Load_caller --> CreateTask
    CreateTask_callee["CreateTask"]
    CreateTask -->|"call"| CreateTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTaskSequences` | `0x6f5268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateTask` | `CTask` | `0x677a3c` | `0x32c1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f52cc` | CTaskSequences::Load | CTaskSequences | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTask::CreateTask | CTask | DATA | Yes | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
