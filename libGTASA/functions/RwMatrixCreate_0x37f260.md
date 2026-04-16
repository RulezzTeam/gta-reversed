# Function: `RwMatrixCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f260` |
| **Signature** | `RwMatrix * RwMatrixCreate(void)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x37f260` .. `0x37f2bf` |

## Function Metadata

**Comment:**

bamatrix.cpp:1763
DWARF DIE: 12fb2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f260
 * Signature: RwMatrix * RwMatrixCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bamatrix.cpp:1763
   DWARF DIE: 12fb2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwMatrix * RwMatrixCreate(void)

{
  RwMatrix *pRVar1;
  
                    /* Unresolved local var: RwMatrix * matrix@[???] */
  pRVar1 = (RwMatrix *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12matrixModule_0));
  if (pRVar1 != (RwMatrix *)0x0) {
    (pRVar1->at).x = 0.0;
    (pRVar1->at).y = 0.0;
    (pRVar1->up).z = 0.0;
    (pRVar1->pos).z = 0.0;
    (pRVar1->at).z = 1.0;
    *(undefined8 *)&(pRVar1->right).z = 0x2000300000000;
    (pRVar1->up).x = 0.0;
    (pRVar1->up).y = 1.0;
    (pRVar1->right).x = 1.0;
    (pRVar1->right).y = 0.0;
    (pRVar1->pos).x = 0.0;
    (pRVar1->pos).y = 0.0;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f274` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a870, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x37f27c` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x37f27c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37f27c` | **CAST** | `(unique, 0x1000010a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x37f27c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 5 | `0x37f280` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x37f280` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x37f280` | **CAST** | `(unique, 0x1000011a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x37f280` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 9 | `0x37f284` | **CALLIND** | `(unique, 0x1000012a, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x37f284` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37f284` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x37f284` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 13 | `0x37f288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x37f288` | **CBRANCH** | `` | `(ram, 0x37f2b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x37f29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x37f29c` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37f29c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37f29c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37f29c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37f29c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37f29c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37f29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x37f2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x37f2a0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37f2a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x37f2a0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37f2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x37f2a4` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37f2a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37f2a4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37f2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37f2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 34 | `0x37f2a8` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37f2a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37f2a8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37f2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37f2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x2000300000000, 8)` | Store value to memory address |
| 39 | `0x37f2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x37f2ac` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37f2ac` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37f2ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37f2ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37f2ac` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x37f2ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37f2ac` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37f2ac` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37f2ac` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37f2ac` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37f2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 51 | `0x37f2ac` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 52 | `0x37f2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 53 | `0x37f2b0` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37f2b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37f2b0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37f2b0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37f2b0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37f2b0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37f2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x37f2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x37f2b4` | **INDIRECT** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37f2b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37f2b4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37f2b4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37f2b4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x37f2b4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37f2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x37f2b8` | **MULTIEQUAL** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4), (ram, 0x99a870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x37f2b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x37f2bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x37f2bc` | **COPY** | `(ram, 0x99a870, 4)` | `(ram, 0x99a870, 4)` | Direct copy/assignment of a value |
| 72 | `0x37f2bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 26 | 155 | 129 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 15

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f260 | — |
| block_1 | BlockNode | B1 | 0x37f28c | — |
| block_2 | BlockNode | B2 | 0x37f2b8 | — |
| stmt_0 | StmtNode | assignment | 0x37f274 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a870, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f27c | 1 |
| expr_3 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37f27c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f27c | 3 |
| expr_7 | ExprNode | (unique, 0x1000010a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f27c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f280 | 5 |
| expr_11 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37f280 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37f280 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f280 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000122, 8) | — | — |
| stmt_18 | StmtNode | call | 0x37f284 | 9 |
| expr_19 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f284 | 10 |
| expr_21 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f284 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37f284 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37f288 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x37f288 | 14 |
| expr_29 | ExprNode | None (ram, 0x37f2b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x37f29c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37f29c | 16 |
| expr_33 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37f29c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37f29c | 18 |
| expr_37 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f29c | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37f29c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37f29c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x37f29c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x37f2a0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37f2a0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x29, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37f2a0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37f2a0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37f2a0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x37f2a4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37f2a4 | 29 |
| expr_59 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x2c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37f2a4 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37f2a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37f2a4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x37f2a8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37f2a8 | 34 |
| expr_69 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x2e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37f2a8 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37f2a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37f2a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37f2ac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x2000300000000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x37f2ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37f2ac | 40 |
| expr_81 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37f2ac | 41 |
| expr_83 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37f2ac | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37f2ac | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37f2ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37f2ac | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37f2ac | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37f2ac | 47 |
| expr_95 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37f2ac | 48 |
| expr_97 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37f2ac | 49 |
| expr_99 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x37f2ac | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37f2ac | 51 |
| expr_103 | ExprNode | (unique, 0x10000132, 8) (unique, 0xef00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x37f2b0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x3f800000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37f2b0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37f2b0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37f2b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37f2b0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37f2b0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37f2b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x37f2b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x37f2b4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37f2b4 | 61 |
| expr_123 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37f2b4 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37f2b4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37f2b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37f2b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37f2b4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x37f2b4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37f2b8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4), (ram, 0x99a870, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37f2b8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | return | 0x37f2bc | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37f2bc | 71 |
| expr_143 | ExprNode | (ram, 0x99a870, 4) (ram, 0x99a870, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37f2bc | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f274 | (register, 0x4048, 8) = int_sext((ram, 0x99a870, 4)) | (register, 0x4048, 8) | (ram, 0x99a870, 4) | inferred |
| 1 | 0x37f27c | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x268, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x268, 8) | exact |
| 2 | 0x37f27c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37f27c | (unique, 0x1000010a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010a, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x37f27c | (unique, 0xc200, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8) | inferred |
| 5 | 0x37f280 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (register, 0x4048, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (register, 0x4048, 8) | exact |
| 6 | 0x37f280 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x37f280 | (unique, 0x1000011a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000011a, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x37f280 | (unique, 0xe300, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xe300, 8) | (unique, 0x10000122, 8) | inferred |
| 9 | 0x37f284 | (unique, 0x1000012a, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x37f284 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x19, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x19, 4) | inferred |
| 11 | 0x37f284 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 12 | 0x37f284 | (register, 0x4000, 8) = cast((unique, 0x1000012a, 8)) | (register, 0x4000, 8) | (unique, 0x1000012a, 8) | inferred |
| 13 | 0x37f288 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x37f288 | if ((unique, 0x31600, 1)) goto (ram, 0x37f2b8, 1) |  | (ram, 0x37f2b8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x37f29c | *((unique, 0x10000092, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 4) | exact |
| 16 | 0x37f29c | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x26, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x26, 4) | inferred |
| 17 | 0x37f29c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 18 | 0x37f29c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x37f29c | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37f29c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x37f29c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 22 | 0x37f29c | *((unique, 0x100000a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | exact |
| 23 | 0x37f2a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x37f2a0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x29, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x29, 4) | inferred |
| 25 | 0x37f2a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 26 | 0x37f2a0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x37f2a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 28 | 0x37f2a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x37f2a4 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x2c, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x2c, 4) | inferred |
| 30 | 0x37f2a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c, 4) | inferred |
| 31 | 0x37f2a4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x37f2a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 33 | 0x37f2a8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 34 | 0x37f2a8 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x2e, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x2e, 4) | inferred |
| 35 | 0x37f2a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 36 | 0x37f2a8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x37f2a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 38 | 0x37f2ac | *((unique, 0x10000132, 8)) = (const, 0x2000300000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x2000300000000... | exact |
| 39 | 0x37f2ac | *((unique, 0x100000b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 4) | exact |
| 40 | 0x37f2ac | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x32, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x32, 4) | inferred |
| 41 | 0x37f2ac | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x34, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x34, 4) | inferred |
| 42 | 0x37f2ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 43 | 0x37f2ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 44 | 0x37f2ac | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x37f2ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 46 | 0x37f2ac | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x37f2ac | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 48 | 0x37f2ac | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x37f2ac | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 50 | 0x37f2ac | *((unique, 0x100000c2, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x3f800000, 4) | exact |
| 51 | 0x37f2ac | (unique, 0x10000132, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000132, 8) | (unique, 0xef00, 8) | inferred |
| 52 | 0x37f2b0 | *((unique, 0x100000d2, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x3f800000, 4) | exact |
| 53 | 0x37f2b0 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x36, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x36, 4) | inferred |
| 54 | 0x37f2b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 55 | 0x37f2b0 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x37f2b0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 57 | 0x37f2b0 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x37f2b0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 59 | 0x37f2b0 | *((unique, 0x100000e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 4) | exact |
| 60 | 0x37f2b4 | *((unique, 0x100000f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 4) | exact |
| 61 | 0x37f2b4 | (ram, 0x99a870, 4) = indirect((ram, 0x99a870, 4), (const, 0x39, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (const, 0x39, 4) | inferred |
| 62 | 0x37f2b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 63 | 0x37f2b4 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 64 | 0x37f2b4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 65 | 0x37f2b4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 66 | 0x37f2b4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 67 | 0x37f2b4 | *((unique, 0x10000102, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 4) | exact |
| 68 | 0x37f2b8 | (ram, 0x99a870, 4) = phi((ram, 0x99a870, 4), (ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4), (ram, 0x99a870, 4) | inferred |
| 69 | 0x37f2b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 70 | 0x37f2bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x37f2bc | (ram, 0x99a870, 4) = copy((ram, 0x99a870, 4)) | (ram, 0x99a870, 4) | (ram, 0x99a870, 4) | inferred |
| 72 | 0x37f2bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37f260\n0x37f288"]
    BB1["Block 1\n0x37f28c\n0x37f2b4"]
    BB2["Block 2\n0x37f2b8\n0x37f2bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f260 | 0x37f288 | 0 | 2 |
| 1 | 0x37f28c | 0x37f2b4 | 1 | 1 |
| 2 | 0x37f2b8 | 0x37f2bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37f260\n0x37f28b"]
    BB1["Block 1\n0x37f28c\n0x37f2b7"]
    BB2["Block 2\n0x37f2b8\n0x37f2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f260 | 0x37f28b | 11 |
| 1 | 0x37f28c | 0x37f2b7 | 11 |
| 2 | 0x37f2b8 | 0x37f2bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMatrixCreate["RwMatrixCreate"]
    RwMatrixCreate_caller["RwMatrixCreate"]
    RwMatrixCreate_caller --> RwMatrixCreate
    None_callee[""]
    RwMatrixCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwMatrixCreate` | `—` | `0x32f880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x37f284` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948cf0` | — | — | DATA | No | Yes |
| `0x32f88c` | RwMatrixCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8694b0` | — | — | INDIRECTION | No | Yes |
| `0x891bf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RwMatrixCreate | — | WRITE | Yes | Yes |
