# Function: `IsFollowPedTask`

> **Qualified Name:** `CTaskCategories::IsFollowPedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767254` |
| **Signature** | `void IsFollowPedTask(CTask * pTask, bool * bIsFollowPedTask, bool * bIsFollowPlayerTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskCategories` |
| **Class** | `CTaskCategories` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x767254` .. `0x76725f` |

## Function Metadata

**Comment:**

TaskTypes.cpp:76
DWARF DIE: 10900f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767254
 * Qualified namespace: CTaskCategories
 * Class / struct (namespace): CTaskCategories
 * Signature: void IsFollowPedTask(CTask * pTask, bool * bIsFollowPedTask, bool * bIsFollowPlayerTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool * | bool
 * TYPE: CTask * | CTask
 */

/* TaskTypes.cpp:76
   DWARF DIE: 10900f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskCategories::IsFollowPedTask(CTask *pTask,bool *bIsFollowPedTask,bool *bIsFollowPlayerTask)

{
  *bIsFollowPedTask = false;
  *bIsFollowPlayerTask = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x767258` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x76725c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsFollowPedTask | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| pTask | (register, 0x4000, 8) | ? | — | — | — | — |
| bIsFollowPlayerTask | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsFollowPedTask | bool * | 1 |
| pTask | CTask * | 1 |
| bIsFollowPlayerTask | bool * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767254 | — |
| stmt_0 | StmtNode | store | 0x767254 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | store | 0x767258 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | return | 0x76725c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767254 | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 1 | 0x767258 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 2 | 0x76725c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767254\n0x76725c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767254 | 0x76725c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767254\n0x76725f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767254 | 0x76725f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsFollowPedTask | bool * |
| parameter | pTask | CTask * |
| parameter | bIsFollowPlayerTask | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsFollowPedTask["IsFollowPedTask"]
    IsFollowPedTask_caller["IsFollowPedTask"]
    IsFollowPedTask_caller --> IsFollowPedTask
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFollowPedTask` | `CTaskCategories` | `0x3219e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941da0` | — | — | DATA | No | Yes |
| `0x3219ec` | CTaskCategories::IsFollowPedTask | CTaskCategories | COMPUTED_CALL | Yes | Yes |
| `0x8844a0` | — | — | INDIRECTION | No | Yes |
| `0x901578` | — | — | DATA | No | Yes |

## Class Context: `CTaskCategories`

```mermaid
classDiagram
    class CTaskCategories {
        undefined ?
        IsFollowPedTask()
        IsKillPedTask()
        ComputeTaskCategory()
        ComputeTaskCategory()
        IsKillPedTask()
    }
    note "No inheritance relations found"
```

