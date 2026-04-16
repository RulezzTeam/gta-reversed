# Function: `GetDefaultPlayerMotionGroup`

> **Qualified Name:** `CClothes::GetDefaultPlayerMotionGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641a28` |
| **Signature** | `AssocGroupId GetDefaultPlayerMotionGroup(void)` |
| **Return Type** | `AssocGroupId` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x641a28` .. `0x641ab3` |

## Function Metadata

**Comment:**

clothes.cpp:601
DWARF DIE: bc6de3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641a28
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: AssocGroupId GetDefaultPlayerMotionGroup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: float | float
 * TYPE: long | long
 */

/* clothes.cpp:601
   DWARF DIE: bc6de3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AssocGroupId CClothes::GetDefaultPlayerMotionGroup(void)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: AssocGroupId groupId@[???] */
                    /* Begin: inline AssocGroupId GetPlayerMotionGroupToLoad(void) */
  fVar2 = CStats::GetStatValue(0x15);
  if (fVar2 <= 500.0) {
LAB_00641a70:
    fVar2 = CStats::GetStatValue(0x17);
    if (500.0 < fVar2) {
      lVar1 = 0x38;
      goto LAB_00641a84;
    }
  }
  else {
    fVar2 = CStats::GetStatValue(0x17);
    fVar3 = CStats::GetStatValue(0x15);
    if (fVar3 <= fVar2) goto LAB_00641a70;
    lVar1 = 0x37;
LAB_00641a84:
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    if ((CAnimManager::ms_aAnimAssocGroups[lVar1].m_pAnimBlock != (CAnimBlock *)0x0) &&
       ((CAnimManager::ms_aAnimAssocGroups[lVar1].m_pAnimBlock)->m_loaded != false))
    goto LAB_00641aa8;
  }
  lVar1 = 0x36;
LAB_00641aa8:
  return (AssocGroupId)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641a38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 1 | `0x641a38` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x641a48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than-or-equal |
| 3 | `0x641a48` | **CBRANCH** | `` | `(ram, 0x641a70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x641a50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 5 | `0x641a50` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x641a5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 7 | `0x641a5c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x641a60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x641a64` | **CBRANCH** | `` | `(ram, 0x641a70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x641a68` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x37, 8)` | Direct copy/assignment of a value |
| 11 | `0x641a6c` | **BRANCH** | `` | `(ram, 0x641a84, 1)` | Unconditional jump to target address |
| 12 | `0x641a70` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x641a74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 14 | `0x641a74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x641a7c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x641a7c` | **CBRANCH** | `` | `(ram, 0x641aa4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x641a80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 18 | `0x641a84` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x641a84` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x641a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 21 | `0x641a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x641a94` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x641a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x641a98` | **CBRANCH** | `` | `(ram, 0x641aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x641a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x641a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x641aa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x641aa0` | **CBRANCH** | `` | `(ram, 0x641aa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x641aa4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x36, 8)` | Direct copy/assignment of a value |
| 30 | `0x641aa4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x641aa8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x641aa8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x641ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x641ab0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x641ab0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 50 | 402 | 352 |
| fVar2 | (register, 0x5000, 4) | ? | — | 19 | 40 | 21 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 402 | 358 |
| fVar2 | (register, 0x5000, 4) | ? | — | 107 | 121 | 14 |
| lVar1 | (register, 0x4000, 8) | ? | — | 270 | 277 | 7 |
| lVar1 | (register, 0x4000, 8) | ? | — | 275 | 465 | 190 |
| lVar1 | (register, 0x4000, 8) | ? | — | 65 | 275 | 210 |
| lVar1 | (register, 0x4000, 8) | ? | — | 125 | 275 | 150 |
| lVar1 | (register, 0x4000, 8) | ? | — | 85 | 277 | 192 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | 0x641aa8 | SUBPIECE@0x641ab0 |
| lVar1 | (register, 0x4000, 8) | 0x641a84 | PTRADD@0x641a94, MULTIEQUAL@0x641aa8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641a28 | — |
| block_1 | BlockNode | B1 | 0x641a4c | — |
| block_2 | BlockNode | B2 | 0x641a70 | — |
| block_3 | BlockNode | B3 | 0x641a80 | — |
| block_4 | BlockNode | B4 | 0x641a68 | — |
| block_5 | BlockNode | B5 | 0x641a84 | — |
| block_6 | BlockNode | B6 | 0x641a9c | — |
| block_7 | BlockNode | B7 | 0x641aa4 | — |
| block_8 | BlockNode | B8 | 0x641aa8 | — |
| stmt_0 | StmtNode | call | 0x641a38 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x641a38 | 1 |
| expr_3 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x641a48 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x641a48 | 3 |
| expr_7 | ExprNode | None (ram, 0x641a70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | call | 0x641a50 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x641a50 | 5 |
| expr_11 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | call | 0x641a5c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x641a5c | 7 |
| expr_15 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x641a60 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x641a64 | 9 |
| expr_19 | ExprNode | None (ram, 0x641a70, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x641a68 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x37, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x641a6c | 11 |
| expr_23 | ExprNode | None (ram, 0x641a84, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x641a70 | 12 |
| expr_25 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x641a74 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x641a74 | 14 |
| expr_29 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x6b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x641a7c | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (const, 0x43fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x641a7c | 16 |
| expr_33 | ExprNode | None (ram, 0x641aa4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x641a80 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x641a84 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x641a84 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x641a94 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x641a94 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x641a94 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x641a98 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x641a98 | 24 |
| expr_49 | ExprNode | None (ram, 0x641aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x641a9c | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x641a9c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x641aa0 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x641aa0 | 28 |
| expr_57 | ExprNode | None (ram, 0x641aa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x641aa4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x36, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x641aa4 | 30 |
| expr_61 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x641aa8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x641aa8 | 32 |
| expr_65 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_66 | StmtNode | return | 0x641ab0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x641ab0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x641ab0 | 35 |
| expr_71 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641a38 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 1 | 0x641a38 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x13, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x13, 4) | inferred |
| 2 | 0x641a48 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 3 | 0x641a48 | if ((unique, 0x2b00, 1)) goto (ram, 0x641a70, 1) |  | (ram, 0x641a70, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x641a50 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 5 | 0x641a50 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x641a5c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 7 | 0x641a5c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x32, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x32, 4) | inferred |
| 8 | 0x641a60 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x641a64 | if ((register, 0x100, 1)) goto (ram, 0x641a70, 1) |  | (ram, 0x641a70, 1), (register, 0x100, 1) | inferred |
| 10 | 0x641a68 | (register, 0x4000, 8) = copy((const, 0x37, 8)) | (register, 0x4000, 8) | (const, 0x37, 8) | inferred |
| 11 | 0x641a6c | branch((ram, 0x641a84, 1)) |  | (ram, 0x641a84, 1) | inferred |
| 12 | 0x641a70 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 13 | 0x641a74 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 14 | 0x641a74 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x6b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x6b, 4) | inferred |
| 15 | 0x641a7c | (unique, 0x2b00, 1) = float_less((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x641a7c | if ((unique, 0x2b00, 1)) goto (ram, 0x641aa4, 1) |  | (ram, 0x641aa4, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x641a80 | (register, 0x4000, 8) = copy((const, 0x38, 8)) | (register, 0x4000, 8) | (const, 0x38, 8) | inferred |
| 18 | 0x641a84 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x641a84 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 20 | 0x641a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 21 | 0x641a94 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x641a94 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x641a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x641a98 | if ((unique, 0x31600, 1)) goto (ram, 0x641aa4, 1) |  | (ram, 0x641aa4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x641a9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x641a9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x641aa0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x641aa0 | if ((unique, 0x31300, 1)) goto (ram, 0x641aa8, 1) |  | (ram, 0x641aa8, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x641aa4 | (register, 0x4000, 8) = copy((const, 0x36, 8)) | (register, 0x4000, 8) | (const, 0x36, 8) | inferred |
| 30 | 0x641aa4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 31 | 0x641aa8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x641aa8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 33 | 0x641ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x641ab0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x641ab0 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x641a28\n0x641a48"]
    BB1["Block 1\n0x641a4c\n0x641a64"]
    BB2["Block 2\n0x641a70\n0x641a7c"]
    BB3["Block 3\n0x641a80\n0x641a80"]
    BB4["Block 4\n0x641a68\n0x641a6c"]
    BB5["Block 5\n0x641a84\n0x641a98"]
    BB6["Block 6\n0x641a9c\n0x641aa0"]
    BB7["Block 7\n0x641aa4\n0x641aa4"]
    BB8["Block 8\n0x641aa8\n0x641ab0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641a28 | 0x641a48 | 0 | 2 |
| 1 | 0x641a4c | 0x641a64 | 1 | 2 |
| 2 | 0x641a70 | 0x641a7c | 2 | 2 |
| 3 | 0x641a80 | 0x641a80 | 1 | 1 |
| 4 | 0x641a68 | 0x641a6c | 1 | 1 |
| 5 | 0x641a84 | 0x641a98 | 2 | 2 |
| 6 | 0x641a9c | 0x641aa0 | 1 | 2 |
| 7 | 0x641aa4 | 0x641aa4 | 3 | 1 |
| 8 | 0x641aa8 | 0x641ab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x641a28\n0x641a4b"]
    BB1["Block 1\n0x641a4c\n0x641a67"]
    BB2["Block 2\n0x641a68\n0x641a6f"]
    BB3["Block 3\n0x641a70\n0x641a7f"]
    BB4["Block 4\n0x641a80\n0x641a83"]
    BB5["Block 5\n0x641a84\n0x641a9b"]
    BB6["Block 6\n0x641a9c\n0x641aa3"]
    BB7["Block 7\n0x641aa4\n0x641aa7"]
    BB8["Block 8\n0x641aa8\n0x641ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641a28 | 0x641a4b | 9 |
| 1 | 0x641a4c | 0x641a67 | 7 |
| 2 | 0x641a68 | 0x641a6f | 2 |
| 3 | 0x641a70 | 0x641a7f | 4 |
| 4 | 0x641a80 | 0x641a83 | 1 |
| 5 | 0x641a84 | 0x641a9b | 6 |
| 6 | 0x641a9c | 0x641aa3 | 2 |
| 7 | 0x641aa4 | 0x641aa7 | 1 |
| 8 | 0x641aa8 | 0x641ab3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultPlayerMotionGroup["GetDefaultPlayerMotionGroup"]
    GetDefaultPlayerMotionGroup_caller["GetDefaultPlayerMotionGroup"]
    GetDefaultPlayerMotionGroup_caller --> GetDefaultPlayerMotionGroup
    GetStatValue_callee["GetStatValue"]
    GetDefaultPlayerMotionGroup -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetDefaultPlayerMotionGroup -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetDefaultPlayerMotionGroup -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetDefaultPlayerMotionGroup -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDefaultPlayerMotionGroup` | `CClothes` | `0x32b480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641a38` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641a50` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641a5c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641a74` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946af0` | — | — | DATA | No | Yes |
| `0x32b48c` | CClothes::GetDefaultPlayerMotionGroup | CClothes | COMPUTED_CALL | Yes | Yes |
| `0x87b008` | — | — | INDIRECTION | No | Yes |
| `0x8dabd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothes::GetDefaultPlayerMotionGroup | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

