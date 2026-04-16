# Function: `IsTaskPtr`

> **Qualified Name:** `CTask::IsTaskPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321fe0` |
| **Signature** | `bool IsTaskPtr(void * pData)` |
| **Return Type** | `bool` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321fe0` .. `0x321fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321fe0
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: bool IsTaskPtr(void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTaskPtr @ 0x6d7350 | CTask
 * TYPE: bool | bool
 * TYPE: void * | void
 */

bool CTask::IsTaskPtr(void *pData)

{
  bool bVar1;
  
  bVar1 = IsTaskPtr(pData);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321fec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d7350, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x321fec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321fe0 | — |
| stmt_0 | StmtNode | call | 0x321fec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d7350, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x321fec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321fec | (register, 0x4000, 1) = (ram, 0x6d7350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6d7350, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321fec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x321fec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fe0\n0x321fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321fe0 | 0x321fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fe0\n0x321fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321fe0 | 0x321fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTaskPtr["IsTaskPtr"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsTaskPtr
    IsTaskPtr_callee["IsTaskPtr"]
    IsTaskPtr -->|"call"| IsTaskPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskComplexBeInGroup` | `0x6f54b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTaskPtr` | `CTask` | `0x6d7350` | `0x321fec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5504` | CTaskComplexBeInGroup::MakeAbortable | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5528` | CTaskComplexBeInGroup::MakeAbortable | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTask::IsTaskPtr | CTask | DATA | Yes | Yes |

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
