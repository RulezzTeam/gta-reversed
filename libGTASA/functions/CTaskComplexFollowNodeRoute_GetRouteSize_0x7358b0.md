# Function: `GetRouteSize`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::GetRouteSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7358b0` |
| **Signature** | `int GetRouteSize(CTaskComplexFollowNodeRoute * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7358b0` .. `0x7358c7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2205
DWARF DIE: fbffe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetRouteSize(CTaskComplexFollowNodeRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7358b0
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: int GetRouteSize(CTaskComplexFollowNodeRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 */

/* TaskGoTo.cpp:2205
   DWARF DIE: fbffe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetRouteSize(CTaskComplexFollowNodeRoute * this) */

int __thiscall CTaskComplexFollowNodeRoute::GetRouteSize(CTaskComplexFollowNodeRoute *this)

{
  if (this->m_pPointRoute != (CPointRoute *)0x0) {
    return this->m_pPointRoute->m_iRouteSize;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7358b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7358b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7358b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7358b4` | **CBRANCH** | `` | `(ram, 0x7358c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7358b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x7358b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7358bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x7358bc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 8 | `0x7358c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x7358c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7358b0 | — |
| block_1 | BlockNode | B1 | 0x7358c0 | — |
| block_2 | BlockNode | B2 | 0x7358b8 | — |
| stmt_0 | StmtNode | load | 0x7358b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7358b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7358b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7358b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7358c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7358b8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7358b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7358bc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7358bc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | return | 0x7358c4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7358c4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7358b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7358b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x7358b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7358b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7358c0, 1) |  | (ram, 0x7358c0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7358b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x7358b8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7358bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x7358bc | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x7358c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x7358c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7358b0\n0x7358b4"]
    BB1["Block 1\n0x7358c0\n0x7358c4"]
    BB2["Block 2\n0x7358b8\n0x7358bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7358b0 | 0x7358b4 | 0 | 2 |
| 1 | 0x7358c0 | 0x7358c4 | 1 | 0 |
| 2 | 0x7358b8 | 0x7358bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7358b0\n0x7358b7"]
    BB1["Block 1\n0x7358b8\n0x7358bf"]
    BB2["Block 2\n0x7358c0\n0x7358c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7358b0 | 0x7358b7 | 2 |
| 1 | 0x7358b8 | 0x7358bf | 2 |
| 2 | 0x7358c0 | 0x7358c7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a10` | — | — | INDIRECTION | No | Yes |
| `0x8fa578` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
