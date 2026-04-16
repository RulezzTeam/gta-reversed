# Function: `SetCamCollisionVarDataSet`

> **Qualified Name:** `CCamera::SetCamCollisionVarDataSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf818` |
| **Signature** | `void SetCamCollisionVarDataSet(int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5bf818` .. `0x5bf85f` |

## Function Metadata

**Comment:**

Camera.cpp:16238
DWARF DIE: 98437f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf818
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCamCollisionVarDataSet(int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Camera.cpp:16238
   DWARF DIE: 98437f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCamera::SetCamCollisionVarDataSet(int32 id)

{
  if ((uint)gCurCamColVars != id) {
    gCurCamColVars = (uint8)id;
    gCurDistForCam = 1.0;
    gpCamColVars = gCamColVars + id;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5bf824` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9858bc, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5bf828` | **CBRANCH** | `` | `(ram, 0x5bf85c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5bf838` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5bf844` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5bf854` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5bf854` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x985994, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf854` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5bf85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x5bf85c` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 10 | `0x5bf85c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5bf85c` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 12 | `0x5bf85c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5bf85c` | **COPY** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8)` | Direct copy/assignment of a value |
| 14 | `0x5bf85c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 4) | ? | — | 10 | 54 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf818 | — |
| block_1 | BlockNode | B1 | 0x5bf82c | — |
| block_2 | BlockNode | B2 | 0x5bf85c | — |
| stmt_0 | StmtNode | assignment | 0x5bf824 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf824 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (ram, 0x9858bc, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5bf828 | 2 |
| expr_5 | ExprNode | None (ram, 0x5bf85c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf838 | 3 |
| expr_7 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf844 | 4 |
| expr_9 | ExprNode | (ram, 0x985520, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf854 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf854 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x985994, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf854 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_16 | StmtNode | return | 0x5bf85c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf85c | 9 |
| expr_19 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf85c | 10 |
| expr_21 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf85c | 11 |
| expr_23 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf85c | 12 |
| expr_25 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf85c | 13 |
| expr_27 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf85c | 14 |
| expr_29 | ExprNode | (ram, 0xcbba20, 8) (ram, 0xcbba20, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf824 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5bf824 | (register, 0x4048, 4) = int_zext((ram, 0x9858bc, 1)) | (register, 0x4048, 4) | (ram, 0x9858bc, 1) | inferred |
| 2 | 0x5bf828 | if ((register, 0x108, 1)) goto (ram, 0x5bf85c, 1) |  | (ram, 0x5bf85c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5bf838 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5bf844 | (ram, 0x985520, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x985520, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x5bf854 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x5bf854 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x985994, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x985994, 8) | inferred |
| 7 | 0x5bf854 | (register, 0x4040, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5bf85c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x5bf85c | (ram, 0x985520, 4) = copy((ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4) | inferred |
| 10 | 0x5bf85c | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 11 | 0x5bf85c | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 12 | 0x5bf85c | (ram, 0x9858bc, 1) = phi((ram, 0x9858bc, 1), (unique, 0x74700, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (unique, 0x74700, 1) | inferred |
| 13 | 0x5bf85c | (ram, 0xcbba20, 8) = copy((ram, 0xcbba20, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8) | inferred |
| 14 | 0x5bf85c | (ram, 0xcbba20, 8) = phi((ram, 0xcbba20, 8), (register, 0x4040, 8)) | (ram, 0xcbba20, 8) | (ram, 0xcbba20, 8), (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf818\n0x5bf828"]
    BB1["Block 1\n0x5bf82c\n0x5bf858"]
    BB2["Block 2\n0x5bf85c\n0x5bf85c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf818 | 0x5bf828 | 0 | 2 |
| 1 | 0x5bf82c | 0x5bf858 | 1 | 1 |
| 2 | 0x5bf85c | 0x5bf85c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf818\n0x5bf82b"]
    BB1["Block 1\n0x5bf82c\n0x5bf85b"]
    BB2["Block 2\n0x5bf85c\n0x5bf85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf818 | 0x5bf82b | 5 |
| 1 | 0x5bf82c | 0x5bf85b | 12 |
| 2 | 0x5bf85c | 0x5bf85f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877e80` | — | — | INDIRECTION | No | Yes |
| `0x8cdae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCamera::SetCamCollisionVarDataSet | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
