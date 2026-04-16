# Function: `test`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ba74` |
| **Signature** | `void test(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x80ba74` .. `0x80bae3` |

## Function Metadata

**Comment:**

protCheck.cpp:17
DWARF DIE: 13596b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ba74
 * Signature: void test(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: undefined7 | undefined7
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* protCheck.cpp:17
   DWARF DIE: 13596b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void test(void)

{
  long lVar1;
  undefined7 uStack_38;
  byte local_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* Unresolved local var: char[15] testString@[DW_OP_breg31(sp): +8] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_30 = 0x747365742061;
  uStack_38 = 0x73692073696854;
  local_31 = 0x20;
  (**(code **)((long)RwEngineInstance + 0x210))(&uStack_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ba84` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x80ba88` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x80ba88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x80ba88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 4 | `0x80baa8` | **COPY** | `(stack, 0xffffffffffffffd0, 7)` | `(const, 0x747365742061, 7)` | Direct copy/assignment of a value |
| 5 | `0x80baac` | **COPY** | `(stack, 0xffffffffffffffc8, 7)` | `(const, 0x73692073696854, 7)` | Direct copy/assignment of a value |
| 6 | `0x80baac` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 7 | `0x80bab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x80bab8` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x210, 8)` | Integer addition |
| 9 | `0x80bab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x80bab8` | **CAST** | `(unique, 0x1000004b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x80bab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 12 | `0x80babc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x80babc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 7)` | `(stack, 0xffffffffffffffc8, 7), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x80babc` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x80babc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 7)` | `(stack, 0xffffffffffffffd0, 7), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x80babc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x80babc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x80bac0` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 19 | `0x80bac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x80bac0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 21 | `0x80bac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 22 | `0x80bacc` | **CBRANCH** | `` | `(ram, 0x80bae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x80badc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x80badc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 25 | `0x80bae0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 26 | `0x80bae0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x80bae0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 7)` | `(stack, 0xffffffffffffffc8, 7), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80bae0` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80bae0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 7)` | `(stack, 0xffffffffffffffd0, 7), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80bae0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x80bae0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x80bae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_31 | (stack, 0xffffffffffffffcf, 1) | ? | — | 127 | 132 | 5 |
| local_31 | (stack, 0xffffffffffffffcf, 1) | ? | — | 132 | 133 | 1 |
| local_31 | (stack, 0xffffffffffffffcf, 1) | ? | — | 133 | 133 | 0 |
| local_28 | (register, 0x4040, 8) | ? | — | 18 | 136 | 118 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 63 | 137 | 74 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 137 | 137 | 0 |
| uStack_38 | (stack, 0xffffffffffffffc8, 7) | ? | — | 126 | 130 | 4 |
| uStack_38 | (stack, 0xffffffffffffffc8, 7) | ? | — | 130 | 131 | 1 |
| uStack_38 | (stack, 0xffffffffffffffc8, 7) | ? | — | 131 | 131 | 0 |
| uStack_30 | (stack, 0xffffffffffffffd0, 7) | ? | — | 129 | 134 | 5 |
| uStack_30 | (stack, 0xffffffffffffffd0, 7) | ? | — | 134 | 135 | 1 |
| uStack_30 | (stack, 0xffffffffffffffd0, 7) | ? | — | 135 | 135 | 0 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 17 | 95 | 78 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 24

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80ba74 | — |
| block_1 | BlockNode | B1 | 0x80bae0 | — |
| block_2 | BlockNode | B2 | 0x80bad0 | — |
| stmt_0 | StmtNode | call | 0x80ba84 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x80ba88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x80ba88 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x80ba88 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x80baa8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 7) (const, 0x747365742061, 7) | — | — |
| stmt_10 | StmtNode | assignment | 0x80baac | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 7) (const, 0x73692073696854, 7) | — | — |
| stmt_12 | StmtNode | assignment | 0x80baac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcf, 1) (const, 0x20, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x80bab0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80bab8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x210, 8) | — | — |
| stmt_18 | StmtNode | load | 0x80bab8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x80bab8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x80bab8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | call | 0x80babc | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80babc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 7) (stack, 0xffffffffffffffc8, 7), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80babc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffcf, 1) (stack, 0xffffffffffffffcf, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80babc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 7) (stack, 0xffffffffffffffd0, 7), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80babc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80babc | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80bac0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x80bac0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x80bac0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x80bac8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x80bacc | 22 |
| expr_45 | ExprNode | None (ram, 0x80bae0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | return | 0x80badc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x80badc | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | call | 0x80bae0 | 25 |
| expr_51 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_52 | StmtNode | return | 0x80bae0 | 26 |
| expr_53 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80bae0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 7) (stack, 0xffffffffffffffc8, 7), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80bae0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffcf, 1) (stack, 0xffffffffffffffcf, 1), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80bae0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 7) (stack, 0xffffffffffffffd0, 7), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80bae0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80bae0 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80bae0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80ba84 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x80ba88 | (unique, 0x10000043, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x10000043, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x80ba88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x80ba88 | (unique, 0xc200, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8) | inferred |
| 4 | 0x80baa8 | (stack, 0xffffffffffffffd0, 7) = copy((const, 0x747365742061, 7)) | (stack, 0xffffffffffffffd0, 7) | (const, 0x747365742061, 7) | inferred |
| 5 | 0x80baac | (stack, 0xffffffffffffffc8, 7) = copy((const, 0x73692073696854, 7)) | (stack, 0xffffffffffffffc8, 7) | (const, 0x73692073696854, 7) | inferred |
| 6 | 0x80baac | (stack, 0xffffffffffffffcf, 1) = copy((const, 0x20, 1)) | (stack, 0xffffffffffffffcf, 1) | (const, 0x20, 1) | inferred |
| 7 | 0x80bab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 8 | 0x80bab8 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x210, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x210, 8) | exact |
| 9 | 0x80bab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x80bab8 | (unique, 0x1000004b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004b, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x80bab8 | (unique, 0xc200, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8) | inferred |
| 12 | 0x80babc | (register, 0x4040, 8)((unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x80babc | (stack, 0xffffffffffffffc8, 7) = indirect((stack, 0xffffffffffffffc8, 7), (const, 0x36, 4)) | (stack, 0xffffffffffffffc8, 7) | (stack, 0xffffffffffffffc8, 7), (const, 0x36, 4) | inferred |
| 14 | 0x80babc | (stack, 0xffffffffffffffcf, 1) = indirect((stack, 0xffffffffffffffcf, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffcf, 1) | (stack, 0xffffffffffffffcf, 1), (const, 0x36, 4) | inferred |
| 15 | 0x80babc | (stack, 0xffffffffffffffd0, 7) = indirect((stack, 0xffffffffffffffd0, 7), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 7) | (stack, 0xffffffffffffffd0, 7), (const, 0x36, 4) | inferred |
| 16 | 0x80babc | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x36, 4) | inferred |
| 17 | 0x80babc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 18 | 0x80bac0 | (unique, 0x1000005b, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x1000005b, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 19 | 0x80bac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x80bac0 | (unique, 0xc200, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8) | inferred |
| 21 | 0x80bac8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 22 | 0x80bacc | if ((register, 0x108, 1)) goto (ram, 0x80bae0, 1) |  | (ram, 0x80bae0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x80badc | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x80badc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x80bae0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 26 | 0x80bae0 | return  |  | (const, 0x1, 4) | inferred |
| 27 | 0x80bae0 | (stack, 0xffffffffffffffc8, 7) = indirect((stack, 0xffffffffffffffc8, 7), (const, 0x58, 4)) | (stack, 0xffffffffffffffc8, 7) | (stack, 0xffffffffffffffc8, 7), (const, 0x58, 4) | inferred |
| 28 | 0x80bae0 | (stack, 0xffffffffffffffcf, 1) = indirect((stack, 0xffffffffffffffcf, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffffcf, 1) | (stack, 0xffffffffffffffcf, 1), (const, 0x58, 4) | inferred |
| 29 | 0x80bae0 | (stack, 0xffffffffffffffd0, 7) = indirect((stack, 0xffffffffffffffd0, 7), (const, 0x58, 4)) | (stack, 0xffffffffffffffd0, 7) | (stack, 0xffffffffffffffd0, 7), (const, 0x58, 4) | inferred |
| 30 | 0x80bae0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x58, 4) | inferred |
| 31 | 0x80bae0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 32 | 0x80bae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -49 | local_31 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x80ba74\n0x80bacc"]
    BB1["Block 1\n0x80bae0\n0x80bae0"]
    BB2["Block 2\n0x80bad0\n0x80badc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ba74 | 0x80bacc | 0 | 2 |
| 1 | 0x80bae0 | 0x80bae0 | 1 | 0 |
| 2 | 0x80bad0 | 0x80badc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x80ba74\n0x80bacf"]
    BB1["Block 1\n0x80bad0\n0x80badf"]
    BB2["Block 2\n0x80bae0\n0x80bae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ba74 | 0x80bacf | 23 |
| 1 | 0x80bad0 | 0x80badf | 4 |
| 2 | 0x80bae0 | 0x80bae3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    test["test"]
    None_callee[""]
    test -->|"call"| None_callee
    None_callee[""]
    test --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    test -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x80ba84` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x80babc` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x80bae0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887e00` | — | — | INDIRECTION | No | Yes |
| `0x910e08` | — | — | DATA | No | Yes |
