# Function: `AbortPedTasks`

> **Qualified Name:** `CPedAttractor::AbortPedTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0810` |
| **Signature** | `void AbortPedTasks(CPedAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6a0810` .. `0x6a0883` |

## Function Metadata

**Comment:**

PedAttractor.cpp:509
DWARF DIE: d67e08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AbortPedTasks(CPedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0810
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: void AbortPedTasks(CPedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:509
   DWARF DIE: d67e08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AbortPedTasks(CPedAttractor * this) */

void __thiscall CPedAttractor::AbortPedTasks(CPedAttractor *this)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar2 = (this->m_pedTaskPairs).numEntries;
  uVar3 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    lVar4 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedTaskPair * r@[???] */
                    /* Begin: inline void Flush(CPedTaskPair * this) */
      puVar1 = (undefined8 *)((long)&((this->m_pedTaskPairs).dataPtr)->m_pPed + lVar4);
      *puVar1 = 0;
      if ((long *)puVar1[1] != (long *)0x0) {
        (**(code **)(*(long *)puVar1[1] + 8))();
      }
      uVar3 = uVar3 - 1;
      lVar4 = lVar4 + 0x20;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 2) = 0xffffffff;
    } while (uVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a0828` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6a0828` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a0828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000017, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a0830` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000006f, 4)` | Signed integer less-than (<) |
| 5 | `0x6a0830` | **CBRANCH** | `` | `(ram, 0x6a0870, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a0830` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x6a0834` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6a083c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a083c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6a083c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6a083c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a083c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a0840` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a0840` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (register, 0x40a8, 8)` | Integer addition |
| 15 | `0x6a0840` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 16 | `0x6a0840` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 17 | `0x6a0844` | **LOAD** | `(unique, 0x10000083, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a0844` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6a0844` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 20 | `0x6a0848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6a084c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6a084c` | **CBRANCH** | `` | `(ram, 0x6a085c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6a0850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 24 | `0x6a0854` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x6a0854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6a0854` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 27 | `0x6a0858` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6a085c` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 29 | `0x6a0860` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 30 | `0x6a0864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6a0864` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6a0868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x6a0868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6a0868` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x6a086c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6a086c` | **CBRANCH** | `` | `(ram, 0x6a083c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6a0880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 221 | 223 | 2 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 59 | 234 | 175 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 30 | 232 | 202 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 69 | 179 | 110 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 31 | 179 | 148 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 69 | 179 | 110 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 73 | 181 | 108 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 73 | 226 | 153 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 44 | 181 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 8) | 0x6a083c | INT_SUB@0x6a085c |
| lVar4 | (register, 0x40a8, 8) | 0x6a083c | INT_ADD@0x6a0840, INT_ADD@0x6a0860 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0810 | — |
| block_1 | BlockNode | B1 | 0x6a0834 | — |
| block_2 | BlockNode | B2 | 0x6a083c | — |
| block_3 | BlockNode | B3 | 0x6a0850 | — |
| block_4 | BlockNode | B4 | 0x6a085c | — |
| block_5 | BlockNode | B5 | 0x6a0870 | — |
| stmt_0 | StmtNode | load | 0x6a0828 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0828 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0828 | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0828 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000017, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a0830 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000006f, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6a0830 | 5 |
| expr_11 | ExprNode | None (ram, 0x6a0870, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0830 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0834 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6a083c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a083c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a083c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a083c | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a083c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0840 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0840 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0840 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000037, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a0840 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a0844 | 17 |
| expr_35 | ExprNode | (unique, 0x10000083, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a0844 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a0844 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000083, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6a0848 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a084c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a084c | 22 |
| expr_45 | ExprNode | None (ram, 0x6a085c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6a0850 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a0854 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6a0854 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a0854 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6a0858 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a085c | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a0860 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6a0864 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a0864 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6a0868 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a0868 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a0868 | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a086c | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6a086c | 36 |
| expr_73 | ExprNode | None (ram, 0x6a083c, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6a0880 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a0828 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x6a0828 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x6a0828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000017, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a0830 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000006f, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000006f, 4) | inferred |
| 5 | 0x6a0830 | if ((unique, 0x2400, 1)) goto (ram, 0x6a0870, 1) |  | (ram, 0x6a0870, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6a0830 | (unique, 0x1000006f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000006f, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6a0834 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6a083c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a083c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x6a083c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6a083c | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x6a083c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6a0840 | (unique, 0x10000037, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a0840 | (unique, 0x1000007b, 8) = (unique, 0x10000073, 8) + (register, 0x40a8, 8) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (register, 0x40a8, 8) | exact |
| 15 | 0x6a0840 | (unique, 0x10000073, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000037, 8) | inferred |
| 16 | 0x6a0840 | (unique, 0x24100, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007b, 8) | inferred |
| 17 | 0x6a0844 | (unique, 0x10000083, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000083, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a0844 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6a0844 | (register, 0x4000, 8) = cast((unique, 0x10000083, 8)) | (register, 0x4000, 8) | (unique, 0x10000083, 8) | inferred |
| 20 | 0x6a0848 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 21 | 0x6a084c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a084c | if ((unique, 0x31600, 1)) goto (ram, 0x6a085c, 1) |  | (ram, 0x6a085c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6a0850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 24 | 0x6a0854 | (unique, 0x1000008b, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 25 | 0x6a0854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6a0854 | (unique, 0xc200, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8) | inferred |
| 27 | 0x6a0858 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 28 | 0x6a085c | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 29 | 0x6a0860 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 30 | 0x6a0864 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x6a0864 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6a0868 | *((unique, 0x10000093, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x6a0868 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6a0868 | (unique, 0x10000093, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000093, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x6a086c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6a086c | if ((unique, 0x31400, 1)) goto (ram, 0x6a083c, 1) |  | (ram, 0x6a083c, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x6a0880 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0810\n0x6a0830"]
    BB1["Block 1\n0x6a0834\n0x6a0838"]
    BB2["Block 2\n0x6a083c\n0x6a084c"]
    BB3["Block 3\n0x6a0850\n0x6a0858"]
    BB4["Block 4\n0x6a085c\n0x6a086c"]
    BB5["Block 5\n0x6a0870\n0x6a0880"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0810 | 0x6a0830 | 0 | 2 |
| 1 | 0x6a0834 | 0x6a0838 | 1 | 1 |
| 2 | 0x6a083c | 0x6a084c | 2 | 2 |
| 3 | 0x6a0850 | 0x6a0858 | 1 | 1 |
| 4 | 0x6a085c | 0x6a086c | 2 | 2 |
| 5 | 0x6a0870 | 0x6a0880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0810\n0x6a0833"]
    BB1["Block 1\n0x6a0834\n0x6a083b"]
    BB2["Block 2\n0x6a083c\n0x6a084f"]
    BB3["Block 3\n0x6a0850\n0x6a085b"]
    BB4["Block 4\n0x6a085c\n0x6a086f"]
    BB5["Block 5\n0x6a0870\n0x6a0883"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0810 | 0x6a0833 | 9 |
| 1 | 0x6a0834 | 0x6a083b | 2 |
| 2 | 0x6a083c | 0x6a084f | 5 |
| 3 | 0x6a0850 | 0x6a085b | 3 |
| 4 | 0x6a085c | 0x6a086f | 5 |
| 5 | 0x6a0870 | 0x6a0883 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortPedTasks["AbortPedTasks"]
    None_callee[""]
    AbortPedTasks --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0858` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cfa0` | — | — | INDIRECTION | No | Yes |
| `0x8e33f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedAttractor::AbortPedTasks | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
