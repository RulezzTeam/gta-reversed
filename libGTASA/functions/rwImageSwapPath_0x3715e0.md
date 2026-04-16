# Function: `_rwImageSwapPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3715e0` |
| **Signature** | `void _rwImageSwapPath(RwChar * * path, RwInt32 * size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x3715e0` .. `0x371633` |

## Function Metadata

**Comment:**

baimage.cpp:1445
DWARF DIE: e348b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3715e0
 * Signature: void _rwImageSwapPath(RwChar * * path, RwInt32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwChar * * | RwChar
 * TYPE: RwInt32 * | RwInt32
 * TYPE: long | long
 */

/* baimage.cpp:1445
   DWARF DIE: e348b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwImageSwapPath(RwChar **path,RwInt32 *size)

{
  long lVar1;
  
  lVar1 = (long)_ZL11imageModule_0;
  *path = *(RwChar **)((long)RwEngineInstance + lVar1 + 8);
  *size = *(RwInt32 *)((long)RwEngineInstance + lVar1 + 0x10);
  *(RwChar **)((long)RwEngineInstance + lVar1 + 8) = *path;
  *(RwInt32 *)((long)RwEngineInstance + lVar1 + 0x10) = *size;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3715ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3715f8` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x3715f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3715f8` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x3715f8` | **CAST** | `(unique, 0x10000020, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3715f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 6 | `0x3715fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 7 | `0x3715fc` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3715fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x371608` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000008, 8)` | Integer addition |
| 10 | `0x371608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x371608` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 12 | `0x371608` | **CAST** | `(unique, 0x10000030, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 13 | `0x371608` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 14 | `0x37160c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x37160c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37160c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x371614` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 18 | `0x37161c` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000010, 8)` | Integer addition |
| 19 | `0x37161c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 20 | `0x37161c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37161c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x37161c` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x37161c` | **CAST** | `(unique, 0x10000040, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x37161c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 25 | `0x371624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 26 | `0x37162c` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000018, 8)` | Integer addition |
| 27 | `0x37162c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x37162c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x37162c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37162c` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 31 | `0x37162c` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x37162c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 33 | `0x371630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x371630` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 35 | `0x371630` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| path | (register, 0x4000, 8) | ? | — | 19 | 37 | 18 |
| size | (register, 0x4008, 8) | ? | — | 33 | 50 | 17 |
| lVar1 | (register, 0x4048, 8) | ? | — | 6 | 80 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | RwChar * * | 1 |
| size | RwInt32 * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3715e0 | — |
| stmt_0 | StmtNode | assignment | 0x3715ec | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3715f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3715f8 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3715f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3715f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3715f8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3715fc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3715fc | 7 |
| expr_15 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3715fc | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x371608 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (unique, 0x10000008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x371608 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x371608 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x371608 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x371608 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8) | — | — |
| stmt_28 | StmtNode | store | 0x37160c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37160c | 15 |
| expr_31 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37160c | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | load | 0x371614 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37161c | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (unique, 0x10000010, 8) | — | — |
| stmt_38 | StmtNode | store | 0x37161c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37161c | 20 |
| expr_41 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37161c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37161c | 22 |
| expr_45 | ExprNode | (unique, 0x10000010, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37161c | 23 |
| expr_47 | ExprNode | (unique, 0x10000040, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37161c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8) | — | — |
| stmt_50 | StmtNode | load | 0x371624 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37162c | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (unique, 0x10000018, 8) | — | — |
| stmt_54 | StmtNode | store | 0x37162c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37162c | 28 |
| expr_57 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37162c | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37162c | 30 |
| expr_61 | ExprNode | (unique, 0x10000018, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37162c | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37162c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_66 | StmtNode | return | 0x371630 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x371630 | 34 |
| expr_69 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x371630 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3715ec | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 1 | 0x3715f8 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (unique, 0x10000000, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x3715f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3715f8 | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 4 | 0x3715f8 | (unique, 0x10000020, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000020, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3715f8 | (unique, 0xc200, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8) | inferred |
| 6 | 0x3715fc | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 7 | 0x3715fc | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x13, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x13, 4) | inferred |
| 8 | 0x3715fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 9 | 0x371608 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (unique, 0x10000008, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (unique, 0x10000008, 8) | exact |
| 10 | 0x371608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x371608 | (unique, 0x10000008, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000008, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 12 | 0x371608 | (unique, 0x10000030, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000030, 8) | (ram, 0x99a358, 8) | inferred |
| 13 | 0x371608 | (unique, 0xc000, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8) | inferred |
| 14 | 0x37160c | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x37160c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x21, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x21, 4) | inferred |
| 16 | 0x37160c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 17 | 0x371614 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 18 | 0x37161c | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (unique, 0x10000010, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (unique, 0x10000010, 8) | exact |
| 19 | 0x37161c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 20 | 0x37161c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x37161c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 22 | 0x37161c | (unique, 0x10000010, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000010, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 23 | 0x37161c | (unique, 0x10000040, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000040, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x37161c | (unique, 0xc200, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8) | inferred |
| 25 | 0x371624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 26 | 0x37162c | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (unique, 0x10000018, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (unique, 0x10000018, 8) | exact |
| 27 | 0x37162c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x37162c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x3c, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x3c, 4) | inferred |
| 29 | 0x37162c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 30 | 0x37162c | (unique, 0x10000018, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000018, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 31 | 0x37162c | (unique, 0x10000050, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000050, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x37162c | (unique, 0xc000, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8) | inferred |
| 33 | 0x371630 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x371630 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 35 | 0x371630 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3715e0\n0x371630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3715e0 | 0x371630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3715e0\n0x371633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3715e0 | 0x371633 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | RwChar * * |
| parameter | size | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868b58` | — | — | INDIRECTION | No | Yes |
| `0x88f7a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rwImageSwapPath | — | DATA | Yes | Yes |
