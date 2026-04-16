# Function: `GetSubTaskType`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::GetSubTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735b58` |
| **Signature** | `int GetSubTaskType(int iProgress, bool bLastRoutePointIsTarget, CPointRoute * route)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x735b58` .. `0x735b8f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2309
DWARF DIE: fc0391
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x735b58
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: int GetSubTaskType(int iProgress, bool bLastRoutePointIsTarget, CPointRoute * route)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 */

/* TaskGoTo.cpp:2309
   DWARF DIE: fc0391
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CTaskComplexFollowNodeRoute::GetSubTaskType
              (int iProgress,bool bLastRoutePointIsTarget,CPointRoute *route)

{
  int iVar1;
  
                    /* Unresolved local var: int iSubTaskType@[DW_OP_consts: +200;
                       DW_OP_stack_value] */
  if (!bLastRoutePointIsTarget) {
    return 900;
  }
  if (route->m_iRouteSize == iProgress) {
    return 0x516;
  }
  iVar1 = 0x387;
  if (iProgress + 1 != route->m_iRouteSize) {
    iVar1 = 900;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735b58` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 1 | `0x735b58` | **CBRANCH** | `` | `(ram, 0x735b70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x735b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 3 | `0x735b5c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x735b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 5 | `0x735b64` | **CBRANCH** | `` | `(ram, 0x735b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x735b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x735b6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 8 | `0x735b74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x735b74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 10 | `0x735b78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x735b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 12 | `0x735b88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x735b88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x735b88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 15 | `0x735b88` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 16 | `0x735b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x735b8c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLastRoutePointIsTarget | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| iProgress | (register, 0x4000, 4) | ? | — | 12 | 25 | 13 |
| route | (register, 0x4010, 8) | ? | — | 85 | 85 | 0 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 51 | 60 | 9 |
| iVar1 | (register, 0x4040, 4) | ? | — | 51 | 70 | 19 |
| iVar1 | (register, 0x4050, 4) | ? | — | 51 | 74 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLastRoutePointIsTarget | bool | 1 |
| iProgress | int | 1 |
| route | CPointRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iProgress | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x735b88 | COPY@0x735b8c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x735b58 | — |
| block_1 | BlockNode | B1 | 0x735b70 | — |
| block_2 | BlockNode | B2 | 0x735b5c | — |
| block_3 | BlockNode | B3 | 0x735b78 | — |
| block_4 | BlockNode | B4 | 0x735b88 | — |
| block_5 | BlockNode | B5 | 0x735b88 | — |
| block_6 | BlockNode | B6 | 0x735b68 | — |
| stmt_0 | StmtNode | assignment | 0x735b58 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x735b58 | 1 |
| expr_3 | ExprNode | None (ram, 0x735b70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x735b5c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x735b5c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x735b60 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x735b64 | 5 |
| expr_11 | ExprNode | None (ram, 0x735b78, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x735b6c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x735b6c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_16 | StmtNode | return | 0x735b74 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x735b74 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x384, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x735b78 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x735b80 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x735b88 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x735b88 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x735b88 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x735b88 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (const, 0x384, 4) | — | — |
| stmt_32 | StmtNode | return | 0x735b8c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x735b8c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735b58 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 1 | 0x735b58 | if ((unique, 0x30c00, 1)) goto (ram, 0x735b70, 1) |  | (ram, 0x735b70, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x735b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 3 | 0x735b5c | (unique, 0x10000013, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x735b60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x735b64 | if ((register, 0x108, 1)) goto (ram, 0x735b78, 1) |  | (ram, 0x735b78, 1), (register, 0x108, 1) | inferred |
| 6 | 0x735b6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x735b6c | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 8 | 0x735b74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x735b74 | (register, 0x4000, 4) = copy((const, 0x384, 4)) | (register, 0x4000, 4) | (const, 0x384, 4) | inferred |
| 10 | 0x735b78 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 11 | 0x735b80 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x735b88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x735b88 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 14 | 0x735b88 | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 15 | 0x735b88 | (register, 0x4050, 4) = copy((const, 0x384, 4)) | (register, 0x4050, 4) | (const, 0x384, 4) | inferred |
| 16 | 0x735b8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x735b8c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x735b58\n0x735b58"]
    BB1["Block 1\n0x735b70\n0x735b74"]
    BB2["Block 2\n0x735b5c\n0x735b64"]
    BB3["Block 3\n0x735b78\n0x735b88"]
    BB4["Block 4\n0x735b88\n0x735b88"]
    BB5["Block 5\n0x735b88\n0x735b8c"]
    BB6["Block 6\n0x735b68\n0x735b6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735b58 | 0x735b58 | 0 | 2 |
| 1 | 0x735b70 | 0x735b74 | 1 | 0 |
| 2 | 0x735b5c | 0x735b64 | 1 | 2 |
| 3 | 0x735b78 | 0x735b88 | 1 | 2 |
| 4 | 0x735b88 | 0x735b88 | 1 | 1 |
| 5 | 0x735b88 | 0x735b8c | 2 | 0 |
| 6 | 0x735b68 | 0x735b6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x735b58\n0x735b5b"]
    BB1["Block 1\n0x735b5c\n0x735b67"]
    BB2["Block 2\n0x735b68\n0x735b6f"]
    BB3["Block 3\n0x735b70\n0x735b77"]
    BB4["Block 4\n0x735b78\n0x735b8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x735b58 | 0x735b5b | 1 |
| 1 | 0x735b5c | 0x735b67 | 3 |
| 2 | 0x735b68 | 0x735b6f | 2 |
| 3 | 0x735b70 | 0x735b77 | 2 |
| 4 | 0x735b78 | 0x735b8f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLastRoutePointIsTarget | bool |
| parameter | iProgress | int |
| parameter | route | CPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a30` | — | — | INDIRECTION | No | Yes |
| `0x8fa5e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x735b70` | CTaskComplexFollowNodeRoute::GetSubTaskType | CTaskComplexFollowNodeRoute::GetSubTaskType | CTaskComplexFollowNodeRoute | CONDITIONAL_JUMP | No | Yes |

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
