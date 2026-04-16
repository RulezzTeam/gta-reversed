# Function: `RemoveLastAnimFile`

> **Qualified Name:** `CAnimManager::RemoveLastAnimFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x568710` |
| **Signature** | `void RemoveLastAnimFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x568710` .. `0x5687d3` |

## Function Metadata

**Comment:**

AnimManager.cpp:1602
DWARF DIE: 8473c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x568710
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveLastAnimFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x32aff0 | CAnimBlendHierarchy
 * TYPE: long | long
 * TYPE: int | int
 */

/* AnimManager.cpp:1602
   DWARF DIE: 8473c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::RemoveLastAnimFile(void)

{
  long lVar1;
  int iVar2;
  
  lVar1 = (long)ms_numAnimBlocks + -1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  ms_numAnimations = ms_aAnimBlocks[lVar1].m_animIndex;
  ms_numAnimBlocks = (int32)lVar1;
  if (0 < ms_aAnimBlocks[lVar1].m_numAnims) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CAnimBlendHierarchy * pAnim@[???] */
    CAnimBlendHierarchy::Shutdown(ms_aAnimations + ms_numAnimations);
    lVar1 = (long)ms_numAnimBlocks;
    if (1 < ms_aAnimBlocks[lVar1].m_numAnims) {
      iVar2 = 1;
      do {
        CAnimBlendHierarchy::Shutdown(ms_aAnimations + (iVar2 + ms_aAnimBlocks[lVar1].m_animIndex));
        lVar1 = (long)ms_numAnimBlocks;
        iVar2 = iVar2 + 1;
      } while (iVar2 < ms_aAnimBlocks[lVar1].m_numAnims);
    }
  }
  ms_aAnimBlocks[lVar1].m_loaded = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x568734` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56873c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2 | `0x568744` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x568744` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x568744` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x568744` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x568744` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000058, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x568744` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x568744` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x568744` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x568748` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x568754` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x56875c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 13 | `0x56875c` | **CBRANCH** | `` | `(ram, 0x5687b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56876c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56876c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x568770` | **CALL** | `` | `(ram, 0x32aff0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x568770` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(unique, 0x47c00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x568770` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(register, 0x4040, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x568774` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x56877c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x56877c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56877c` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x56877c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x568784` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x568784` | **CBRANCH** | `` | `(ram, 0x5687b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x568788` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x56878c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x56878c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x56878c` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x56878c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x568790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x568790` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x568790` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x568790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x568794` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 36 | `0x568798` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x568798` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x568798` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000030, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x56879c` | **CALL** | `` | `(ram, 0x32aff0, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x56879c` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x56879c` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5687a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5687a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x5687ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5687ac` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5687ac` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5687ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5687b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 49 | `0x5687b4` | **CBRANCH** | `` | `(ram, 0x56878c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5687b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5687b8` | **MULTIEQUAL** | `(ram, 0xca88a0, 4)` | `(unique, 0x47c00, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5687b8` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(register, 0x4040, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5687c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5687c8` | **INDIRECT** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5687c8` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5687c8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5687c8` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5687c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5687d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x5687d0` | **COPY** | `(ram, 0xca88a0, 4)` | `(ram, 0xca88a0, 4)` | Direct copy/assignment of a value |
| 61 | `0x5687d0` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 287 | 412 | 125 |
| lVar1 | (register, 0x4040, 8) | ? | — | 286 | 416 | 130 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 408 | 370 |
| lVar1 | (register, 0x4040, 8) | ? | — | 84 | 410 | 326 |
| lVar1 | (register, 0x4040, 8) | ? | — | 135 | 414 | 279 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 139 | 337 | 198 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 123 | 337 | 214 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 337 | 339 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x56878c | PTRADD@0x568790 |
| lVar1 | (register, 0x4040, 8) | 0x5687b8 | PTRADD@0x5687c8 |
| iVar2 | (register, 0x40b8, 4) | 0x56878c | INT_ADD@0x568794, INT_ADD@0x5687a4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x568710 | — |
| block_1 | BlockNode | B1 | 0x568760 | — |
| block_2 | BlockNode | B2 | 0x568788 | — |
| block_3 | BlockNode | B3 | 0x56878c | — |
| block_4 | BlockNode | B4 | 0x5687b8 | — |
| stmt_0 | StmtNode | assignment | 0x568734 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56873c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x568744 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x568744 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x568744 | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x568744 | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x568744 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000058, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x568744 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d8, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x568744 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000088, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x568744 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000e8, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x568748 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x568754 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x47c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56875c | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x56875c | 13 |
| expr_27 | ExprNode | None (ram, 0x5687b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x56876c | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56876c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000028, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_32 | StmtNode | call | 0x568770 | 16 |
| expr_33 | ExprNode | None (ram, 0x32aff0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x568770 | 17 |
| expr_35 | ExprNode | (ram, 0xca88a0, 4) (unique, 0x47c00, 4), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x568770 | 18 |
| expr_37 | ExprNode | (ram, 0xca88a4, 4) (register, 0x4040, 4), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x568774 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_40 | StmtNode | load | 0x56877c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56877c | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56877c | 22 |
| expr_45 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000068, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x56877c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x568784 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x568784 | 25 |
| expr_51 | ExprNode | None (ram, 0x5687b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x568788 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56878c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56878c | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56878c | 29 |
| expr_59 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56878c | 30 |
| expr_61 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_62 | StmtNode | load | 0x568790 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x568790 | 32 |
| expr_65 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x568790 | 33 |
| expr_67 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x568790 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x568794 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x568798 | 36 |
| expr_73 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x568798 | 37 |
| expr_75 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x568798 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x10000030, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_78 | StmtNode | call | 0x56879c | 39 |
| expr_79 | ExprNode | None (ram, 0x32aff0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56879c | 40 |
| expr_81 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0x84, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56879c | 41 |
| expr_83 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x84, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5687a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5687a4 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5687ac | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5687ac | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5687ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000078, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x5687ac | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5687b4 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5687b4 | 49 |
| expr_99 | ExprNode | None (ram, 0x56878c, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5687b8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x5687b8 | 51 |
| expr_103 | ExprNode | (ram, 0xca88a0, 4) (unique, 0x47c00, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5687b8 | 52 |
| expr_105 | ExprNode | (ram, 0xca88a4, 4) (register, 0x4040, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_106 | StmtNode | store | 0x5687c8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5687c8 | 54 |
| expr_109 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4), (const, 0xc2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5687c8 | 55 |
| expr_111 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0xc2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5687c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5687c8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x5687c8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | return | 0x5687d0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5687d0 | 60 |
| expr_121 | ExprNode | (ram, 0xca88a0, 4) (ram, 0xca88a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5687d0 | 61 |
| expr_123 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x568734 | (register, 0x4040, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x4040, 8) | (ram, 0xca88a4, 4) | inferred |
| 1 | 0x56873c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 2 | 0x568744 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x568744 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x568744 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 5 | 0x568744 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 6 | 0x568744 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000058, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x568744 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d8, 8), (const, 0x14, 8) | inferred |
| 8 | 0x568744 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x568744 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000e8, 8), (const, 0x18, 8) | inferred |
| 10 | 0x568748 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 11 | 0x568754 | (register, 0x4048, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4048, 8) | (unique, 0x47c00, 4) | inferred |
| 12 | 0x56875c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 13 | 0x56875c | if ((unique, 0x2400, 1)) goto (ram, 0x5687b8, 1) |  | (ram, 0x5687b8, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x56876c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 15 | 0x56876c | (register, 0x4000, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 16 | 0x568770 | (ram, 0x32aff0, 8)((register, 0x4000, 8)) |  | (ram, 0x32aff0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x568770 | (ram, 0xca88a0, 4) = indirect((unique, 0x47c00, 4), (const, 0x51, 4)) | (ram, 0xca88a0, 4) | (unique, 0x47c00, 4), (const, 0x51, 4) | inferred |
| 18 | 0x568770 | (ram, 0xca88a4, 4) = indirect((register, 0x4040, 4), (const, 0x51, 4)) | (ram, 0xca88a4, 4) | (register, 0x4040, 4), (const, 0x51, 4) | inferred |
| 19 | 0x568774 | (register, 0x4040, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x4040, 8) | (ram, 0xca88a4, 4) | inferred |
| 20 | 0x56877c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x56877c | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 22 | 0x56877c | (unique, 0x100000f8, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000068, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x56877c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x18, 8) | inferred |
| 24 | 0x568784 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x568784 | if ((unique, 0x2400, 1)) goto (ram, 0x5687b8, 1) |  | (ram, 0x5687b8, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x568788 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x56878c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x56878c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x56878c | (ram, 0xca88a0, 4) = phi((ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 30 | 0x56878c | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 31 | 0x568790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x568790 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 33 | 0x568790 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 34 | 0x568790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x14, 8) | inferred |
| 35 | 0x568794 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | exact |
| 36 | 0x568798 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 37 | 0x568798 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 38 | 0x568798 | (register, 0x4000, 8) = ptradd((unique, 0x10000030, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x10000030, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 39 | 0x56879c | (ram, 0x32aff0, 8)((register, 0x4000, 8)) |  | (ram, 0x32aff0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x56879c | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0x84, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0x84, 4) | inferred |
| 41 | 0x56879c | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x84, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x84, 4) | inferred |
| 42 | 0x5687a0 | (register, 0x4040, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x4040, 8) | (ram, 0xca88a4, 4) | inferred |
| 43 | 0x5687a4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 44 | 0x5687ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5687ac | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 46 | 0x5687ac | (unique, 0x10000118, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 47 | 0x5687ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x18, 8) | inferred |
| 48 | 0x5687b4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x5687b4 | if ((unique, 0x2400, 1)) goto (ram, 0x56878c, 1) |  | (ram, 0x56878c, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x5687b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x5687b8 | (ram, 0xca88a0, 4) = phi((unique, 0x47c00, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (unique, 0x47c00, 4), (ram, 0xca88a0, 4), (ram, 0xca88a0, 4) | inferred |
| 52 | 0x5687b8 | (ram, 0xca88a4, 4) = phi((register, 0x4040, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (register, 0x4040, 4), (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 53 | 0x5687c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 54 | 0x5687c8 | (ram, 0xca88a0, 4) = indirect((ram, 0xca88a0, 4), (const, 0xc2, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4), (const, 0xc2, 4) | inferred |
| 55 | 0x5687c8 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xc2, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xc2, 4) | inferred |
| 56 | 0x5687c8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 57 | 0x5687c8 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 58 | 0x5687c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x10, 8) | inferred |
| 59 | 0x5687d0 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x5687d0 | (ram, 0xca88a0, 4) = copy((ram, 0xca88a0, 4)) | (ram, 0xca88a0, 4) | (ram, 0xca88a0, 4) | inferred |
| 61 | 0x5687d0 | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x568710\n0x56875c"]
    BB1["Block 1\n0x568760\n0x568784"]
    BB2["Block 2\n0x568788\n0x568788"]
    BB3["Block 3\n0x56878c\n0x5687b4"]
    BB4["Block 4\n0x5687b8\n0x5687d0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x568710 | 0x56875c | 0 | 2 |
| 1 | 0x568760 | 0x568784 | 1 | 2 |
| 2 | 0x568788 | 0x568788 | 1 | 1 |
| 3 | 0x56878c | 0x5687b4 | 2 | 2 |
| 4 | 0x5687b8 | 0x5687d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x568710\n0x56875f"]
    BB1["Block 1\n0x568760\n0x568787"]
    BB2["Block 2\n0x568788\n0x56878b"]
    BB3["Block 3\n0x56878c\n0x5687b7"]
    BB4["Block 4\n0x5687b8\n0x5687d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x568710 | 0x56875f | 20 |
| 1 | 0x568760 | 0x568787 | 10 |
| 2 | 0x568788 | 0x56878b | 1 |
| 3 | 0x56878c | 0x5687b7 | 11 |
| 4 | 0x5687b8 | 0x5687d3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32aff0, 8) |
| call_arg | callee: (ram, 0x32aff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLastAnimFile["RemoveLastAnimFile"]
    RemoveLastAnimFile_caller["RemoveLastAnimFile"]
    RemoveLastAnimFile_caller --> RemoveLastAnimFile
    Shutdown_callee["Shutdown"]
    RemoveLastAnimFile -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    RemoveLastAnimFile -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLastAnimFile` | `CAnimManager` | `0x32e620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CAnimBlendHierarchy` | `0x32aff0` | `0x568770` | No | Yes | Shutdown |
| `Shutdown` | `CAnimBlendHierarchy` | `0x32aff0` | `0x56879c` | No | Yes | Shutdown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483c0` | — | — | DATA | No | Yes |
| `0x32e62c` | CAnimManager::RemoveLastAnimFile | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875fc8` | — | — | INDIRECTION | No | Yes |
| `0x8c5d38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimManager::RemoveLastAnimFile | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

