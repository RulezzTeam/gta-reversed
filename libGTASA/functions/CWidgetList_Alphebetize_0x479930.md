# Function: `Alphebetize`

> **Qualified Name:** `CWidgetList::Alphebetize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x479930` |
| **Signature** | `void Alphebetize(CWidgetList * this, char * * pszEntries, int nEntries)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x479930` .. `0x4799f3` |

## Function Metadata

**Comment:**

WidgetList.cpp:286
DWARF DIE: 37ead4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Alphebetize(CWidgetList * this, char * * pszEntries, int nEntries)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x479930
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void Alphebetize(CWidgetList * this, char * * pszEntries, int nEntries)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * TYPE: ItemData * | ItemData
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: int | int
 * TYPE: char * * | char
 */

/* WidgetList.cpp:286
   DWARF DIE: 37ead4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Alphebetize(CWidgetList * this, char * * pszEntries, int nEntries)
    */

void __thiscall CWidgetList::Alphebetize(CWidgetList *this,char **pszEntries,int nEntries)

{
  ItemData *__dest;
  char *__src;
  char *__dest_00;
  long lVar1;
  ulong uVar2;
  char acStack_8040 [32768];
  
                    /* Unresolved local var: char[256][128] szEntries@[DW_OP_breg31(sp): 0] */
  __dest_00 = acStack_8040;
  __src = acStack_8040;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  if (0 < nEntries) {
    uVar2 = (ulong)(uint)nEntries;
    do {
      strcpy(__dest_00,*pszEntries);
      uVar2 = uVar2 - 1;
      __dest_00 = __dest_00 + 0x80;
      pszEntries = pszEntries + 1;
    } while (uVar2 != 0);
  }
  qsort(acStack_8040,(long)nEntries,0x80,AlphabetizeSort);
                    /* Begin: lexical_block_1
                       Unresolved local var: int ndx@[???] */
  if (0 < this->m_nEntries) {
    lVar1 = 0;
    __dest = this->m_ItemData;
    do {
      strcpy(__dest->m_szItemName,__src);
      lVar1 = lVar1 + 1;
      __dest = __dest + 1;
      __src = __src + 0x80;
    } while (lVar1 < this->m_nEntries);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x479944` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7fc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x479944` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7fc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x479944` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff7fc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x479958` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 4 | `0x479958` | **CBRANCH** | `` | `(ram, 0x47997c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x47995c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1000008d, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x47995c` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 7 | `0x479960` | **COPY** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x479964` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 9 | `0x479964` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x479964` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x479964` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x479964` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x47996c` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x479970` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 15 | `0x479974` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x479978` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x479978` | **CBRANCH** | `` | `(ram, 0x479964, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x479978` | **COPY** | `(unique, 0x10000085, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 19 | `0x479984` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x479990` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 21 | `0x479990` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x47a838, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47999c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4799a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 24 | `0x4799a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x4799a8` | **CBRANCH** | `` | `(ram, 0x4799dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4799ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x4799b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4799b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4799b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4799b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4799c0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000091, 8), (register, 0x40a0, 8)` | Direct function call |
| 32 | `0x4799c0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4799c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 34 | `0x4799c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4799c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x4799cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4799d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4799d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 39 | `0x4799d8` | **CBRANCH** | `` | `(ram, 0x4799b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4799f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x23700, 8) | ? | — | 313 | 408 | 95 |
| __dest | (unique, 0x23700, 8) | ? | — | 313 | 409 | 96 |
| __dest | (register, 0x4098, 8) | ? | — | 313 | 413 | 100 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 56 | 328 | 272 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 48 | 328 | 280 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 56 | 328 | 272 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 119 | 324 | 205 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 119 | 324 | 205 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 100 | 324 | 224 |
| this | (register, 0x4000, 8) | ? | — | 407 | 408 | 1 |
| nEntries | (register, 0x4010, 4) | ? | — | 46 | 412 | 366 |
| pszEntries | (unique, 0x1000007d, 8) | ? | — | 322 | 410 | 88 |
| pszEntries | (unique, 0x10000085, 8) | ? | — | 322 | 411 | 89 |
| pszEntries | (register, 0x4008, 8) | ? | — | 410 | 410 | 0 |
| pszEntries | (register, 0x40a8, 8) | ? | — | 52 | 406 | 354 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |
| nEntries | int | 1 |
| pszEntries | char * * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x4098, 8) | 0x4799b8 | PTRSUB@0x4799c0, PTRADD@0x4799cc |
| uVar2 | (register, 0x40b8, 8) | 0x479964 | INT_SUB@0x479970 |
| lVar1 | (register, 0x40b0, 8) | 0x4799b8 | INT_ADD@0x4799c8 |
| pszEntries | (register, 0x40a8, 8) | 0x479964 | PTRADD@0x479964, LOAD@0x479964 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x479930 | — |
| block_1 | BlockNode | B1 | 0x47995c | — |
| block_2 | BlockNode | B2 | 0x479964 | — |
| block_3 | BlockNode | B3 | 0x47997c | — |
| block_4 | BlockNode | B4 | 0x4799ac | — |
| block_5 | BlockNode | B5 | 0x4799b8 | — |
| block_6 | BlockNode | B6 | 0x4799dc | — |
| stmt_0 | StmtNode | assignment | 0x479944 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffff7fc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x479944 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffff7fc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x479944 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffff7fc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x479958 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x479958 | 4 |
| expr_9 | ExprNode | None (ram, 0x47997c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x47995c | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000008d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47995c | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x479960 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x479964 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x479964 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x479964 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x479964 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x479964 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x47996c | 13 |
| expr_27 | ExprNode | None (ram, 0x32b850, 8), (register, 0x40b0, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x479970 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x479974 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x479978 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x479978 | 17 |
| expr_35 | ExprNode | None (ram, 0x479964, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x479978 | 18 |
| expr_37 | ExprNode | (unique, 0x10000085, 8) (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x479984 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | call | 0x479990 | 20 |
| expr_41 | ExprNode | None (ram, 0x327280, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x479990 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x47a838, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47999c | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4799a0 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4799a8 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4799a8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4799dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4799ac | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4799b0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4799b8 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4799b8 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4799b8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4799c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000091, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4799c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4799c4 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4799c4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4799c8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4799cc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4799d0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4799d8 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4799d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4799b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | return | 0x4799f0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x479944 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7fc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffff7fc0, 8) | inferred |
| 1 | 0x479944 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7fc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffff7fc0, 8) | inferred |
| 2 | 0x479944 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff7fc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffff7fc0, 8) | inferred |
| 3 | 0x479958 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 4 | 0x479958 | if ((unique, 0x2400, 1)) goto (ram, 0x47997c, 1) |  | (ram, 0x47997c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x47995c | (register, 0x40b8, 8) = int_zext((unique, 0x1000008d, 4)) | (register, 0x40b8, 8) | (unique, 0x1000008d, 4) | inferred |
| 6 | 0x47995c | (unique, 0x1000008d, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000008d, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x479960 | (unique, 0x1000007d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x479964 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 9 | 0x479964 | (register, 0x40a8, 8) = phi((unique, 0x1000007d, 8), (unique, 0x10000085, 8)) | (register, 0x40a8, 8) | (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | inferred |
| 10 | 0x479964 | (register, 0x40b0, 8) = phi((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x479964 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 12 | 0x479964 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x47996c | (ram, 0x32b850, 8)((register, 0x40b0, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x479970 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 15 | 0x479974 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 16 | 0x479978 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x479978 | if ((unique, 0x31400, 1)) goto (ram, 0x479964, 1) |  | (ram, 0x479964, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x479978 | (unique, 0x10000085, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000085, 8) | (register, 0x40a8, 8) | inferred |
| 19 | 0x479984 | (register, 0x4008, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4008, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x479990 | (ram, 0x327280, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x80, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x327280, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 21 | 0x479990 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x47a838, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x47a838, 8) | inferred |
| 22 | 0x47999c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 23 | 0x4799a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 24 | 0x4799a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x4799a8 | if ((unique, 0x2400, 1)) goto (ram, 0x4799dc, 1) |  | (ram, 0x4799dc, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x4799ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x4799b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 28 | 0x4799b8 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x4799b8 | (register, 0x40a0, 8) = phi((register, 0x8, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x4799b8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x4799c0 | (ram, 0x32b850, 8)((unique, 0x10000091, 8), (register, 0x40a0, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000091, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x4799c0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4799c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 34 | 0x4799c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x4799c8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 36 | 0x4799cc | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8) | inferred |
| 37 | 0x4799d0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4799d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x4799d8 | if ((unique, 0x2400, 1)) goto (ram, 0x4799b8, 1) |  | (ram, 0x4799b8, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x4799f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x479930\n0x479958"]
    BB1["Block 1\n0x47995c\n0x479960"]
    BB2["Block 2\n0x479964\n0x479978"]
    BB3["Block 3\n0x47997c\n0x4799a8"]
    BB4["Block 4\n0x4799ac\n0x4799b4"]
    BB5["Block 5\n0x4799b8\n0x4799d8"]
    BB6["Block 6\n0x4799dc\n0x4799f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x479930 | 0x479958 | 0 | 2 |
| 1 | 0x47995c | 0x479960 | 1 | 1 |
| 2 | 0x479964 | 0x479978 | 2 | 2 |
| 3 | 0x47997c | 0x4799a8 | 2 | 2 |
| 4 | 0x4799ac | 0x4799b4 | 1 | 1 |
| 5 | 0x4799b8 | 0x4799d8 | 2 | 2 |
| 6 | 0x4799dc | 0x4799f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x479930\n0x47995b"]
    BB1["Block 1\n0x47995c\n0x479963"]
    BB2["Block 2\n0x479964\n0x47997b"]
    BB3["Block 3\n0x47997c\n0x4799ab"]
    BB4["Block 4\n0x4799ac\n0x4799b7"]
    BB5["Block 5\n0x4799b8\n0x4799db"]
    BB6["Block 6\n0x4799dc\n0x4799f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x479930 | 0x47995b | 11 |
| 1 | 0x47995c | 0x479963 | 2 |
| 2 | 0x479964 | 0x47997b | 6 |
| 3 | 0x47997c | 0x4799ab | 12 |
| 4 | 0x4799ac | 0x4799b7 | 3 |
| 5 | 0x4799b8 | 0x4799db | 9 |
| 6 | 0x4799dc | 0x4799f3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |
| parameter | nEntries | int |
| parameter | pszEntries | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Alphebetize["Alphebetize"]
    strcpy_callee["strcpy"]
    Alphebetize -->|"call"| strcpy_callee
    qsort_callee["qsort"]
    Alphebetize -->|"call"| qsort_callee
    strcpy_callee["strcpy"]
    Alphebetize -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47996c` | No | Yes | strcpy |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x479990` | No | Yes | qsort |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4799c0` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f988` | — | — | INDIRECTION | No | Yes |
| `0x8abb48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetList::Alphebetize | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
