# Function: `SetWidgetInfo2`

> **Qualified Name:** `CWidgetWager::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48a7ec` |
| **Signature** | `void SetWidgetInfo2(CWidgetWager * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x48a7ec` .. `0x48a8bb` |

## Function Metadata

**Comment:**

WidgetWager.cpp:276
DWARF DIE: 441cb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWidgetInfo2(CWidgetWager * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48a7ec
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: void SetWidgetInfo2(CWidgetWager * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CWidgetWager * | CWidgetWager
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.cpp:276
   DWARF DIE: 441cb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWidgetInfo2(CWidgetWager * this, int nValue0, int nValue1, int
   nValue2, int nValue3, char * pszText0, char * pszText1) */

void __thiscall
CWidgetWager::SetWidgetInfo2
          (CWidgetWager *this,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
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
  if ((uint)nValue0 < 4) {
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
    memcpy(this->m_DataCell + nValue0,acStack_178,0x10c);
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
| 0 | `0x48a80c` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x48a810` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x48a810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x48a810` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 4 | `0x48a834` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000c8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 5 | `0x48a834` | **CBRANCH** | `` | `(ram, 0x48a888, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48a834` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x48a83c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 8 | `0x48a840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x48a844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48a844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000a4, 8), (unique, 0x100000ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x48a844` | **COPY** | `(unique, 0x100000a4, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 12 | `0x48a844` | **COPY** | `(unique, 0x100000ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x48a848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48a850` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 15 | `0x48a850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48a854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x48a858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48a85c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x48a85c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000009c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48a85c` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 21 | `0x48a85c` | **COPY** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x48a860` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 23 | `0x48a860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48a868` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x48a86c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48a86c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x48a870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48a884` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 29 | `0x48a884` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000b4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48a884` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000b8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48a884` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48a884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48a884` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 34 | `0x48a884` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 35 | `0x48a884` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 36 | `0x48a888` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x48a888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x48a888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48a888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x48a888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48a888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x48a888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 43 | `0x48a890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 44 | `0x48a894` | **CBRANCH** | `` | `(ram, 0x48a8b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x48a8b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x48a8b8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 47 | `0x48a8b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 48 | `0x48a8b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48a8b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48a8b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48a8b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_74 | (unique, 0x100000b8, 4) | ? | — | 370 | 460 | 90 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 372 | 372 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 370 | 372 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 371 | 372 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 371 | 371 | 0 |
| local_70 | (unique, 0x100000bc, 4) | ? | — | 375 | 461 | 86 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 377 | 377 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 375 | 377 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 376 | 377 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 376 | 376 | 0 |
| local_78 | (unique, 0x100000b4, 4) | ? | — | 365 | 459 | 94 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 367 | 367 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 365 | 367 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 366 | 367 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 366 | 366 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 382 | 336 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 378 | 379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 379 | 380 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 380 | 382 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 168 | 382 | 214 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 381 | 381 | 0 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 45 | 236 | 191 |
| this | (register, 0x4000, 8) | ? | — | 451 | 451 | 0 |
| nValue1 | (register, 0x4010, 4) | ? | — | 459 | 459 | 0 |
| nValue0 | (register, 0x4008, 4) | ? | — | 133 | 463 | 330 |
| nValue3 | (register, 0x4020, 4) | ? | — | 461 | 461 | 0 |
| nValue2 | (register, 0x4018, 4) | ? | — | 460 | 460 | 0 |
| pszText1 | (unique, 0x3b500, 8) | ? | — | 131 | 243 | 112 |
| pszText1 | (unique, 0x10000094, 8) | ? | — | 243 | 455 | 212 |
| pszText1 | (unique, 0x1000009c, 8) | ? | — | 243 | 456 | 213 |
| pszText1 | (register, 0x4030, 8) | ? | — | 113 | 455 | 342 |
| pszText0 | (unique, 0x3b500, 8) | ? | — | 107 | 245 | 138 |
| pszText0 | (unique, 0x100000a4, 8) | ? | — | 245 | 457 | 212 |
| pszText0 | (unique, 0x100000ac, 8) | ? | — | 245 | 458 | 213 |
| pszText0 | (register, 0x4028, 8) | ? | — | 82 | 457 | 375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetWager * | 1 |
| nValue1 | int | 1 |
| nValue0 | int | 1 |
| nValue3 | int | 1 |
| nValue2 | int | 1 |
| pszText1 | char * | 4 |
| pszText0 | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x48a888 | INDIRECT@0x48a8b8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x48a888 | INDIRECT@0x48a8b8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x48a888 | INDIRECT@0x48a8b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x48a888 | INT_EQUAL@0x48a890, INDIRECT@0x48a8b8 |
| pszText1 | (unique, 0x3b500, 8) | 0x48a85c | CALL@0x48a860 |
| pszText0 | (unique, 0x3b500, 8) | 0x48a844 | CALL@0x48a850 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 62

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48a7ec | — |
| block_1 | BlockNode | B1 | 0x48a838 | — |
| block_2 | BlockNode | B2 | 0x48a844 | — |
| block_3 | BlockNode | B3 | 0x48a844 | — |
| block_4 | BlockNode | B4 | 0x48a85c | — |
| block_5 | BlockNode | B5 | 0x48a85c | — |
| block_6 | BlockNode | B6 | 0x48a888 | — |
| block_7 | BlockNode | B7 | 0x48a8b8 | — |
| block_8 | BlockNode | B8 | 0x48a898 | — |
| stmt_0 | StmtNode | call | 0x48a80c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x48a810 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48a810 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48a810 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48a834 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000c8, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x48a834 | 5 |
| expr_11 | ExprNode | None (ram, 0x48a888, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x48a834 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48a83c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48a840 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48a844 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48a844 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000a4, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48a844 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4028, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48a844 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48a848 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_28 | StmtNode | call | 0x48a850 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48a850 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x6b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48a854 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48a858 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x48a85c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48a85c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48a85c | 20 |
| expr_41 | ExprNode | (unique, 0x10000094, 8) (register, 0x4030, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48a85c | 21 |
| expr_43 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | call | 0x48a860 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48a860 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48a868 | 24 |
| expr_49 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48a86c | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48a86c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x48a870 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48a884 | 28 |
| expr_57 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x48a884 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000b4, 4), (const, 0x9f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48a884 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100000b8, 4), (const, 0x9f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48a884 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000bc, 4), (const, 0x9f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48a884 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48a884 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 4) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48a884 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4018, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48a884 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bc, 4) (register, 0x4020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48a888 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x48a888 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48a888 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x48a888 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x48a888 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x48a888 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x48a888 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48a890 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x48a894 | 44 |
| expr_89 | ExprNode | None (ram, 0x48a8b8, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | return | 0x48a8b4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x48a8b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_94 | StmtNode | return | 0x48a8b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48a8b8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48a8b8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48a8b8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48a8b8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48a80c | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x48a810 | (unique, 0x100000c0, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000c0, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x48a810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x48a810 | (unique, 0xc200, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8) | inferred |
| 4 | 0x48a834 | (unique, 0x1d00, 1) = int_less((unique, 0x100000c8, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000c8, 4), (const, 0x4, 4) | inferred |
| 5 | 0x48a834 | if ((unique, 0x1d00, 1)) goto (ram, 0x48a888, 1) |  | (ram, 0x48a888, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x48a834 | (unique, 0x100000c8, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000c8, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x48a83c | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 8 | 0x48a840 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48a844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x48a844 | (unique, 0x3b500, 8) = phi((unique, 0x100000a4, 8), (unique, 0x100000ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000a4, 8), (unique, 0x100000ac, 8) | inferred |
| 11 | 0x48a844 | (unique, 0x100000a4, 8) = copy((register, 0x4028, 8)) | (unique, 0x100000a4, 8) | (register, 0x4028, 8) | inferred |
| 12 | 0x48a844 | (unique, 0x100000ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ac, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x48a848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 14 | 0x48a850 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x48a850 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x6b, 4) | inferred |
| 16 | 0x48a854 | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 17 | 0x48a858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 18 | 0x48a85c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x48a85c | (unique, 0x3b500, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000009c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000094, 8), (unique, 0x1000009c, 8) | inferred |
| 20 | 0x48a85c | (unique, 0x10000094, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000094, 8) | (register, 0x4030, 8) | inferred |
| 21 | 0x48a85c | (unique, 0x1000009c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x48a860 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x48a860 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 24 | 0x48a868 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 25 | 0x48a86c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 26 | 0x48a86c | (unique, 0x23700, 8) = ptradd((unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000074, 8), (unique, 0x6db00, 8), (const, 0x10c, 8) | inferred |
| 27 | 0x48a870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 28 | 0x48a884 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 29 | 0x48a884 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000b4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000b4, 4), (const, 0x9f, 4) | inferred |
| 30 | 0x48a884 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100000b8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100000b8, 4), (const, 0x9f, 4) | inferred |
| 31 | 0x48a884 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000bc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000bc, 4), (const, 0x9f, 4) | inferred |
| 32 | 0x48a884 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 33 | 0x48a884 | (unique, 0x100000b4, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000b4, 4) | (register, 0x4010, 4) | inferred |
| 34 | 0x48a884 | (unique, 0x100000b8, 4) = copy((register, 0x4018, 4)) | (unique, 0x100000b8, 4) | (register, 0x4018, 4) | inferred |
| 35 | 0x48a884 | (unique, 0x100000bc, 4) = copy((register, 0x4020, 4)) | (unique, 0x100000bc, 4) | (register, 0x4020, 4) | inferred |
| 36 | 0x48a888 | (unique, 0x100000cc, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000cc, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 37 | 0x48a888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x48a888 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 39 | 0x48a888 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 40 | 0x48a888 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 41 | 0x48a888 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 42 | 0x48a888 | (unique, 0xc200, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8) | inferred |
| 43 | 0x48a890 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 44 | 0x48a894 | if ((register, 0x108, 1)) goto (ram, 0x48a8b8, 1) |  | (ram, 0x48a8b8, 1), (register, 0x108, 1) | inferred |
| 45 | 0x48a8b4 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x48a8b8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 47 | 0x48a8b8 | return  |  | (const, 0x1, 4) | inferred |
| 48 | 0x48a8b8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | inferred |
| 49 | 0x48a8b8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | inferred |
| 50 | 0x48a8b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdd, 4) | inferred |
| 51 | 0x48a8b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |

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
    BB0["Block 0\n0x48a7ec\n0x48a834"]
    BB1["Block 1\n0x48a838\n0x48a844"]
    BB2["Block 2\n0x48a844\n0x48a844"]
    BB3["Block 3\n0x48a844\n0x48a85c"]
    BB4["Block 4\n0x48a85c\n0x48a85c"]
    BB5["Block 5\n0x48a85c\n0x48a884"]
    BB6["Block 6\n0x48a888\n0x48a894"]
    BB7["Block 7\n0x48a8b8\n0x48a8b8"]
    BB8["Block 8\n0x48a898\n0x48a8b4"]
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
| 0 | 0x48a7ec | 0x48a834 | 0 | 2 |
| 1 | 0x48a838 | 0x48a844 | 1 | 2 |
| 2 | 0x48a844 | 0x48a844 | 1 | 1 |
| 3 | 0x48a844 | 0x48a85c | 2 | 2 |
| 4 | 0x48a85c | 0x48a85c | 1 | 1 |
| 5 | 0x48a85c | 0x48a884 | 2 | 1 |
| 6 | 0x48a888 | 0x48a894 | 2 | 2 |
| 7 | 0x48a8b8 | 0x48a8b8 | 1 | 0 |
| 8 | 0x48a898 | 0x48a8b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48a7ec\n0x48a837"]
    BB1["Block 1\n0x48a838\n0x48a887"]
    BB2["Block 2\n0x48a888\n0x48a897"]
    BB3["Block 3\n0x48a898\n0x48a8b7"]
    BB4["Block 4\n0x48a8b8\n0x48a8bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48a7ec | 0x48a837 | 19 |
| 1 | 0x48a838 | 0x48a887 | 20 |
| 2 | 0x48a888 | 0x48a897 | 4 |
| 3 | 0x48a898 | 0x48a8b7 | 8 |
| 4 | 0x48a8b8 | 0x48a8bb | 1 |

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
| parameter | this | CWidgetWager * |
| parameter | nValue1 | int |
| parameter | nValue0 | int |
| parameter | nValue3 | int |
| parameter | nValue2 | int |
| parameter | pszText1 | char * |
| parameter | pszText0 | char * |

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
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x48a80c` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x48a850` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x48a860` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x48a884` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x48a8b8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8702b0` | — | — | INDIRECTION | No | Yes |
| `0x8ae238` | — | — | DATA | No | Yes |
| `0x92b740` | — | — | DATA | No | Yes |

## Class Context: `CWidgetWager`

```mermaid
classDiagram
    class CWidgetWager {
        CWidget super_CWidget
        char[128] m_szTitle
        SDataCell[4] m_DataCell
        bool m_bExtraCell
        undefined ?
        CWidgetWager()
        CWidgetWager()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b630`
