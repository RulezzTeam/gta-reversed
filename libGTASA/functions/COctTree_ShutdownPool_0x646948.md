# Function: `ShutdownPool`

> **Qualified Name:** `COctTree::ShutdownPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646948` |
| **Signature** | `void ShutdownPool(void)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x646948` .. `0x64699f` |

## Function Metadata

**Comment:**

OctTree.cpp:89
DWARF DIE: bd2aa6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646948
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void ShutdownPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 */

/* OctTree.cpp:89
   DWARF DIE: bd2aa6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void COctTree::ShutdownPool(void)

{
                    /* Begin: inline void Flush(CPool<COctTree,_COctTree> * this) */
  if (0 < gOctTreePool.m_nSize) {
    if (gOctTreePool.m_bOwnsArrays) {
      if (gOctTreePool.m_aStorage != (StorageType *)0x0) {
        operator_delete__(gOctTreePool.m_aStorage);
      }
      if (gOctTreePool.m_aFlags != (uint8 *)0x0) {
        operator_delete__(gOctTreePool.m_aFlags);
      }
    }
    gOctTreePool.m_aFlags = (uint8 *)0x0;
    gOctTreePool.m_nSize = 0;
    gOctTreePool.m_nFreeIndex = 0;
    gOctTreePool.m_aStorage = (StorageType *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64695c` | **SUBPIECE** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x646964` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd43648, 4)` | Signed integer less-than (<) |
| 2 | `0x646964` | **CBRANCH** | `` | `(ram, 0x646994, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x64696c` | **CBRANCH** | `` | `(ram, 0x64698c, 1), (ram, 0xd43650, 1)` | Conditional branch based on boolean condition |
| 4 | `0x646978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd43638, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x646978` | **CBRANCH** | `` | `(ram, 0x646980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x64697c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd43638, 8)` | Direct function call |
| 7 | `0x64697c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64697c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64697c` | **INDIRECT** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64697c` | **INDIRECT** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x646980` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x646980` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x646980` | **MULTIEQUAL** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8), (ram, 0xd43648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x646980` | **MULTIEQUAL** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (ram, 0xd43650, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x646984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd43640, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x646984` | **CBRANCH** | `` | `(ram, 0x64698c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x646988` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd43640, 8)` | Direct function call |
| 18 | `0x646988` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x646988` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x646988` | **INDIRECT** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x646988` | **INDIRECT** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x64698c` | **COPY** | `(ram, 0xd43640, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x64698c` | **MULTIEQUAL** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x64698c` | **PIECE** | `(ram, 0xd43648, 8)` | `(ram, 0xd4364c, 4), (ram, 0xd43648, 4)` | Concatenate two values into a larger one |
| 25 | `0x64698c` | **COPY** | `(ram, 0xd43648, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x64698c` | **COPY** | `(ram, 0xd4364c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x646990` | **COPY** | `(ram, 0xd43638, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x646994` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x646994` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x646994` | **MULTIEQUAL** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8), (ram, 0xd43648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x646994` | **MULTIEQUAL** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1), (ram, 0xd43650, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x64699c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x64699c` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 34 | `0x64699c` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 35 | `0x64699c` | **COPY** | `(ram, 0xd43648, 8)` | `(ram, 0xd43648, 8)` | Direct copy/assignment of a value |
| 36 | `0x64699c` | **COPY** | `(ram, 0xd43650, 1)` | `(ram, 0xd43650, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646948 | — |
| block_1 | BlockNode | B1 | 0x646968 | — |
| block_2 | BlockNode | B2 | 0x646970 | — |
| block_3 | BlockNode | B3 | 0x64697c | — |
| block_4 | BlockNode | B4 | 0x646980 | — |
| block_5 | BlockNode | B5 | 0x646988 | — |
| block_6 | BlockNode | B6 | 0x64698c | — |
| block_7 | BlockNode | B7 | 0x646994 | — |
| stmt_0 | StmtNode | assignment | 0x64695c | 0 |
| expr_1 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x646964 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd43648, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x646964 | 2 |
| expr_5 | ExprNode | None (ram, 0x646994, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x64696c | 3 |
| expr_7 | ExprNode | None (ram, 0x64698c, 1), (ram, 0xd43650, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x646978 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (ram, 0xd43638, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x646978 | 5 |
| expr_11 | ExprNode | None (ram, 0x646980, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x64697c | 6 |
| expr_13 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd43638, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64697c | 7 |
| expr_15 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64697c | 8 |
| expr_17 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64697c | 9 |
| expr_19 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64697c | 10 |
| expr_21 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x646980 | 11 |
| expr_23 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x646980 | 12 |
| expr_25 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x646980 | 13 |
| expr_27 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8), (ram, 0xd43648, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x646980 | 14 |
| expr_29 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (ram, 0xd43650, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x646984 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0xd43640, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x646984 | 16 |
| expr_33 | ExprNode | None (ram, 0x64698c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x646988 | 17 |
| expr_35 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd43640, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x646988 | 18 |
| expr_37 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x646988 | 19 |
| expr_39 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x646988 | 20 |
| expr_41 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x646988 | 21 |
| expr_43 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64698c | 22 |
| expr_45 | ExprNode | (ram, 0xd43640, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x64698c | 23 |
| expr_47 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x64698c | 24 |
| expr_49 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd4364c, 4), (ram, 0xd43648, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64698c | 25 |
| expr_51 | ExprNode | (ram, 0xd43648, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64698c | 26 |
| expr_53 | ExprNode | (ram, 0xd4364c, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x646990 | 27 |
| expr_55 | ExprNode | (ram, 0xd43638, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x646994 | 28 |
| expr_57 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x646994 | 29 |
| expr_59 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x646994 | 30 |
| expr_61 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8), (ram, 0xd43648, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x646994 | 31 |
| expr_63 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1), (ram, 0xd43650, 1) | — | — |
| stmt_64 | StmtNode | return | 0x64699c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64699c | 33 |
| expr_67 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64699c | 34 |
| expr_69 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64699c | 35 |
| expr_71 | ExprNode | (ram, 0xd43648, 8) (ram, 0xd43648, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x64699c | 36 |
| expr_73 | ExprNode | (ram, 0xd43650, 1) (ram, 0xd43650, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64695c | (ram, 0xd43648, 4) = subpiece((ram, 0xd43648, 8), (const, 0x0, 8)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 8), (const, 0x0, 8) | inferred |
| 1 | 0x646964 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd43648, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd43648, 4) | inferred |
| 2 | 0x646964 | if ((unique, 0x2400, 1)) goto (ram, 0x646994, 1) |  | (ram, 0x646994, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x64696c | if ((ram, 0xd43650, 1)) goto (ram, 0x64698c, 1) |  | (ram, 0x64698c, 1), (ram, 0xd43650, 1) | inferred |
| 4 | 0x646978 | (unique, 0x31600, 1) = int_notequal((ram, 0xd43638, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd43638, 8), (const, 0x0, 8) | inferred |
| 5 | 0x646978 | if ((unique, 0x31600, 1)) goto (ram, 0x646980, 1) |  | (ram, 0x646980, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x64697c | (ram, 0x31de60, 8)((ram, 0xd43638, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd43638, 8) | inferred |
| 7 | 0x64697c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x32, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x32, 4) | inferred |
| 8 | 0x64697c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x32, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x32, 4) | inferred |
| 9 | 0x64697c | (ram, 0xd43648, 8) = indirect((ram, 0xd43648, 8), (const, 0x32, 4)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8), (const, 0x32, 4) | inferred |
| 10 | 0x64697c | (ram, 0xd43650, 1) = indirect((ram, 0xd43650, 1), (const, 0x32, 4)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (const, 0x32, 4) | inferred |
| 11 | 0x646980 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 12 | 0x646980 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 13 | 0x646980 | (ram, 0xd43648, 8) = phi((ram, 0xd43648, 8), (ram, 0xd43648, 8)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8), (ram, 0xd43648, 8) | inferred |
| 14 | 0x646980 | (ram, 0xd43650, 1) = phi((ram, 0xd43650, 1), (ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (ram, 0xd43650, 1) | inferred |
| 15 | 0x646984 | (unique, 0x31600, 1) = int_notequal((ram, 0xd43640, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd43640, 8), (const, 0x0, 8) | inferred |
| 16 | 0x646984 | if ((unique, 0x31600, 1)) goto (ram, 0x64698c, 1) |  | (ram, 0x64698c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x646988 | (ram, 0x31de60, 8)((ram, 0xd43640, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd43640, 8) | inferred |
| 18 | 0x646988 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x38, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x38, 4) | inferred |
| 19 | 0x646988 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x38, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x38, 4) | inferred |
| 20 | 0x646988 | (ram, 0xd43648, 8) = indirect((ram, 0xd43648, 8), (const, 0x38, 4)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8), (const, 0x38, 4) | inferred |
| 21 | 0x646988 | (ram, 0xd43650, 1) = indirect((ram, 0xd43650, 1), (const, 0x38, 4)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (const, 0x38, 4) | inferred |
| 22 | 0x64698c | (ram, 0xd43640, 8) = copy((const, 0x0, 8)) | (ram, 0xd43640, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x64698c | (ram, 0xd43650, 1) = phi((ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (ram, 0xd43650, 1), (ram, 0xd43650, 1) | inferred |
| 24 | 0x64698c | (ram, 0xd43648, 8) = piece((ram, 0xd4364c, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 8) | (ram, 0xd4364c, 4), (ram, 0xd43648, 4) | inferred |
| 25 | 0x64698c | (ram, 0xd43648, 4) = copy((const, 0x0, 4)) | (ram, 0xd43648, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x64698c | (ram, 0xd4364c, 4) = copy((const, 0x0, 4)) | (ram, 0xd4364c, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x646990 | (ram, 0xd43638, 8) = copy((const, 0x0, 8)) | (ram, 0xd43638, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x646994 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 29 | 0x646994 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 30 | 0x646994 | (ram, 0xd43648, 8) = phi((ram, 0xd43648, 8), (ram, 0xd43648, 8)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8), (ram, 0xd43648, 8) | inferred |
| 31 | 0x646994 | (ram, 0xd43650, 1) = phi((ram, 0xd43650, 1), (ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1), (ram, 0xd43650, 1) | inferred |
| 32 | 0x64699c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x64699c | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 34 | 0x64699c | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 35 | 0x64699c | (ram, 0xd43648, 8) = copy((ram, 0xd43648, 8)) | (ram, 0xd43648, 8) | (ram, 0xd43648, 8) | inferred |
| 36 | 0x64699c | (ram, 0xd43650, 1) = copy((ram, 0xd43650, 1)) | (ram, 0xd43650, 1) | (ram, 0xd43650, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x646948\n0x646964"]
    BB1["Block 1\n0x646968\n0x64696c"]
    BB2["Block 2\n0x646970\n0x646978"]
    BB3["Block 3\n0x64697c\n0x64697c"]
    BB4["Block 4\n0x646980\n0x646984"]
    BB5["Block 5\n0x646988\n0x646988"]
    BB6["Block 6\n0x64698c\n0x646990"]
    BB7["Block 7\n0x646994\n0x64699c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646948 | 0x646964 | 0 | 2 |
| 1 | 0x646968 | 0x64696c | 1 | 2 |
| 2 | 0x646970 | 0x646978 | 1 | 2 |
| 3 | 0x64697c | 0x64697c | 1 | 1 |
| 4 | 0x646980 | 0x646984 | 2 | 2 |
| 5 | 0x646988 | 0x646988 | 1 | 1 |
| 6 | 0x64698c | 0x646990 | 3 | 1 |
| 7 | 0x646994 | 0x64699c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x646948\n0x646967"]
    BB1["Block 1\n0x646968\n0x64696f"]
    BB2["Block 2\n0x646970\n0x64697b"]
    BB3["Block 3\n0x64697c\n0x64697f"]
    BB4["Block 4\n0x646980\n0x646987"]
    BB5["Block 5\n0x646988\n0x64698b"]
    BB6["Block 6\n0x64698c\n0x646993"]
    BB7["Block 7\n0x646994\n0x64699f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646948 | 0x646967 | 8 |
| 1 | 0x646968 | 0x64696f | 2 |
| 2 | 0x646970 | 0x64697b | 3 |
| 3 | 0x64697c | 0x64697f | 1 |
| 4 | 0x646980 | 0x646987 | 2 |
| 5 | 0x646988 | 0x64698b | 1 |
| 6 | 0x64698c | 0x646993 | 2 |
| 7 | 0x646994 | 0x64699f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownPool["ShutdownPool"]
    ShutdownPool_caller["ShutdownPool"]
    ShutdownPool_caller --> ShutdownPool
    operator_delete___callee["operator.delete[]"]
    ShutdownPool -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutdownPool -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownPool` | `COctTree` | `0x324c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x64697c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x646988` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436b0` | — | — | DATA | No | Yes |
| `0x324c0c` | COctTree::ShutdownPool | COctTree | COMPUTED_CALL | Yes | Yes |
| `0x87b160` | — | — | INDIRECTION | No | Yes |
| `0x8db268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COctTree::ShutdownPool | COctTree | WRITE | Yes | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
