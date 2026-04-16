# Function: `~CTask`

> **Qualified Name:** `CTask::~CTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7348` |
| **Signature** | `void ~CTask(CTask * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d7348` .. `0x6d734b` |

## Function Metadata

**Comment:**

Task.cpp:15
DWARF DIE: e7be9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTask(CTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7348
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: void ~CTask(CTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTask * | CTask
 */

/* Task.cpp:15
   DWARF DIE: e7be9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTask(CTask * this) */

void __thiscall CTask::~CTask(CTask *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTask * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7348 | — |
| stmt_0 | StmtNode | return | 0x6d7348 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7348 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7348\n0x6d7348"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7348 | 0x6d7348 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7348\n0x6d734b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7348 | 0x6d734b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTask["~CTask"]
    _CTask_caller["~CTask"]
    _CTask_caller --> _CTask
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTask` | `CTask` | `0x330470` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492e8` | — | — | DATA | No | Yes |
| `0x33047c` | CTask::~CTask | CTask | COMPUTED_CALL | Yes | Yes |
| `0x87ea10` | — | — | INDIRECTION | No | Yes |
| `0x8ea0e0` | — | — | DATA | No | Yes |
| `0x92b808` | — | — | DATA | No | Yes |
| `0x92bce8` | — | — | DATA | No | Yes |
| `0x92bf60` | — | — | DATA | No | Yes |
| `0x92bfc8` | — | — | DATA | No | Yes |
| `0x932830` | — | — | DATA | No | Yes |
| `0x9333e8` | — | — | DATA | No | Yes |
| `0x933440` | — | — | DATA | No | Yes |
| `0x934300` | — | — | DATA | No | Yes |
| `0x935b68` | — | — | DATA | No | Yes |
| `0x935c38` | — | — | DATA | No | Yes |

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
