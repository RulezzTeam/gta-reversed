# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CCollision::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c40c` |
| **Signature** | `void CalculateTrianglePlanes(CColModel * pModel)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x49c40c` .. `0x49c41b` |

## Function Metadata

**Comment:**

Collision.cpp:959
DWARF DIE: 49d32e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c40c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void CalculateTrianglePlanes(CColModel * pModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * TYPE: CColModel * | CColModel
 */

/* Collision.cpp:959
   DWARF DIE: 49d32e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCollision::CalculateTrianglePlanes(CColModel *pModel)

{
                    /* Unresolved local var: CCollisionData * pColData@[???] */
  if (pModel->m_pColData != (CCollisionData *)0x0) {
    CalculateTrianglePlanes(pModel->m_pColData);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c40c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x49c40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x49c410` | **CBRANCH** | `` | `(ram, 0x49c418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49c414` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x49c414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x49c418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModel | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModel | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c40c | — |
| block_1 | BlockNode | B1 | 0x49c418 | — |
| block_2 | BlockNode | B2 | 0x49c414 | — |
| stmt_0 | StmtNode | load | 0x49c40c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c40c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c410 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x49c410 | 3 |
| expr_7 | ExprNode | None (ram, 0x49c418, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x49c414 | 4 |
| expr_9 | ExprNode | None (ram, 0x49c41c, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x49c414 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x49c418 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c40c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x49c40c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x49c410 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c410 | if ((unique, 0x31600, 1)) goto (ram, 0x49c418, 1) |  | (ram, 0x49c418, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x49c414 | (ram, 0x49c41c, 8)((register, 0x4000, 8)) |  | (ram, 0x49c41c, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x49c414 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x49c418 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49c40c\n0x49c410"]
    BB1["Block 1\n0x49c418\n0x49c418"]
    BB2["Block 2\n0x49c414\n0x49c414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c40c | 0x49c410 | 0 | 2 |
| 1 | 0x49c418 | 0x49c418 | 1 | 0 |
| 2 | 0x49c414 | 0x49c414 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49c40c\n0x49c413"]
    BB1["Block 1\n0x49c414\n0x49c417"]
    BB2["Block 2\n0x49c418\n0x49c41b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c40c | 0x49c413 | 2 |
| 1 | 0x49c414 | 0x49c417 | 1 |
| 2 | 0x49c418 | 0x49c41b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c41c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> CalculateTrianglePlanes
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CalculateTrianglePlanes -->|"call"| CalculateTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollision` | `0x319d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x49c414` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df68` | — | — | DATA | No | Yes |
| `0x319d7c` | CCollision::CalculateTrianglePlanes | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d68` | — | — | INDIRECTION | No | Yes |
| `0x8b0de8` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

