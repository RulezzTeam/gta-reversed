# Function: `SetWidgetInfo2`

> **Qualified Name:** `CWidgetRaceResults::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47f61c` |
| **Signature** | `void SetWidgetInfo2(CWidgetRaceResults * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRaceResults` |
| **Class** | `CWidgetRaceResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x47f61c` .. `0x47f6eb` |

## Function Metadata

**Comment:**

WidgetRaceResults.cpp:201
DWARF DIE: 3ac4a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetInfo2(CWidgetRaceResults * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47f61c
 * Qualified namespace: CWidgetRaceResults
 * Class / struct (namespace): CWidgetRaceResults
 * Signature: void SetWidgetInfo2(CWidgetRaceResults * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: CWidgetRaceResults * | CWidgetRaceResults
 * TYPE: long | long
 */

/* WARNING: Struct "CWidgetRaceResults": ignoring overlapping field "m_DataCell" */
/* WidgetRaceResults.cpp:201
   DWARF DIE: 3ac4a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetInfo2(CWidgetRaceResults * this, int nValue0, int
   nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1) */

void __thiscall
CWidgetRaceResults::SetWidgetInfo2
          (CWidgetRaceResults *this,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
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
  if ((uint)nValue0 < 5) {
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
| 0 | `0x47f63c` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47f640` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47f640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47f640` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 4 | `0x47f664` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000b8, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 5 | `0x47f664` | **CBRANCH** | `` | `(ram, 0x47f6b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47f664` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x47f66c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 8 | `0x47f670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x47f674` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47f674` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x47f674` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 12 | `0x47f674` | **COPY** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x47f678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47f680` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 15 | `0x47f680` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x47f684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x47f688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47f68c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47f68c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000084, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x47f68c` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 21 | `0x47f68c` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x47f690` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 23 | `0x47f690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x47f698` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x47f698` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x10c, 8)` | Integer multiplication |
| 26 | `0x47f69c` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x6df00, 8), (const, 0xa4, 8)` | Integer addition |
| 27 | `0x47f69c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47f69c` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (unique, 0x10000064, 8)` | Integer addition |
| 29 | `0x47f69c` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 30 | `0x47f69c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 31 | `0x47f6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47f6b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 33 | `0x47f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x47f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000a8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47f6b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47f6b4` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 38 | `0x47f6b4` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 39 | `0x47f6b4` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 40 | `0x47f6b8` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 41 | `0x47f6b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x47f6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x47f6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x47f6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x47f6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x47f6b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 47 | `0x47f6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 48 | `0x47f6c4` | **CBRANCH** | `` | `(ram, 0x47f6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x47f6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x47f6e8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 51 | `0x47f6e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x47f6e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47f6e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x47f6e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47f6e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| nValue0 | (register, 0x4008, 4) | ? | — | 133 | 461 | 328 |
| local_78 | (unique, 0x100000a4, 4) | ? | — | 365 | 457 | 92 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 367 | 367 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 365 | 367 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 366 | 367 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 366 | 366 | 0 |
| nValue2 | (register, 0x4018, 4) | ? | — | 458 | 458 | 0 |
| local_74 | (unique, 0x100000a8, 4) | ? | — | 370 | 458 | 88 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 372 | 372 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 370 | 372 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 371 | 372 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 371 | 371 | 0 |
| nValue1 | (register, 0x4010, 4) | ? | — | 457 | 457 | 0 |
| pszText0 | (unique, 0x3b500, 8) | ? | — | 107 | 245 | 138 |
| pszText0 | (unique, 0x10000094, 8) | ? | — | 245 | 455 | 210 |
| pszText0 | (unique, 0x1000009c, 8) | ? | — | 245 | 456 | 211 |
| pszText0 | (register, 0x4028, 8) | ? | — | 82 | 455 | 373 |
| this | (register, 0x4000, 8) | ? | — | 450 | 450 | 0 |
| nValue3 | (register, 0x4020, 4) | ? | — | 459 | 459 | 0 |
| pszText1 | (unique, 0x3b500, 8) | ? | — | 131 | 243 | 112 |
| pszText1 | (unique, 0x10000084, 8) | ? | — | 243 | 453 | 210 |
| pszText1 | (unique, 0x1000008c, 8) | ? | — | 243 | 454 | 211 |
| pszText1 | (register, 0x4030, 8) | ? | — | 113 | 453 | 340 |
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
| lVar1 | (unique, 0x10000024, 8) | ? | — | 45 | 236 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue0 | int | 1 |
| nValue2 | int | 1 |
| nValue1 | int | 1 |
| pszText0 | char * | 4 |
| this | CWidgetRaceResults * | 1 |
| nValue3 | int | 1 |
| pszText1 | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x47f6b8 | INDIRECT@0x47f6e8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x47f6b8 | INDIRECT@0x47f6e8 |
| pszText0 | (unique, 0x3b500, 8) | 0x47f674 | CALL@0x47f680 |
| pszText1 | (unique, 0x3b500, 8) | 0x47f68c | CALL@0x47f690 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x47f6b8 | INDIRECT@0x47f6e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47f6b8 | INT_EQUAL@0x47f6c0, INDIRECT@0x47f6e8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 62

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47f61c | — |
| block_1 | BlockNode | B1 | 0x47f668 | — |
| block_2 | BlockNode | B2 | 0x47f674 | — |
| block_3 | BlockNode | B3 | 0x47f674 | — |
| block_4 | BlockNode | B4 | 0x47f68c | — |
| block_5 | BlockNode | B5 | 0x47f68c | — |
| block_6 | BlockNode | B6 | 0x47f6b8 | — |
| block_7 | BlockNode | B7 | 0x47f6e8 | — |
| block_8 | BlockNode | B8 | 0x47f6c8 | — |
| stmt_0 | StmtNode | call | 0x47f63c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47f640 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47f640 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47f640 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47f664 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000b8, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x47f664 | 5 |
| expr_11 | ExprNode | None (ram, 0x47f6b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47f664 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47f66c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47f670 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x47f674 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47f674 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47f674 | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4028, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47f674 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47f678 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_28 | StmtNode | call | 0x47f680 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47f680 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47f684 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47f688 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x47f68c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47f68c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47f68c | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 8) (register, 0x4030, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47f68c | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | call | 0x47f690 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47f690 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47f698 | 24 |
| expr_49 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47f698 | 25 |
| expr_51 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x10c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47f69c | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (unique, 0x6df00, 8), (const, 0xa4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47f69c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47f69c | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (unique, 0x10000064, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47f69c | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47f69c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47f6a0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_64 | StmtNode | call | 0x47f6b4 | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x47f6b4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000a4, 4), (const, 0x9f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47f6b4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100000a8, 4), (const, 0x9f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47f6b4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000ac, 4), (const, 0x9f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47f6b4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47f6b4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47f6b4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4018, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47f6b4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47f6b8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x47f6b8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47f6b8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x47f6b8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x47f6b8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x47f6b8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x47f6b8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47f6c0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x47f6c4 | 48 |
| expr_97 | ExprNode | None (ram, 0x47f6e8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | return | 0x47f6e4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x47f6e8 | 50 |
| expr_101 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_102 | StmtNode | return | 0x47f6e8 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47f6e8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47f6e8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47f6e8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47f6e8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47f63c | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47f640 | (unique, 0x100000b0, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000b0, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x47f640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47f640 | (unique, 0xc200, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8) | inferred |
| 4 | 0x47f664 | (unique, 0x1d00, 1) = int_less((unique, 0x100000b8, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000b8, 4), (const, 0x5, 4) | inferred |
| 5 | 0x47f664 | if ((unique, 0x1d00, 1)) goto (ram, 0x47f6b8, 1) |  | (ram, 0x47f6b8, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x47f664 | (unique, 0x100000b8, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000b8, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x47f66c | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 8 | 0x47f670 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47f674 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x47f674 | (unique, 0x3b500, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 11 | 0x47f674 | (unique, 0x10000094, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000094, 8) | (register, 0x4028, 8) | inferred |
| 12 | 0x47f674 | (unique, 0x1000009c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x47f678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 14 | 0x47f680 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x47f680 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 16 | 0x47f684 | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 17 | 0x47f688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 18 | 0x47f68c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x47f68c | (unique, 0x3b500, 8) = phi((unique, 0x10000084, 8), (unique, 0x1000008c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | inferred |
| 20 | 0x47f68c | (unique, 0x10000084, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000084, 8) | (register, 0x4030, 8) | inferred |
| 21 | 0x47f68c | (unique, 0x1000008c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x47f690 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x47f690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 24 | 0x47f698 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x47f698 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x10c, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x10c, 8) | inferred |
| 26 | 0x47f69c | (unique, 0x10000064, 8) = (unique, 0x6df00, 8) + (const, 0xa4, 8) | (unique, 0x10000064, 8) | (unique, 0x6df00, 8), (const, 0xa4, 8) | exact |
| 27 | 0x47f69c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x47f69c | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (unique, 0x10000064, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (unique, 0x10000064, 8) | exact |
| 29 | 0x47f69c | (unique, 0x100000bc, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000006c, 8) | inferred |
| 30 | 0x47f69c | (unique, 0x23700, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c4, 8) | inferred |
| 31 | 0x47f6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 32 | 0x47f6b4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 33 | 0x47f6b4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000a4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000a4, 4), (const, 0x9f, 4) | inferred |
| 34 | 0x47f6b4 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100000a8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100000a8, 4), (const, 0x9f, 4) | inferred |
| 35 | 0x47f6b4 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000ac, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000ac, 4), (const, 0x9f, 4) | inferred |
| 36 | 0x47f6b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 37 | 0x47f6b4 | (unique, 0x100000a4, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000a4, 4) | (register, 0x4010, 4) | inferred |
| 38 | 0x47f6b4 | (unique, 0x100000a8, 4) = copy((register, 0x4018, 4)) | (unique, 0x100000a8, 4) | (register, 0x4018, 4) | inferred |
| 39 | 0x47f6b4 | (unique, 0x100000ac, 4) = copy((register, 0x4020, 4)) | (unique, 0x100000ac, 4) | (register, 0x4020, 4) | inferred |
| 40 | 0x47f6b8 | (unique, 0x100000cc, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000cc, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 41 | 0x47f6b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x47f6b8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 43 | 0x47f6b8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 44 | 0x47f6b8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 45 | 0x47f6b8 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 46 | 0x47f6b8 | (unique, 0xc200, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8) | inferred |
| 47 | 0x47f6c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 48 | 0x47f6c4 | if ((register, 0x108, 1)) goto (ram, 0x47f6e8, 1) |  | (ram, 0x47f6e8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x47f6e4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x47f6e8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 51 | 0x47f6e8 | return  |  | (const, 0x1, 4) | inferred |
| 52 | 0x47f6e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | inferred |
| 53 | 0x47f6e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | inferred |
| 54 | 0x47f6e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | inferred |
| 55 | 0x47f6e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |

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
    BB0["Block 0\n0x47f61c\n0x47f664"]
    BB1["Block 1\n0x47f668\n0x47f674"]
    BB2["Block 2\n0x47f674\n0x47f674"]
    BB3["Block 3\n0x47f674\n0x47f68c"]
    BB4["Block 4\n0x47f68c\n0x47f68c"]
    BB5["Block 5\n0x47f68c\n0x47f6b4"]
    BB6["Block 6\n0x47f6b8\n0x47f6c4"]
    BB7["Block 7\n0x47f6e8\n0x47f6e8"]
    BB8["Block 8\n0x47f6c8\n0x47f6e4"]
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
| 0 | 0x47f61c | 0x47f664 | 0 | 2 |
| 1 | 0x47f668 | 0x47f674 | 1 | 2 |
| 2 | 0x47f674 | 0x47f674 | 1 | 1 |
| 3 | 0x47f674 | 0x47f68c | 2 | 2 |
| 4 | 0x47f68c | 0x47f68c | 1 | 1 |
| 5 | 0x47f68c | 0x47f6b4 | 2 | 1 |
| 6 | 0x47f6b8 | 0x47f6c4 | 2 | 2 |
| 7 | 0x47f6e8 | 0x47f6e8 | 1 | 0 |
| 8 | 0x47f6c8 | 0x47f6e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47f61c\n0x47f667"]
    BB1["Block 1\n0x47f668\n0x47f6b7"]
    BB2["Block 2\n0x47f6b8\n0x47f6c7"]
    BB3["Block 3\n0x47f6c8\n0x47f6e7"]
    BB4["Block 4\n0x47f6e8\n0x47f6eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47f61c | 0x47f667 | 19 |
| 1 | 0x47f668 | 0x47f6b7 | 20 |
| 2 | 0x47f6b8 | 0x47f6c7 | 4 |
| 3 | 0x47f6c8 | 0x47f6e7 | 8 |
| 4 | 0x47f6e8 | 0x47f6eb | 1 |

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
| parameter | nValue1 | int |
| parameter | pszText0 | char * |
| parameter | this | CWidgetRaceResults * |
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
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47f63c` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47f680` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47f690` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x47f6b4` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47f6e8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fbb8` | — | — | INDIRECTION | No | Yes |
| `0x8ac5b0` | — | — | DATA | No | Yes |
| `0x9295b8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRaceResults`

```mermaid
classDiagram
    class CWidgetRaceResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRaceResults()
        CWidgetRaceResults()
        virtual Update()
        virtual Draw()
        RenderTitleText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9294a8`
