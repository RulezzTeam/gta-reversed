# Function: `User3dMarkerFindFirstFreeSlot`

> **Qualified Name:** `C3dMarkers::User3dMarkerFindFirstFreeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e371c` |
| **Signature** | `Int32 User3dMarkerFindFirstFreeSlot(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7e371c` .. `0x7e3777` |

## Function Metadata

**Comment:**

specialfx.cpp:172
DWARF DIE: 128e3f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e371c
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: Int32 User3dMarkerFindFirstFreeSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* specialfx.cpp:172
   DWARF DIE: 128e3f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 C3dMarkers::User3dMarkerFindFirstFreeSlot(void)

{
  Int32 IVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (!ms_user3dMarkers[0].bActive) {
    return 0;
  }
  if (!ms_user3dMarkers[1].bActive) {
    return 1;
  }
  if (!ms_user3dMarkers[2].bActive) {
    return 2;
  }
  if (ms_user3dMarkers[3].bActive) {
    IVar1 = 4;
    if (ms_user3dMarkers[4].bActive) {
      IVar1 = -1;
    }
    return IVar1;
  }
  return 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3728` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xdfe428, 1)` | Boolean NOT (logical negation) |
| 1 | `0x7e3728` | **CBRANCH** | `` | `(ram, 0x7e3758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e3730` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xdfe444, 1)` | Boolean NOT (logical negation) |
| 3 | `0x7e3730` | **CBRANCH** | `` | `(ram, 0x7e3760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e3738` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xdfe460, 1)` | Boolean NOT (logical negation) |
| 5 | `0x7e3738` | **CBRANCH** | `` | `(ram, 0x7e3768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7e3740` | **CBRANCH** | `` | `(ram, 0x7e3770, 1), (ram, 0xdfe47c, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7e3750` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0xdfe498, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e3750` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x7e3750` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e3750` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x7e3754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x7e3754` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 13 | `0x7e3754` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 14 | `0x7e3754` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 15 | `0x7e3754` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 16 | `0x7e3754` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 17 | `0x7e3754` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 18 | `0x7e375c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x7e375c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7e375c` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 21 | `0x7e375c` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 22 | `0x7e375c` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 23 | `0x7e375c` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 24 | `0x7e375c` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 25 | `0x7e3764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x7e3764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x7e3764` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 28 | `0x7e3764` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 29 | `0x7e3764` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 30 | `0x7e3764` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 31 | `0x7e3764` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 32 | `0x7e376c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x7e376c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x7e376c` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 35 | `0x7e376c` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 36 | `0x7e376c` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 37 | `0x7e376c` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 38 | `0x7e376c` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |
| 39 | `0x7e3774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x7e3774` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 41 | `0x7e3774` | **COPY** | `(ram, 0xdfe428, 1)` | `(ram, 0xdfe428, 1)` | Direct copy/assignment of a value |
| 42 | `0x7e3774` | **COPY** | `(ram, 0xdfe444, 1)` | `(ram, 0xdfe444, 1)` | Direct copy/assignment of a value |
| 43 | `0x7e3774` | **COPY** | `(ram, 0xdfe460, 1)` | `(ram, 0xdfe460, 1)` | Direct copy/assignment of a value |
| 44 | `0x7e3774` | **COPY** | `(ram, 0xdfe47c, 1)` | `(ram, 0xdfe47c, 1)` | Direct copy/assignment of a value |
| 45 | `0x7e3774` | **COPY** | `(ram, 0xdfe498, 1)` | `(ram, 0xdfe498, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x3cc00, 4) | ? | — | 59 | 60 | 1 |
| IVar1 | (unique, 0x3cc00, 4) | ? | — | 40 | 59 | 19 |
| IVar1 | (register, 0x4040, 4) | ? | — | 59 | 68 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3cc00, 4) | 0x7e3750 | COPY@0x7e3754 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e371c | — |
| block_1 | BlockNode | B1 | 0x7e3758 | — |
| block_2 | BlockNode | B2 | 0x7e372c | — |
| block_3 | BlockNode | B3 | 0x7e3760 | — |
| block_4 | BlockNode | B4 | 0x7e3734 | — |
| block_5 | BlockNode | B5 | 0x7e3768 | — |
| block_6 | BlockNode | B6 | 0x7e373c | — |
| block_7 | BlockNode | B7 | 0x7e3770 | — |
| block_8 | BlockNode | B8 | 0x7e3744 | — |
| block_9 | BlockNode | B9 | 0x7e3750 | — |
| block_10 | BlockNode | B10 | 0x7e3750 | — |
| stmt_0 | StmtNode | assignment | 0x7e3728 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7e3728 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e3758, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3730 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7e3730 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e3760, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3738 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7e3738 | 5 |
| expr_11 | ExprNode | None (ram, 0x7e3768, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7e3740 | 6 |
| expr_13 | ExprNode | None (ram, 0x7e3770, 1), (ram, 0xdfe47c, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7e3750 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (ram, 0xdfe498, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3750 | 8 |
| expr_17 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3750 | 9 |
| expr_19 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3750 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | return | 0x7e3754 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3754 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3754 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e3754 | 14 |
| expr_29 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e3754 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e3754 | 16 |
| expr_33 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e3754 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_36 | StmtNode | return | 0x7e375c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e375c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e375c | 20 |
| expr_41 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e375c | 21 |
| expr_43 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e375c | 22 |
| expr_45 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e375c | 23 |
| expr_47 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e375c | 24 |
| expr_49 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7e3764 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e3764 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e3764 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e3764 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e3764 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e3764 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e3764 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_64 | StmtNode | return | 0x7e376c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e376c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e376c | 34 |
| expr_69 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e376c | 35 |
| expr_71 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e376c | 36 |
| expr_73 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e376c | 37 |
| expr_75 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e376c | 38 |
| expr_77 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |
| stmt_78 | StmtNode | return | 0x7e3774 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e3774 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e3774 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe428, 1) (ram, 0xdfe428, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e3774 | 42 |
| expr_85 | ExprNode | (ram, 0xdfe444, 1) (ram, 0xdfe444, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e3774 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe460, 1) (ram, 0xdfe460, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e3774 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe47c, 1) (ram, 0xdfe47c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e3774 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe498, 1) (ram, 0xdfe498, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3728 | (unique, 0x31500, 1) = bool_negate((ram, 0xdfe428, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe428, 1) | inferred |
| 1 | 0x7e3728 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3758, 1) |  | (ram, 0x7e3758, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7e3730 | (unique, 0x31500, 1) = bool_negate((ram, 0xdfe444, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe444, 1) | inferred |
| 3 | 0x7e3730 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3760, 1) |  | (ram, 0x7e3760, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7e3738 | (unique, 0x31500, 1) = bool_negate((ram, 0xdfe460, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe460, 1) | inferred |
| 5 | 0x7e3738 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3768, 1) |  | (ram, 0x7e3768, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7e3740 | if ((ram, 0xdfe47c, 1)) goto (ram, 0x7e3770, 1) |  | (ram, 0x7e3770, 1), (ram, 0xdfe47c, 1) | inferred |
| 7 | 0x7e3750 | if ((ram, 0xdfe498, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0xdfe498, 1) | inferred |
| 8 | 0x7e3750 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x7e3750 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 10 | 0x7e3750 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 11 | 0x7e3754 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x7e3754 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 13 | 0x7e3754 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 14 | 0x7e3754 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 15 | 0x7e3754 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 16 | 0x7e3754 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 17 | 0x7e3754 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 18 | 0x7e375c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x7e375c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7e375c | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 21 | 0x7e375c | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 22 | 0x7e375c | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 23 | 0x7e375c | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 24 | 0x7e375c | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 25 | 0x7e3764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x7e3764 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x7e3764 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 28 | 0x7e3764 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 29 | 0x7e3764 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 30 | 0x7e3764 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 31 | 0x7e3764 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 32 | 0x7e376c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x7e376c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x7e376c | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 35 | 0x7e376c | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 36 | 0x7e376c | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 37 | 0x7e376c | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 38 | 0x7e376c | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |
| 39 | 0x7e3774 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x7e3774 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 41 | 0x7e3774 | (ram, 0xdfe428, 1) = copy((ram, 0xdfe428, 1)) | (ram, 0xdfe428, 1) | (ram, 0xdfe428, 1) | inferred |
| 42 | 0x7e3774 | (ram, 0xdfe444, 1) = copy((ram, 0xdfe444, 1)) | (ram, 0xdfe444, 1) | (ram, 0xdfe444, 1) | inferred |
| 43 | 0x7e3774 | (ram, 0xdfe460, 1) = copy((ram, 0xdfe460, 1)) | (ram, 0xdfe460, 1) | (ram, 0xdfe460, 1) | inferred |
| 44 | 0x7e3774 | (ram, 0xdfe47c, 1) = copy((ram, 0xdfe47c, 1)) | (ram, 0xdfe47c, 1) | (ram, 0xdfe47c, 1) | inferred |
| 45 | 0x7e3774 | (ram, 0xdfe498, 1) = copy((ram, 0xdfe498, 1)) | (ram, 0xdfe498, 1) | (ram, 0xdfe498, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e371c\n0x7e3728"]
    BB1["Block 1\n0x7e3758\n0x7e375c"]
    BB2["Block 2\n0x7e372c\n0x7e3730"]
    BB3["Block 3\n0x7e3760\n0x7e3764"]
    BB4["Block 4\n0x7e3734\n0x7e3738"]
    BB5["Block 5\n0x7e3768\n0x7e376c"]
    BB6["Block 6\n0x7e373c\n0x7e3740"]
    BB7["Block 7\n0x7e3770\n0x7e3774"]
    BB8["Block 8\n0x7e3744\n0x7e3750"]
    BB9["Block 9\n0x7e3750\n0x7e3750"]
    BB10["Block 10\n0x7e3750\n0x7e3754"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e371c | 0x7e3728 | 0 | 2 |
| 1 | 0x7e3758 | 0x7e375c | 1 | 0 |
| 2 | 0x7e372c | 0x7e3730 | 1 | 2 |
| 3 | 0x7e3760 | 0x7e3764 | 1 | 0 |
| 4 | 0x7e3734 | 0x7e3738 | 1 | 2 |
| 5 | 0x7e3768 | 0x7e376c | 1 | 0 |
| 6 | 0x7e373c | 0x7e3740 | 1 | 2 |
| 7 | 0x7e3770 | 0x7e3774 | 1 | 0 |
| 8 | 0x7e3744 | 0x7e3750 | 1 | 2 |
| 9 | 0x7e3750 | 0x7e3750 | 1 | 1 |
| 10 | 0x7e3750 | 0x7e3754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e371c\n0x7e372b"]
    BB1["Block 1\n0x7e372c\n0x7e3733"]
    BB2["Block 2\n0x7e3734\n0x7e373b"]
    BB3["Block 3\n0x7e373c\n0x7e3743"]
    BB4["Block 4\n0x7e3744\n0x7e3757"]
    BB5["Block 5\n0x7e3758\n0x7e375f"]
    BB6["Block 6\n0x7e3760\n0x7e3767"]
    BB7["Block 7\n0x7e3768\n0x7e376f"]
    BB8["Block 8\n0x7e3770\n0x7e3777"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e371c | 0x7e372b | 4 |
| 1 | 0x7e372c | 0x7e3733 | 2 |
| 2 | 0x7e3734 | 0x7e373b | 2 |
| 3 | 0x7e373c | 0x7e3743 | 2 |
| 4 | 0x7e3744 | 0x7e3757 | 5 |
| 5 | 0x7e3758 | 0x7e375f | 2 |
| 6 | 0x7e3760 | 0x7e3767 | 2 |
| 7 | 0x7e3768 | 0x7e376f | 2 |
| 8 | 0x7e3770 | 0x7e3777 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b18` | — | — | INDIRECTION | No | Yes |
| `0x90c000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | C3dMarkers::User3dMarkerFindFirstFreeSlot | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

