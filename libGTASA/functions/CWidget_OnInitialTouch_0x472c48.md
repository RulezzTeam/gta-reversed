# Function: `OnInitialTouch`

> **Qualified Name:** `CWidget::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x472c48` |
| **Signature** | `void OnInitialTouch(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x472c48` .. `0x472c7f` |

## Function Metadata

**Comment:**

Widget.cpp:433
DWARF DIE: 307865
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OnInitialTouch(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x472c48
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void OnInitialTouch(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* Widget.cpp:433
   DWARF DIE: 307865
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OnInitialTouch(CWidget * this) */

void __thiscall CWidget::OnInitialTouch(CWidget *this)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  fVar1 = this->m_fTapHistory[8];
  uVar3 = *(undefined8 *)(this->m_fTapHistory + 6);
  uVar2 = *(undefined8 *)(this->m_fTapHistory + 4);
  uVar5 = *(undefined8 *)(this->m_fTapHistory + 2);
  uVar4 = *(undefined8 *)this->m_fTapHistory;
  this->m_fTapHoldTime = 0.0;
  this->m_bTaphold = true;
  this->m_fTapHistory[9] = fVar1;
  *(undefined8 *)(this->m_fTapHistory + 3) = uVar5;
  *(undefined8 *)(this->m_fTapHistory + 1) = uVar4;
  *(undefined8 *)(this->m_fTapHistory + 7) = uVar3;
  *(undefined8 *)(this->m_fTapHistory + 5) = uVar2;
  this->m_fTapHistory[0] = (float)m_fTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x472c48` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x472c48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x472c4c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 4 | `0x472c4c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 5 | `0x472c4c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x472c4c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x472c4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x472c4c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x472c4c` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 10 | `0x472c4c` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11 | `0x472c50` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 12 | `0x472c50` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 13 | `0x472c50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x472c50` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x472c50` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x472c50` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 17 | `0x472c50` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 18 | `0x472c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x472c58` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x472c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x472c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x472c5c` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x472c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x472c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x472c60` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x472c60` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x472c60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x472c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x5008, 8)` | Store value to memory address |
| 29 | `0x472c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5000, 8)` | Store value to memory address |
| 30 | `0x472c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5028, 8)` | Store value to memory address |
| 31 | `0x472c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5020, 8)` | Store value to memory address |
| 32 | `0x472c64` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x472c64` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x472c64` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x472c64` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x472c64` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x472c64` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x472c64` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x472c64` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x472c64` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x472c64` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x472c64` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x472c64` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x472c64` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 45 | `0x472c64` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 46 | `0x472c64` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 47 | `0x472c64` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 48 | `0x472c74` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9d8de8, 8)` | P-code operation |
| 49 | `0x472c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x472c78` | **INDIRECT** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x472c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x472c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x472c7c` | **COPY** | `(ram, 0x9d8de8, 8)` | `(ram, 0x9d8de8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 97 | 21 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 19 | 18 |
| uVar2 | (register, 0x5000, 8) | ? | — | 42 | 45 | 3 |
| uVar3 | (register, 0x5008, 8) | ? | — | 41 | 44 | 3 |
| uVar4 | (register, 0x5020, 8) | ? | — | 48 | 51 | 3 |
| uVar5 | (register, 0x5028, 8) | ? | — | 47 | 50 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x472c48 | — |
| stmt_0 | StmtNode | load | 0x472c48 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x472c48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x472c48 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x472c4c | 3 |
| expr_7 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_8 | StmtNode | load | 0x472c4c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x472c4c | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x472c4c | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x472c4c | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x472c4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000040, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x472c4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x472c4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000120, 8) (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x472c50 | 11 |
| expr_23 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_24 | StmtNode | load | 0x472c50 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x472c50 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x472c50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x472c50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x472c50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x472c50 | 17 |
| expr_35 | ExprNode | (unique, 0x10000130, 8) (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x472c58 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x472c58 | 19 |
| expr_39 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0xe, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x472c58 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_42 | StmtNode | store | 0x472c5c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x472c5c | 22 |
| expr_45 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x11, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x472c5c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_48 | StmtNode | store | 0x472c60 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x472c60 | 25 |
| expr_51 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x13, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x472c60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x472c60 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x472c64 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x5008, 8) | — | — |
| stmt_58 | StmtNode | store | 0x472c64 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x472c64 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5028, 8) | — | — |
| stmt_62 | StmtNode | store | 0x472c64 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5020, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x472c64 | 32 |
| expr_65 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x2c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x472c64 | 33 |
| expr_67 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x2d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x472c64 | 34 |
| expr_69 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x472c64 | 35 |
| expr_71 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x33, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x472c64 | 36 |
| expr_73 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x472c64 | 37 |
| expr_75 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x472c64 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x472c64 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x472c64 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x472c64 | 41 |
| expr_83 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x472c64 | 42 |
| expr_85 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | assignment | 0x472c64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000018, 8) (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x472c64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000018, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x472c64 | 45 |
| expr_91 | ExprNode | (unique, 0x10000140, 8) (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x472c64 | 46 |
| expr_93 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x472c64 | 47 |
| expr_95 | ExprNode | (unique, 0x10000150, 8) (unique, 0x282300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x472c74 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x9d8de8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x472c78 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x472c78 | 50 |
| expr_101 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8), (const, 0x26, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x472c78 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_104 | StmtNode | return | 0x472c7c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x472c7c | 53 |
| expr_107 | ExprNode | (ram, 0x9d8de8, 8) (ram, 0x9d8de8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x472c48 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 2 | 0x472c48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000020, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 3 | 0x472c4c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 4 | 0x472c4c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 5 | 0x472c4c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 6 | 0x472c4c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 7 | 0x472c4c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 8 | 0x472c4c | (unique, 0x10000000, 8) = ptradd((unique, 0x10000040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 9 | 0x472c4c | (unique, 0x10000118, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000000, 8) | inferred |
| 10 | 0x472c4c | (unique, 0x10000120, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000120, 8) | (unique, 0xcb00, 8) | inferred |
| 11 | 0x472c50 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 12 | 0x472c50 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 13 | 0x472c50 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 14 | 0x472c50 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 15 | 0x472c50 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x472c50 | (unique, 0x10000128, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000010, 8) | inferred |
| 17 | 0x472c50 | (unique, 0x10000130, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000130, 8) | (unique, 0xcb00, 8) | inferred |
| 18 | 0x472c58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x472c58 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0xe, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0xe, 4) | inferred |
| 20 | 0x472c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 21 | 0x472c5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x472c5c | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x11, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x11, 4) | inferred |
| 23 | 0x472c5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 24 | 0x472c60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x472c60 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x13, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x13, 4) | inferred |
| 26 | 0x472c60 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 27 | 0x472c60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 28 | 0x472c64 | *((unique, 0x10000148, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x5008, 8) | exact |
| 29 | 0x472c64 | *((unique, 0x10000150, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (register, 0x5000, 8) | exact |
| 30 | 0x472c64 | *((unique, 0x10000138, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5028, 8) | exact |
| 31 | 0x472c64 | *((unique, 0x10000140, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5020, 8) | exact |
| 32 | 0x472c64 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2c, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2c, 4) | inferred |
| 33 | 0x472c64 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x2d, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x2d, 4) | inferred |
| 34 | 0x472c64 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x32, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x32, 4) | inferred |
| 35 | 0x472c64 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x33, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x33, 4) | inferred |
| 36 | 0x472c64 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 37 | 0x472c64 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 38 | 0x472c64 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 39 | 0x472c64 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 40 | 0x472c64 | (unique, 0xef00, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 41 | 0x472c64 | (unique, 0x282300, 8) = ptradd((unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x282300, 8) | (unique, 0x10000098, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 42 | 0x472c64 | (unique, 0x10000008, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000a8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 43 | 0x472c64 | (unique, 0x10000018, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x472c64 | (unique, 0x10000138, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000018, 8) | inferred |
| 45 | 0x472c64 | (unique, 0x10000140, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000140, 8) | (unique, 0xef00, 8) | inferred |
| 46 | 0x472c64 | (unique, 0x10000148, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000008, 8) | inferred |
| 47 | 0x472c64 | (unique, 0x10000150, 8) = cast((unique, 0x282300, 8)) | (unique, 0x10000150, 8) | (unique, 0x282300, 8) | inferred |
| 48 | 0x472c74 | (register, 0x5000, 4) = float2float((ram, 0x9d8de8, 8)) | (register, 0x5000, 4) | (ram, 0x9d8de8, 8) | inferred |
| 49 | 0x472c78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x472c78 | (ram, 0x9d8de8, 8) = indirect((ram, 0x9d8de8, 8), (const, 0x26, 4)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8), (const, 0x26, 4) | inferred |
| 51 | 0x472c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 52 | 0x472c7c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x472c7c | (ram, 0x9d8de8, 8) = copy((ram, 0x9d8de8, 8)) | (ram, 0x9d8de8, 8) | (ram, 0x9d8de8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x472c48\n0x472c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x472c48 | 0x472c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x472c48\n0x472c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x472c48 | 0x472c7f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnInitialTouch` | `CWidget` | `0x32ea40` |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485d0` | — | — | DATA | No | Yes |
| `0x32ea4c` | CWidget::OnInitialTouch | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3b8` | — | — | INDIRECTION | No | Yes |
| `0x8aa460` | — | — | DATA | No | Yes |
| `0x926c70` | — | — | DATA | No | Yes |
| `0x926d98` | — | — | DATA | No | Yes |
| `0x926ec0` | — | — | DATA | No | Yes |
| `0x926fe8` | — | — | DATA | No | Yes |
| `0x927118` | — | — | DATA | No | Yes |
| `0x9273c0` | — | — | DATA | No | Yes |
| `0x9274e8` | — | — | DATA | No | Yes |
| `0x927610` | — | — | DATA | No | Yes |
| `0x927738` | — | — | DATA | No | Yes |
| `0x927860` | — | — | DATA | No | Yes |
| `0x927988` | — | — | DATA | No | Yes |
| `0x927ab0` | — | — | DATA | No | Yes |
| `0x927bd8` | — | — | DATA | No | Yes |
| `0x927d00` | — | — | DATA | No | Yes |
| `0x927e28` | — | — | DATA | No | Yes |
| `0x927f50` | — | — | DATA | No | Yes |
| `0x928078` | — | — | DATA | No | Yes |
| `0x9281a0` | — | — | DATA | No | Yes |
| `0x9282c8` | — | — | DATA | No | Yes |
| `0x9283f0` | — | — | DATA | No | Yes |
| `0x928518` | — | — | DATA | No | Yes |
| `0x928640` | — | — | DATA | No | Yes |
| `0x928768` | — | — | DATA | No | Yes |
| `0x928890` | — | — | DATA | No | Yes |
| `0x9289b8` | — | — | DATA | No | Yes |
| `0x928ae0` | — | — | DATA | No | Yes |
| `0x928c08` | — | — | DATA | No | Yes |
| `0x9290c0` | — | — | DATA | No | Yes |
| `0x9291e8` | — | — | DATA | No | Yes |
| `0x929310` | — | — | DATA | No | Yes |
| `0x929438` | — | — | DATA | No | Yes |
| `0x929560` | — | — | DATA | No | Yes |
| `0x929688` | — | — | DATA | No | Yes |
| `0x9297b0` | — | — | DATA | No | Yes |
| `0x9298d8` | — | — | DATA | No | Yes |
| `0x929a00` | — | — | DATA | No | Yes |
| `0x929c50` | — | — | DATA | No | Yes |
| `0x929d78` | — | — | DATA | No | Yes |
| `0x929ea0` | — | — | DATA | No | Yes |
| `0x929fc8` | — | — | DATA | No | Yes |
| `0x92a340` | — | — | DATA | No | Yes |
| `0x92a468` | — | — | DATA | No | Yes |
| `0x92a590` | — | — | DATA | No | Yes |
| `0x92a6b8` | — | — | DATA | No | Yes |
| `0x92aa30` | — | — | DATA | No | Yes |
| `0x92ac80` | — | — | DATA | No | Yes |
| `0x92aed0` | — | — | DATA | No | Yes |
| `0x92aff8` | — | — | DATA | No | Yes |
| `0x92b120` | — | — | DATA | No | Yes |
| `0x92b248` | — | — | DATA | No | Yes |
| `0x92b370` | — | — | DATA | No | Yes |
| `0x92b5c0` | — | — | DATA | No | Yes |
| `0x92b6e8` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
