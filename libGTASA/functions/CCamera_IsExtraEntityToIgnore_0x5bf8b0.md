# Function: `IsExtraEntityToIgnore`

> **Qualified Name:** `CCamera::IsExtraEntityToIgnore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf8b0` |
| **Signature** | `bool IsExtraEntityToIgnore(CCamera * this, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5bf8b0` .. `0x5bf8f3` |

## Function Metadata

**Comment:**

Camera.cpp:16646
DWARF DIE: 98439b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsExtraEntityToIgnore(CCamera * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf8b0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsExtraEntityToIgnore(CCamera * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16646
   DWARF DIE: 98439b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsExtraEntityToIgnore(CCamera * this, CEntity * pEntity) */

bool __thiscall CCamera::IsExtraEntityToIgnore(CCamera *this,CEntity *pEntity)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_numExtrasEntitysToIgnore < 1) {
    return false;
  }
  lVar1 = 0;
  do {
    if (this->m_pExtrasEntitysToIgnore[lVar1] == pEntity) {
      return true;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_numExtrasEntitysToIgnore);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf8b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bf8b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5bf8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf8b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x5bf8b8` | **CBRANCH** | `` | `(ram, 0x5bf8e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5bf8bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5bf8c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x5bf8c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5bf8c4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0xc78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf8c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5bf8c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x5bf8cc` | **CBRANCH** | `` | `(ram, 0x5bf8ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5bf8d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x5bf8d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x5bf8d8` | **CBRANCH** | `` | `(ram, 0x5bf8c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5bf8e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5bf8e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x5bf8e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5bf8e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x5bf8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5bf8f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 95 | 98 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 41 | 88 | 47 |
| lVar1 | (register, 0x4048, 8) | ? | — | 41 | 100 | 59 |
| lVar1 | (register, 0x4048, 8) | ? | — | 15 | 88 | 73 |
| pEntity | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x5bf8c4 | PTRADD@0x5bf8c4, INT_ADD@0x5bf8d0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf8b0 | — |
| block_1 | BlockNode | B1 | 0x5bf8e4 | — |
| block_2 | BlockNode | B2 | 0x5bf8bc | — |
| block_3 | BlockNode | B3 | 0x5bf8c4 | — |
| block_4 | BlockNode | B4 | 0x5bf8ec | — |
| block_5 | BlockNode | B5 | 0x5bf8d0 | — |
| block_6 | BlockNode | B6 | 0x5bf8dc | — |
| stmt_0 | StmtNode | load | 0x5bf8b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf8b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf8b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf8b8 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5bf8b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5bf8e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf8bc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5bf8c4 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf8c4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf8c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0xc78, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf8c4 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf8c8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5bf8cc | 11 |
| expr_23 | ExprNode | None (ram, 0x5bf8ec, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf8d0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf8d8 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5bf8d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x5bf8c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5bf8e0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf8e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5bf8e8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf8e8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5bf8f0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf8f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf8b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bf8b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x5bf8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 3 | 0x5bf8b8 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x5bf8b8 | if ((unique, 0x2400, 1)) goto (ram, 0x5bf8e4, 1) |  | (ram, 0x5bf8e4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5bf8bc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5bf8c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x5bf8c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x5bf8c4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc78, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0xc78, 8) | inferred |
| 9 | 0x5bf8c4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5bf8c8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x5bf8cc | if ((register, 0x108, 1)) goto (ram, 0x5bf8ec, 1) |  | (ram, 0x5bf8ec, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5bf8d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x5bf8d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x5bf8d8 | if ((unique, 0x2400, 1)) goto (ram, 0x5bf8c4, 1) |  | (ram, 0x5bf8c4, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x5bf8e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5bf8e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x5bf8e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5bf8e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x5bf8f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5bf8f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf8b0\n0x5bf8b8"]
    BB1["Block 1\n0x5bf8e4\n0x5bf8e8"]
    BB2["Block 2\n0x5bf8bc\n0x5bf8c0"]
    BB3["Block 3\n0x5bf8c4\n0x5bf8cc"]
    BB4["Block 4\n0x5bf8ec\n0x5bf8f0"]
    BB5["Block 5\n0x5bf8d0\n0x5bf8d8"]
    BB6["Block 6\n0x5bf8dc\n0x5bf8e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf8b0 | 0x5bf8b8 | 0 | 2 |
| 1 | 0x5bf8e4 | 0x5bf8e8 | 1 | 0 |
| 2 | 0x5bf8bc | 0x5bf8c0 | 1 | 1 |
| 3 | 0x5bf8c4 | 0x5bf8cc | 2 | 2 |
| 4 | 0x5bf8ec | 0x5bf8f0 | 1 | 0 |
| 5 | 0x5bf8d0 | 0x5bf8d8 | 1 | 2 |
| 6 | 0x5bf8dc | 0x5bf8e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf8b0\n0x5bf8bb"]
    BB1["Block 1\n0x5bf8bc\n0x5bf8c3"]
    BB2["Block 2\n0x5bf8c4\n0x5bf8cf"]
    BB3["Block 3\n0x5bf8d0\n0x5bf8db"]
    BB4["Block 4\n0x5bf8dc\n0x5bf8e3"]
    BB5["Block 5\n0x5bf8e4\n0x5bf8eb"]
    BB6["Block 6\n0x5bf8ec\n0x5bf8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf8b0 | 0x5bf8bb | 3 |
| 1 | 0x5bf8bc | 0x5bf8c3 | 2 |
| 2 | 0x5bf8c4 | 0x5bf8cf | 3 |
| 3 | 0x5bf8d0 | 0x5bf8db | 3 |
| 4 | 0x5bf8dc | 0x5bf8e3 | 2 |
| 5 | 0x5bf8e4 | 0x5bf8eb | 2 |
| 6 | 0x5bf8ec | 0x5bf8f3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsExtraEntityToIgnore["IsExtraEntityToIgnore"]
    IsExtraEntityToIgnore_caller["IsExtraEntityToIgnore"]
    IsExtraEntityToIgnore_caller --> IsExtraEntityToIgnore
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsExtraEntityToIgnore` | `CCamera` | `0x3290b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945908` | — | — | DATA | No | Yes |
| `0x3290bc` | CCamera::IsExtraEntityToIgnore | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e90` | — | — | INDIRECTION | No | Yes |
| `0x8cdb10` | — | — | DATA | No | Yes |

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
