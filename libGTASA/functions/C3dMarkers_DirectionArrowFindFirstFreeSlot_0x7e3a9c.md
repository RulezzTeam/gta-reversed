# Function: `DirectionArrowFindFirstFreeSlot`

> **Qualified Name:** `C3dMarkers::DirectionArrowFindFirstFreeSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3a9c` |
| **Signature** | `Int32 DirectionArrowFindFirstFreeSlot(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7e3a9c` .. `0x7e3af7` |

## Function Metadata

**Comment:**

specialfx.cpp:321
DWARF DIE: 128e891
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3a9c
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: Int32 DirectionArrowFindFirstFreeSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* specialfx.cpp:321
   DWARF DIE: 128e891
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 C3dMarkers::DirectionArrowFindFirstFreeSlot(void)

{
  Int32 IVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (!ms_directionArrows[0].bActive) {
    return 0;
  }
  if (!ms_directionArrows[1].bActive) {
    return 1;
  }
  if (!ms_directionArrows[2].bActive) {
    return 2;
  }
  if (ms_directionArrows[3].bActive) {
    IVar1 = 4;
    if (ms_directionArrows[4].bActive) {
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
| 0 | `0x7e3aa8` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xdfe4b8, 1)` | Boolean NOT (logical negation) |
| 1 | `0x7e3aa8` | **CBRANCH** | `` | `(ram, 0x7e3ad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e3ab0` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xdfe4e8, 1)` | Boolean NOT (logical negation) |
| 3 | `0x7e3ab0` | **CBRANCH** | `` | `(ram, 0x7e3ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7e3ab8` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xdfe518, 1)` | Boolean NOT (logical negation) |
| 5 | `0x7e3ab8` | **CBRANCH** | `` | `(ram, 0x7e3ae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7e3ac0` | **CBRANCH** | `` | `(ram, 0x7e3af0, 1), (ram, 0xdfe548, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7e3ad0` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0xdfe578, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e3ad0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x7e3ad0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e3ad0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x7e3ad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x7e3ad4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 13 | `0x7e3ad4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 14 | `0x7e3ad4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 15 | `0x7e3ad4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 16 | `0x7e3ad4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 17 | `0x7e3ad4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 18 | `0x7e3adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x7e3adc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7e3adc` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 21 | `0x7e3adc` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 22 | `0x7e3adc` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 23 | `0x7e3adc` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 24 | `0x7e3adc` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 25 | `0x7e3ae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x7e3ae4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x7e3ae4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 28 | `0x7e3ae4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 29 | `0x7e3ae4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 30 | `0x7e3ae4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 31 | `0x7e3ae4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 32 | `0x7e3aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x7e3aec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 34 | `0x7e3aec` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 35 | `0x7e3aec` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 36 | `0x7e3aec` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 37 | `0x7e3aec` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 38 | `0x7e3aec` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |
| 39 | `0x7e3af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x7e3af4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 41 | `0x7e3af4` | **COPY** | `(ram, 0xdfe4b8, 1)` | `(ram, 0xdfe4b8, 1)` | Direct copy/assignment of a value |
| 42 | `0x7e3af4` | **COPY** | `(ram, 0xdfe4e8, 1)` | `(ram, 0xdfe4e8, 1)` | Direct copy/assignment of a value |
| 43 | `0x7e3af4` | **COPY** | `(ram, 0xdfe518, 1)` | `(ram, 0xdfe518, 1)` | Direct copy/assignment of a value |
| 44 | `0x7e3af4` | **COPY** | `(ram, 0xdfe548, 1)` | `(ram, 0xdfe548, 1)` | Direct copy/assignment of a value |
| 45 | `0x7e3af4` | **COPY** | `(ram, 0xdfe578, 1)` | `(ram, 0xdfe578, 1)` | Direct copy/assignment of a value |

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
| IVar1 | (unique, 0x3cc00, 4) | 0x7e3ad0 | COPY@0x7e3ad4 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3a9c | — |
| block_1 | BlockNode | B1 | 0x7e3ad8 | — |
| block_2 | BlockNode | B2 | 0x7e3aac | — |
| block_3 | BlockNode | B3 | 0x7e3ae0 | — |
| block_4 | BlockNode | B4 | 0x7e3ab4 | — |
| block_5 | BlockNode | B5 | 0x7e3ae8 | — |
| block_6 | BlockNode | B6 | 0x7e3abc | — |
| block_7 | BlockNode | B7 | 0x7e3af0 | — |
| block_8 | BlockNode | B8 | 0x7e3ac4 | — |
| block_9 | BlockNode | B9 | 0x7e3ad0 | — |
| block_10 | BlockNode | B10 | 0x7e3ad0 | — |
| stmt_0 | StmtNode | assignment | 0x7e3aa8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7e3aa8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7e3ad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e3ab0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7e3ab0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7e3ae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3ab8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7e3ab8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7e3ae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7e3ac0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7e3af0, 1), (ram, 0xdfe548, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7e3ad0 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (ram, 0xdfe578, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3ad0 | 8 |
| expr_17 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3ad0 | 9 |
| expr_19 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3ad0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | return | 0x7e3ad4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3ad4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3ad4 | 13 |
| expr_27 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e3ad4 | 14 |
| expr_29 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e3ad4 | 15 |
| expr_31 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e3ad4 | 16 |
| expr_33 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e3ad4 | 17 |
| expr_35 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |
| stmt_36 | StmtNode | return | 0x7e3adc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e3adc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e3adc | 20 |
| expr_41 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e3adc | 21 |
| expr_43 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e3adc | 22 |
| expr_45 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e3adc | 23 |
| expr_47 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e3adc | 24 |
| expr_49 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7e3ae4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e3ae4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e3ae4 | 27 |
| expr_55 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e3ae4 | 28 |
| expr_57 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e3ae4 | 29 |
| expr_59 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e3ae4 | 30 |
| expr_61 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e3ae4 | 31 |
| expr_63 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |
| stmt_64 | StmtNode | return | 0x7e3aec | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e3aec | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e3aec | 34 |
| expr_69 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e3aec | 35 |
| expr_71 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e3aec | 36 |
| expr_73 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e3aec | 37 |
| expr_75 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e3aec | 38 |
| expr_77 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |
| stmt_78 | StmtNode | return | 0x7e3af4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e3af4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e3af4 | 41 |
| expr_83 | ExprNode | (ram, 0xdfe4b8, 1) (ram, 0xdfe4b8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e3af4 | 42 |
| expr_85 | ExprNode | (ram, 0xdfe4e8, 1) (ram, 0xdfe4e8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e3af4 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe518, 1) (ram, 0xdfe518, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e3af4 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe548, 1) (ram, 0xdfe548, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e3af4 | 45 |
| expr_91 | ExprNode | (ram, 0xdfe578, 1) (ram, 0xdfe578, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3aa8 | (unique, 0x31500, 1) = bool_negate((ram, 0xdfe4b8, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 1 | 0x7e3aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3ad8, 1) |  | (ram, 0x7e3ad8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7e3ab0 | (unique, 0x31500, 1) = bool_negate((ram, 0xdfe4e8, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 3 | 0x7e3ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3ae0, 1) |  | (ram, 0x7e3ae0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7e3ab8 | (unique, 0x31500, 1) = bool_negate((ram, 0xdfe518, 1)) | (unique, 0x31500, 1) | (ram, 0xdfe518, 1) | inferred |
| 5 | 0x7e3ab8 | if ((unique, 0x31500, 1)) goto (ram, 0x7e3ae8, 1) |  | (ram, 0x7e3ae8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7e3ac0 | if ((ram, 0xdfe548, 1)) goto (ram, 0x7e3af0, 1) |  | (ram, 0x7e3af0, 1), (ram, 0xdfe548, 1) | inferred |
| 7 | 0x7e3ad0 | if ((ram, 0xdfe578, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0xdfe578, 1) | inferred |
| 8 | 0x7e3ad0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x7e3ad0 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 10 | 0x7e3ad0 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 11 | 0x7e3ad4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x7e3ad4 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 13 | 0x7e3ad4 | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 14 | 0x7e3ad4 | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 15 | 0x7e3ad4 | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 16 | 0x7e3ad4 | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 17 | 0x7e3ad4 | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |
| 18 | 0x7e3adc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x7e3adc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7e3adc | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 21 | 0x7e3adc | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 22 | 0x7e3adc | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 23 | 0x7e3adc | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 24 | 0x7e3adc | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |
| 25 | 0x7e3ae4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x7e3ae4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x7e3ae4 | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 28 | 0x7e3ae4 | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 29 | 0x7e3ae4 | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 30 | 0x7e3ae4 | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 31 | 0x7e3ae4 | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |
| 32 | 0x7e3aec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x7e3aec | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 34 | 0x7e3aec | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 35 | 0x7e3aec | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 36 | 0x7e3aec | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 37 | 0x7e3aec | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 38 | 0x7e3aec | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |
| 39 | 0x7e3af4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x7e3af4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 41 | 0x7e3af4 | (ram, 0xdfe4b8, 1) = copy((ram, 0xdfe4b8, 1)) | (ram, 0xdfe4b8, 1) | (ram, 0xdfe4b8, 1) | inferred |
| 42 | 0x7e3af4 | (ram, 0xdfe4e8, 1) = copy((ram, 0xdfe4e8, 1)) | (ram, 0xdfe4e8, 1) | (ram, 0xdfe4e8, 1) | inferred |
| 43 | 0x7e3af4 | (ram, 0xdfe518, 1) = copy((ram, 0xdfe518, 1)) | (ram, 0xdfe518, 1) | (ram, 0xdfe518, 1) | inferred |
| 44 | 0x7e3af4 | (ram, 0xdfe548, 1) = copy((ram, 0xdfe548, 1)) | (ram, 0xdfe548, 1) | (ram, 0xdfe548, 1) | inferred |
| 45 | 0x7e3af4 | (ram, 0xdfe578, 1) = copy((ram, 0xdfe578, 1)) | (ram, 0xdfe578, 1) | (ram, 0xdfe578, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3a9c\n0x7e3aa8"]
    BB1["Block 1\n0x7e3ad8\n0x7e3adc"]
    BB2["Block 2\n0x7e3aac\n0x7e3ab0"]
    BB3["Block 3\n0x7e3ae0\n0x7e3ae4"]
    BB4["Block 4\n0x7e3ab4\n0x7e3ab8"]
    BB5["Block 5\n0x7e3ae8\n0x7e3aec"]
    BB6["Block 6\n0x7e3abc\n0x7e3ac0"]
    BB7["Block 7\n0x7e3af0\n0x7e3af4"]
    BB8["Block 8\n0x7e3ac4\n0x7e3ad0"]
    BB9["Block 9\n0x7e3ad0\n0x7e3ad0"]
    BB10["Block 10\n0x7e3ad0\n0x7e3ad4"]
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
| 0 | 0x7e3a9c | 0x7e3aa8 | 0 | 2 |
| 1 | 0x7e3ad8 | 0x7e3adc | 1 | 0 |
| 2 | 0x7e3aac | 0x7e3ab0 | 1 | 2 |
| 3 | 0x7e3ae0 | 0x7e3ae4 | 1 | 0 |
| 4 | 0x7e3ab4 | 0x7e3ab8 | 1 | 2 |
| 5 | 0x7e3ae8 | 0x7e3aec | 1 | 0 |
| 6 | 0x7e3abc | 0x7e3ac0 | 1 | 2 |
| 7 | 0x7e3af0 | 0x7e3af4 | 1 | 0 |
| 8 | 0x7e3ac4 | 0x7e3ad0 | 1 | 2 |
| 9 | 0x7e3ad0 | 0x7e3ad0 | 1 | 1 |
| 10 | 0x7e3ad0 | 0x7e3ad4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3a9c\n0x7e3aab"]
    BB1["Block 1\n0x7e3aac\n0x7e3ab3"]
    BB2["Block 2\n0x7e3ab4\n0x7e3abb"]
    BB3["Block 3\n0x7e3abc\n0x7e3ac3"]
    BB4["Block 4\n0x7e3ac4\n0x7e3ad7"]
    BB5["Block 5\n0x7e3ad8\n0x7e3adf"]
    BB6["Block 6\n0x7e3ae0\n0x7e3ae7"]
    BB7["Block 7\n0x7e3ae8\n0x7e3aef"]
    BB8["Block 8\n0x7e3af0\n0x7e3af7"]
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
| 0 | 0x7e3a9c | 0x7e3aab | 4 |
| 1 | 0x7e3aac | 0x7e3ab3 | 2 |
| 2 | 0x7e3ab4 | 0x7e3abb | 2 |
| 3 | 0x7e3abc | 0x7e3ac3 | 2 |
| 4 | 0x7e3ac4 | 0x7e3ad7 | 5 |
| 5 | 0x7e3ad8 | 0x7e3adf | 2 |
| 6 | 0x7e3ae0 | 0x7e3ae7 | 2 |
| 7 | 0x7e3ae8 | 0x7e3aef | 2 |
| 8 | 0x7e3af0 | 0x7e3af7 | 2 |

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
| `0x886b50` | — | — | INDIRECTION | No | Yes |
| `0x90c0d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | C3dMarkers::DirectionArrowFindFirstFreeSlot | C3dMarkers | DATA | Yes | Yes |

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

