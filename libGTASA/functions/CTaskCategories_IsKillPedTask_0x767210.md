# Function: `IsKillPedTask`

> **Qualified Name:** `CTaskCategories::IsKillPedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767210` |
| **Signature** | `void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool * bIsKillPlayerTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskCategories` |
| **Class** | `CTaskCategories` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x767210` .. `0x767253` |

## Function Metadata

**Comment:**

TaskTypes.cpp:58
DWARF DIE: 10900b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767210
 * Qualified namespace: CTaskCategories
 * Class / struct (namespace): CTaskCategories
 * Signature: void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool * bIsKillPlayerTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: bool * | bool
 */

/* TaskTypes.cpp:58
   DWARF DIE: 10900b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskCategories::IsKillPedTask(CTask *pTask,bool *bIsKillPedTask,bool *bIsKillPlayerTask)

{
  int iVar1;
  
                    /* Unresolved local var: int iTaskType@[???] */
  *bIsKillPedTask = false;
  *bIsKillPlayerTask = false;
  iVar1 = (*pTask->_vptr_CTask[5])();
  if (iVar1 - 0x3fbU < 3) {
    *bIsKillPedTask = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x767224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x767228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 3 | `0x767228` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76722c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x76722c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x767230` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x767234` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fb, 4)` | Integer subtraction |
| 8 | `0x76723c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 9 | `0x76723c` | **CBRANCH** | `` | `(ram, 0x767248, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x767244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x767250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| pTask | (register, 0x4000, 8) | ? | — | 104 | 104 | 0 |
| bIsKillPlayerTask | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| bIsKillPedTask | (register, 0x4008, 8) | ? | — | 20 | 50 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |
| bIsKillPlayerTask | bool * | 1 |
| bIsKillPedTask | bool * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767210 | — |
| block_1 | BlockNode | B1 | 0x767240 | — |
| block_2 | BlockNode | B2 | 0x767248 | — |
| stmt_0 | StmtNode | store | 0x767220 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | store | 0x767224 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x767228 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767228 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x76722c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76722c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x767230 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x767234 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76723c | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x76723c | 9 |
| expr_19 | ExprNode | None (ram, 0x767248, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | store | 0x767244 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x767250 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767220 | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 1 | 0x767224 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 2 | 0x767228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 3 | 0x767228 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76722c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x76722c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x767230 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x767234 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fb, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fb, 4) | exact |
| 8 | 0x76723c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 9 | 0x76723c | if ((unique, 0x1d00, 1)) goto (ram, 0x767248, 1) |  | (ram, 0x767248, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x767244 | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 11 | 0x767250 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x767210\n0x76723c"]
    BB1["Block 1\n0x767240\n0x767244"]
    BB2["Block 2\n0x767248\n0x767250"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767210 | 0x76723c | 0 | 2 |
| 1 | 0x767240 | 0x767244 | 1 | 1 |
| 2 | 0x767248 | 0x767250 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x767210\n0x76723f"]
    BB1["Block 1\n0x767240\n0x767247"]
    BB2["Block 2\n0x767248\n0x767253"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767210 | 0x76723f | 12 |
| 1 | 0x767240 | 0x767247 | 2 |
| 2 | 0x767248 | 0x767253 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |
| parameter | bIsKillPlayerTask | bool * |
| parameter | bIsKillPedTask | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsKillPedTask["IsKillPedTask"]
    IsKillPedTask_caller["IsKillPedTask"]
    IsKillPedTask_caller --> IsKillPedTask
    None_callee[""]
    IsKillPedTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsKillPedTask` | `CTaskCategories` | `0x323bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x767230` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ea8` | — | — | DATA | No | Yes |
| `0x323bfc` | CTaskCategories::IsKillPedTask | CTaskCategories | COMPUTED_CALL | Yes | Yes |
| `0x884498` | — | — | INDIRECTION | No | Yes |
| `0x901558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskCategories::IsKillPedTask | CTaskCategories | WRITE | Yes | Yes |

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

