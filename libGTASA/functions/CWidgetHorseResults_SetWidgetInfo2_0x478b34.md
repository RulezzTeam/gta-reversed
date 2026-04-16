# Function: `SetWidgetInfo2`

> **Qualified Name:** `CWidgetHorseResults::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478b34` |
| **Signature** | `void SetWidgetInfo2(CWidgetHorseResults * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHorseResults` |
| **Class** | `CWidgetHorseResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x478b34` .. `0x478c03` |

## Function Metadata

**Comment:**

WidgetHorseResults.cpp:197
DWARF DIE: 375833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetInfo2(CWidgetHorseResults * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478b34
 * Qualified namespace: CWidgetHorseResults
 * Class / struct (namespace): CWidgetHorseResults
 * Signature: void SetWidgetInfo2(CWidgetHorseResults * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CWidgetHorseResults * | CWidgetHorseResults
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetHorseResults": ignoring overlapping field "m_DataCell" */
/* WidgetHorseResults.cpp:197
   DWARF DIE: 375833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetInfo2(CWidgetHorseResults * this, int nValue0, int
   nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1) */

void __thiscall
CWidgetHorseResults::SetWidgetInfo2
          (CWidgetHorseResults *this,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
          char *pszText1)

{
  long lVar1;
  char acStack_178 [128];
  char acStack_f8 [128];
  int local_78;
  int local_74;
  int local_70;
  long local_68;
  
                    /* Unresolved local var: int nCell@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((uint)nValue0 < 7) {
                    /* Begin: inline void SDataCell(SDataCell * this, char * pszLabel, char *
                       pszText, int nIntegerValue0, int nIntegerValue1, int nColor) */
    if (pszText0 == (char *)0x0) {
      pszText0 = "";
    }
    strcpy(acStack_178,pszText0);
    if (pszText1 == (char *)0x0) {
      pszText1 = "";
    }
    strcpy(acStack_f8,pszText1);
    local_78 = nValue1;
    local_74 = nValue2;
    local_70 = nValue3;
    memcpy((void *)((long)&this->super_CWidget + (long)nValue0 * 0x10c + 0xa4),acStack_178,0x10c);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478b54` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x478b58` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x478b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x478b58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 4 | `0x478b7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000b8, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 5 | `0x478b7c` | **CBRANCH** | `` | `(ram, 0x478bd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x478b7c` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x478b84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 8 | `0x478b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x478b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x478b8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x478b8c` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 12 | `0x478b8c` | **COPY** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x478b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x478b98` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 15 | `0x478b98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x478b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x478ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x478ba4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x478ba4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000084, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x478ba4` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 21 | `0x478ba4` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x478ba8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 23 | `0x478ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x478bb0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x478bb0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x10c, 8)` | Integer multiplication |
| 26 | `0x478bb4` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x6df00, 8), (const, 0xa4, 8)` | Integer addition |
| 27 | `0x478bb4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x478bb4` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (unique, 0x10000064, 8)` | Integer addition |
| 29 | `0x478bb4` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 30 | `0x478bb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 31 | `0x478bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x478bcc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 33 | `0x478bcc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x478bcc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000a8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x478bcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x478bcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x478bcc` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 38 | `0x478bcc` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 39 | `0x478bcc` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 40 | `0x478bd0` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 41 | `0x478bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x478bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x478bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x478bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x478bd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x478bd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 47 | `0x478bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 48 | `0x478bdc` | **CBRANCH** | `` | `(ram, 0x478c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x478bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x478c00` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 51 | `0x478c00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x478c00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x478c00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x478c00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x478c00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 45 | 236 | 191 |
| local_70 | (unique, 0x100000ac, 4) | ? | — | 375 | 459 | 84 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 377 | 377 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 375 | 377 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 376 | 377 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 376 | 376 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 382 | 336 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 378 | 379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 379 | 380 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 380 | 382 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 168 | 382 | 214 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 381 | 381 | 0 |
| local_78 | (unique, 0x100000a4, 4) | ? | — | 365 | 457 | 92 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 367 | 367 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 365 | 367 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 366 | 367 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 366 | 366 | 0 |
| local_74 | (unique, 0x100000a8, 4) | ? | — | 370 | 458 | 88 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 372 | 372 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 370 | 372 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 371 | 372 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 371 | 371 | 0 |
| nValue0 | (register, 0x4008, 4) | ? | — | 133 | 461 | 328 |
| nValue2 | (register, 0x4018, 4) | ? | — | 458 | 458 | 0 |
| this | (register, 0x4000, 8) | ? | — | 450 | 450 | 0 |
| nValue1 | (register, 0x4010, 4) | ? | — | 457 | 457 | 0 |
| pszText0 | (unique, 0x3b500, 8) | ? | — | 107 | 245 | 138 |
| pszText0 | (unique, 0x10000094, 8) | ? | — | 245 | 455 | 210 |
| pszText0 | (unique, 0x1000009c, 8) | ? | — | 245 | 456 | 211 |
| pszText0 | (register, 0x4028, 8) | ? | — | 82 | 455 | 373 |
| nValue3 | (register, 0x4020, 4) | ? | — | 459 | 459 | 0 |
| pszText1 | (unique, 0x3b500, 8) | ? | — | 131 | 243 | 112 |
| pszText1 | (unique, 0x10000084, 8) | ? | — | 243 | 453 | 210 |
| pszText1 | (unique, 0x1000008c, 8) | ? | — | 243 | 454 | 211 |
| pszText1 | (register, 0x4030, 8) | ? | — | 113 | 453 | 340 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue0 | int | 1 |
| nValue2 | int | 1 |
| this | CWidgetHorseResults * | 1 |
| nValue1 | int | 1 |
| pszText0 | char * | 4 |
| nValue3 | int | 1 |
| pszText1 | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x478bd0 | INDIRECT@0x478c00 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x478bd0 | INT_EQUAL@0x478bd8, INDIRECT@0x478c00 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x478bd0 | INDIRECT@0x478c00 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x478bd0 | INDIRECT@0x478c00 |
| pszText0 | (unique, 0x3b500, 8) | 0x478b8c | CALL@0x478b98 |
| pszText1 | (unique, 0x3b500, 8) | 0x478ba4 | CALL@0x478ba8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 62

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478b34 | — |
| block_1 | BlockNode | B1 | 0x478b80 | — |
| block_2 | BlockNode | B2 | 0x478b8c | — |
| block_3 | BlockNode | B3 | 0x478b8c | — |
| block_4 | BlockNode | B4 | 0x478ba4 | — |
| block_5 | BlockNode | B5 | 0x478ba4 | — |
| block_6 | BlockNode | B6 | 0x478bd0 | — |
| block_7 | BlockNode | B7 | 0x478c00 | — |
| block_8 | BlockNode | B8 | 0x478be0 | — |
| stmt_0 | StmtNode | call | 0x478b54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x478b58 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x478b58 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x478b58 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x478b7c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000b8, 4), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x478b7c | 5 |
| expr_11 | ExprNode | None (ram, 0x478bd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x478b7c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x478b84 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x478b88 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x478b8c | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x478b8c | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478b8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4028, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x478b8c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x478b90 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_28 | StmtNode | call | 0x478b98 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x478b98 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x478b9c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x478ba0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x478ba4 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x478ba4 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x478ba4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 8) (register, 0x4030, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x478ba4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | call | 0x478ba8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x478ba8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x478bb0 | 24 |
| expr_49 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x478bb0 | 25 |
| expr_51 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x10c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x478bb4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (unique, 0x6df00, 8), (const, 0xa4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x478bb4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x478bb4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (unique, 0x10000064, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x478bb4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x478bb4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x478bb8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_64 | StmtNode | call | 0x478bcc | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x478bcc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000a4, 4), (const, 0x9f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x478bcc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100000a8, 4), (const, 0x9f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x478bcc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000ac, 4), (const, 0x9f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x478bcc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x478bcc | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x478bcc | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4018, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x478bcc | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x478bd0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x478bd0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x478bd0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x478bd0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x478bd0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x478bd0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x478bd0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x478bd8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x478bdc | 48 |
| expr_97 | ExprNode | None (ram, 0x478c00, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | return | 0x478bfc | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x478c00 | 50 |
| expr_101 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_102 | StmtNode | return | 0x478c00 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x478c00 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x478c00 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x478c00 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x478c00 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478b54 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x478b58 | (unique, 0x100000b0, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000b0, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x478b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x478b58 | (unique, 0xc200, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8) | inferred |
| 4 | 0x478b7c | (unique, 0x1d00, 1) = int_less((unique, 0x100000b8, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000b8, 4), (const, 0x7, 4) | inferred |
| 5 | 0x478b7c | if ((unique, 0x1d00, 1)) goto (ram, 0x478bd0, 1) |  | (ram, 0x478bd0, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x478b7c | (unique, 0x100000b8, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000b8, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x478b84 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 8 | 0x478b88 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 9 | 0x478b8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x478b8c | (unique, 0x3b500, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 11 | 0x478b8c | (unique, 0x10000094, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000094, 8) | (register, 0x4028, 8) | inferred |
| 12 | 0x478b8c | (unique, 0x1000009c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x478b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 14 | 0x478b98 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x478b98 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 16 | 0x478b9c | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 17 | 0x478ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 18 | 0x478ba4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x478ba4 | (unique, 0x3b500, 8) = phi((unique, 0x10000084, 8), (unique, 0x1000008c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | inferred |
| 20 | 0x478ba4 | (unique, 0x10000084, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000084, 8) | (register, 0x4030, 8) | inferred |
| 21 | 0x478ba4 | (unique, 0x1000008c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x478ba8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x478ba8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 24 | 0x478bb0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x478bb0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x10c, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x10c, 8) | inferred |
| 26 | 0x478bb4 | (unique, 0x10000064, 8) = (unique, 0x6df00, 8) + (const, 0xa4, 8) | (unique, 0x10000064, 8) | (unique, 0x6df00, 8), (const, 0xa4, 8) | exact |
| 27 | 0x478bb4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x478bb4 | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (unique, 0x10000064, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (unique, 0x10000064, 8) | exact |
| 29 | 0x478bb4 | (unique, 0x100000bc, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000006c, 8) | inferred |
| 30 | 0x478bb4 | (unique, 0x23700, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c4, 8) | inferred |
| 31 | 0x478bb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 32 | 0x478bcc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 33 | 0x478bcc | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000a4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000a4, 4), (const, 0x9f, 4) | inferred |
| 34 | 0x478bcc | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100000a8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100000a8, 4), (const, 0x9f, 4) | inferred |
| 35 | 0x478bcc | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000ac, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000ac, 4), (const, 0x9f, 4) | inferred |
| 36 | 0x478bcc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 37 | 0x478bcc | (unique, 0x100000a4, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000a4, 4) | (register, 0x4010, 4) | inferred |
| 38 | 0x478bcc | (unique, 0x100000a8, 4) = copy((register, 0x4018, 4)) | (unique, 0x100000a8, 4) | (register, 0x4018, 4) | inferred |
| 39 | 0x478bcc | (unique, 0x100000ac, 4) = copy((register, 0x4020, 4)) | (unique, 0x100000ac, 4) | (register, 0x4020, 4) | inferred |
| 40 | 0x478bd0 | (unique, 0x100000cc, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000cc, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 41 | 0x478bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x478bd0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 43 | 0x478bd0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 44 | 0x478bd0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 45 | 0x478bd0 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 46 | 0x478bd0 | (unique, 0xc200, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8) | inferred |
| 47 | 0x478bd8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 48 | 0x478bdc | if ((register, 0x108, 1)) goto (ram, 0x478c00, 1) |  | (ram, 0x478c00, 1), (register, 0x108, 1) | inferred |
| 49 | 0x478bfc | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x478c00 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 51 | 0x478c00 | return  |  | (const, 0x1, 4) | inferred |
| 52 | 0x478c00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | inferred |
| 53 | 0x478c00 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | inferred |
| 54 | 0x478c00 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | inferred |
| 55 | 0x478c00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x478b34\n0x478b7c"]
    BB1["Block 1\n0x478b80\n0x478b8c"]
    BB2["Block 2\n0x478b8c\n0x478b8c"]
    BB3["Block 3\n0x478b8c\n0x478ba4"]
    BB4["Block 4\n0x478ba4\n0x478ba4"]
    BB5["Block 5\n0x478ba4\n0x478bcc"]
    BB6["Block 6\n0x478bd0\n0x478bdc"]
    BB7["Block 7\n0x478c00\n0x478c00"]
    BB8["Block 8\n0x478be0\n0x478bfc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478b34 | 0x478b7c | 0 | 2 |
| 1 | 0x478b80 | 0x478b8c | 1 | 2 |
| 2 | 0x478b8c | 0x478b8c | 1 | 1 |
| 3 | 0x478b8c | 0x478ba4 | 2 | 2 |
| 4 | 0x478ba4 | 0x478ba4 | 1 | 1 |
| 5 | 0x478ba4 | 0x478bcc | 2 | 1 |
| 6 | 0x478bd0 | 0x478bdc | 2 | 2 |
| 7 | 0x478c00 | 0x478c00 | 1 | 0 |
| 8 | 0x478be0 | 0x478bfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x478b34\n0x478b7f"]
    BB1["Block 1\n0x478b80\n0x478bcf"]
    BB2["Block 2\n0x478bd0\n0x478bdf"]
    BB3["Block 3\n0x478be0\n0x478bff"]
    BB4["Block 4\n0x478c00\n0x478c03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478b34 | 0x478b7f | 19 |
| 1 | 0x478b80 | 0x478bcf | 20 |
| 2 | 0x478bd0 | 0x478bdf | 4 |
| 3 | 0x478be0 | 0x478bff | 8 |
| 4 | 0x478c00 | 0x478c03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue0 | int |
| parameter | nValue2 | int |
| parameter | this | CWidgetHorseResults * |
| parameter | nValue1 | int |
| parameter | pszText0 | char * |
| parameter | nValue3 | int |
| parameter | pszText1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo2["SetWidgetInfo2"]
    None_callee[""]
    SetWidgetInfo2 -->|"call"| None_callee
    strcpy_callee["strcpy"]
    SetWidgetInfo2 -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    SetWidgetInfo2 -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    SetWidgetInfo2 -->|"call"| memcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetWidgetInfo2 -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x478b54` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x478b98` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x478ba8` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x478bcc` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x478c00` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f920` | — | — | INDIRECTION | No | Yes |
| `0x8ab960` | — | — | DATA | No | Yes |
| `0x928b38` | — | — | DATA | No | Yes |

## Class Context: `CWidgetHorseResults`

```mermaid
classDiagram
    class CWidgetHorseResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetHorseResults()
        CWidgetHorseResults()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928a28`
