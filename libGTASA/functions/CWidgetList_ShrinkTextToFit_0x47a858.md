# Function: `ShrinkTextToFit`

> **Qualified Name:** `CWidgetList::ShrinkTextToFit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a858` |
| **Signature** | `void ShrinkTextToFit(CWidgetList * this, float fWidthLimit)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x47a858` .. `0x47a94f` |

## Function Metadata

**Comment:**

WidgetList.cpp:311
DWARF DIE: 380ce3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ShrinkTextToFit(CWidgetList * this, float fWidthLimit)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a858
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void ShrinkTextToFit(CWidgetList * this, float fWidthLimit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * TYPE: float | float
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: GxtChar * | GxtChar
 * TYPE: ItemData * | ItemData
 * TYPE: long | long
 */

/* WidgetList.cpp:311
   DWARF DIE: 380ce3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ShrinkTextToFit(CWidgetList * this, float fWidthLimit) */

void __thiscall CWidgetList::ShrinkTextToFit(CWidgetList *this,float fWidthLimit)

{
  GxtChar *pInCharacters;
  ItemData *aStr;
  long lVar1;
  float fVar2;
  GxtChar aGStack_150 [128];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  if (0 < this->m_nEntries) {
    lVar1 = 0;
    aStr = this->m_ItemData;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float fLength@[???] */
      if (this->m_bLocalize == false) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: GxtChar[128] String@[DW_OP_breg31(sp): 0] */
        AsciiToGxtChar((Char *)aStr,aGStack_150);
        pInCharacters = aGStack_150;
LAB_0047a8f4:
        fVar2 = CFont::GetStringWidth(pInCharacters,'\x01','\0');
        if (fWidthLimit < fVar2) {
LAB_0047a908:
          fVar2 = (fWidthLimit / fVar2) * this->m_fTextScale;
          this->m_fTextScale = fVar2;
          CFont::SetScale((float)(float16)ZEXT416((uint)fVar2));
        }
      }
      else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: GxtChar * pString@[???] */
        pInCharacters = CText::Get(&TheText,aStr->m_szItemName);
        if (pInCharacters != (GxtChar *)0x0) goto LAB_0047a8f4;
        fVar2 = 0.0;
        if (fWidthLimit < 0.0) goto LAB_0047a908;
      }
      lVar1 = lVar1 + 1;
      aStr = aStr + 1;
    } while (lVar1 < this->m_nEntries);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a858` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47a858` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47a880` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47a884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x47a890` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x47a890` | **CBRANCH** | `` | `(ram, 0x47a930, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47a8ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x47a8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47a8b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120ed, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47a8b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47a8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11 | `0x47a8bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x47a8bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x47a8c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x47a8c0` | **CBRANCH** | `` | `(ram, 0x47a8e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x47a8cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000006e, 8), (unique, 0x100000c6, 8)` | Direct function call |
| 16 | `0x47a8cc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47a8cc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x47a8d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x47a8d0` | **CBRANCH** | `` | `(ram, 0x47a8f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x47a8d0` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x47a8d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x47a8dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 23 | `0x47a8dc` | **CBRANCH** | `` | `(ram, 0x47a908, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47a8ec` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100000be, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x47a8ec` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 26 | `0x47a8f0` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 27 | `0x47a8f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x47a8fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 29 | `0x47a904` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 30 | `0x47a904` | **CBRANCH** | `` | `(ram, 0x47a91c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x47a908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 32 | `0x47a908` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x47a90c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 34 | `0x47a910` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x47a910` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x47a910` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 37 | `0x47a914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x47a918` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 39 | `0x47a918` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000d2, 16)` | P-code operation |
| 40 | `0x47a918` | **CAST** | `(unique, 0x100000d2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 41 | `0x47a91c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 42 | `0x47a91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x47a920` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x47a924` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x47a92c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 46 | `0x47a92c` | **CBRANCH** | `` | `(ram, 0x47a8bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x47a94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fWidthLimit | (register, 0x5000, 4) | ? | — | 129 | 238 | 109 |
| this | (register, 0x4000, 8) | ? | — | 778 | 781 | 3 |
| pInCharacters | (unique, 0x100000ae, 8) | ? | — | 421 | 783 | 362 |
| pInCharacters | (unique, 0x100000b6, 8) | ? | — | 421 | 784 | 363 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 224 | 421 | 197 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 106 | 783 | 677 |
| aStr | (unique, 0x23700, 8) | ? | — | 468 | 779 | 311 |
| aStr | (unique, 0x23700, 8) | ? | — | 468 | 782 | 314 |
| aStr | (register, 0x4098, 8) | ? | — | 468 | 786 | 318 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 138 | 471 | 333 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 138 | 471 | 333 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 76 | 471 | 395 |
| fVar2 | (register, 0x5000, 4) | ? | — | 206 | 666 | 460 |
| fVar2 | (register, 0x5000, 4) | ? | — | 666 | 670 | 4 |
| fVar2 | (register, 0x5000, 4) | ? | — | 224 | 666 | 442 |
| fVar2 | (register, 0x5000, 4) | ? | — | 211 | 787 | 576 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fWidthLimit | float | 1 |
| this | CWidgetList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pInCharacters | (register, 0x4000, 8) | 0x47a8f4 | CALL@0x47a8fc |
| aStr | (register, 0x4098, 8) | 0x47a8bc | CAST@0x47a8ec, PTRSUB@0x47a8cc, PTRADD@0x47a924 |
| lVar1 | (register, 0x40b0, 8) | 0x47a8bc | INT_ADD@0x47a920 |
| fVar2 | (register, 0x5000, 4) | 0x47a908 | FLOAT_DIV@0x47a90c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a858 | — |
| block_1 | BlockNode | B1 | 0x47a894 | — |
| block_2 | BlockNode | B2 | 0x47a8bc | — |
| block_3 | BlockNode | B3 | 0x47a8e4 | — |
| block_4 | BlockNode | B4 | 0x47a8c4 | — |
| block_5 | BlockNode | B5 | 0x47a8f4 | — |
| block_6 | BlockNode | B6 | 0x47a8d4 | — |
| block_7 | BlockNode | B7 | 0x47a908 | — |
| block_8 | BlockNode | B8 | 0x47a91c | — |
| block_9 | BlockNode | B9 | 0x47a930 | — |
| stmt_0 | StmtNode | assignment | 0x47a858 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47a858 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47a880 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47a884 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a890 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x47a890 | 5 |
| expr_11 | ExprNode | None (ram, 0x47a930, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47a8ac | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a8b0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47a8b4 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120ed, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47a8b8 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120e0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x47a8bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47a8bc | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47a8bc | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47a8c0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x47a8c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x47a8e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x47a8cc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000006e, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x47a8cc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47a8cc | 17 |
| expr_35 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47a8d0 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x47a8d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x47a8f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x47a8d0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47a8d4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47a8dc | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x47a8dc | 23 |
| expr_47 | ExprNode | None (ram, 0x47a908, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | call | 0x47a8ec | 24 |
| expr_49 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100000be, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47a8ec | 25 |
| expr_51 | ExprNode | (unique, 0x100000be, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47a8f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b6, 8) (register, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47a8f4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_56 | StmtNode | call | 0x47a8fc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_58 | StmtNode | assignment | 0x47a904 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x47a904 | 30 |
| expr_61 | ExprNode | None (ram, 0x47a91c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x47a908 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47a908 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47a90c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47a910 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47a910 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 16) (unique, 0x100000ce, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47a910 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x47a914 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x47a918 | 38 |
| expr_77 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47a918 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000d2, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x47a918 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d2, 16) (register, 0x5000, 16) | — | — |
| stmt_82 | StmtNode | load | 0x47a91c | 41 |
| expr_83 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47a91c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47a920 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47a924 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47a92c | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x47a92c | 46 |
| expr_93 | ExprNode | None (ram, 0x47a8bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | return | 0x47a94c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a858 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 1 | 0x47a858 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 2 | 0x47a880 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120c8, 8) | inferred |
| 3 | 0x47a884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x47a890 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x47a890 | if ((unique, 0x2400, 1)) goto (ram, 0x47a930, 1) |  | (ram, 0x47a930, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x47a8ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x47a8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 8 | 0x47a8b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120ed, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120ed, 8) | inferred |
| 9 | 0x47a8b8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120e0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120e0, 8) | inferred |
| 10 | 0x47a8bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 11 | 0x47a8bc | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x47a8bc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x47a8c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x47a8c0 | if ((unique, 0x31500, 1)) goto (ram, 0x47a8e4, 1) |  | (ram, 0x47a8e4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x47a8cc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000006e, 8), (unique, 0x100000c6, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000006e, 8), (unique, 0x100000c6, 8) | inferred |
| 16 | 0x47a8cc | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 17 | 0x47a8cc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 18 | 0x47a8d0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x47a8d0 | if ((unique, 0x31400, 1)) goto (ram, 0x47a8f4, 1) |  | (ram, 0x47a8f4, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x47a8d0 | (unique, 0x100000ae, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x47a8d4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x47a8dc | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x47a8dc | if ((unique, 0x2800, 1)) goto (ram, 0x47a908, 1) |  | (ram, 0x47a908, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x47a8ec | (ram, 0x325eb0, 8)((unique, 0x100000be, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100000be, 8), (register, 0x8, 8) | inferred |
| 25 | 0x47a8ec | (unique, 0x100000be, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000be, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x47a8f0 | (unique, 0x100000b6, 8) = copy((register, 0x8, 8)) | (unique, 0x100000b6, 8) | (register, 0x8, 8) | inferred |
| 27 | 0x47a8f4 | (register, 0x4000, 8) = phi((unique, 0x100000ae, 8), (unique, 0x100000b6, 8)) | (register, 0x4000, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | inferred |
| 28 | 0x47a8fc | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 29 | 0x47a904 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x47a904 | if ((unique, 0x2b00, 1)) goto (ram, 0x47a91c, 1) |  | (ram, 0x47a91c, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x47a908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 32 | 0x47a908 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x47a90c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x47a910 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x47a910 | (register, 0x5000, 16) = int_zext((unique, 0x100000ce, 4)) | (register, 0x5000, 16) | (unique, 0x100000ce, 4) | inferred |
| 36 | 0x47a910 | (unique, 0x100000ce, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000ce, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x47a914 | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 38 | 0x47a918 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 39 | 0x47a918 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000d2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000d2, 16) | inferred |
| 40 | 0x47a918 | (unique, 0x100000d2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000d2, 16) | (register, 0x5000, 16) | inferred |
| 41 | 0x47a91c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 42 | 0x47a91c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x47a920 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 44 | 0x47a924 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x120, 8) | inferred |
| 45 | 0x47a92c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x47a92c | if ((unique, 0x2400, 1)) goto (ram, 0x47a8bc, 1) |  | (ram, 0x47a8bc, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x47a94c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x47a858\n0x47a890"]
    BB1["Block 1\n0x47a894\n0x47a8b8"]
    BB2["Block 2\n0x47a8bc\n0x47a8c0"]
    BB3["Block 3\n0x47a8e4\n0x47a8f0"]
    BB4["Block 4\n0x47a8c4\n0x47a8d0"]
    BB5["Block 5\n0x47a8f4\n0x47a904"]
    BB6["Block 6\n0x47a8d4\n0x47a8dc"]
    BB7["Block 7\n0x47a908\n0x47a918"]
    BB8["Block 8\n0x47a91c\n0x47a92c"]
    BB9["Block 9\n0x47a930\n0x47a94c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a858 | 0x47a890 | 0 | 2 |
| 1 | 0x47a894 | 0x47a8b8 | 1 | 1 |
| 2 | 0x47a8bc | 0x47a8c0 | 2 | 2 |
| 3 | 0x47a8e4 | 0x47a8f0 | 1 | 1 |
| 4 | 0x47a8c4 | 0x47a8d0 | 1 | 2 |
| 5 | 0x47a8f4 | 0x47a904 | 2 | 2 |
| 6 | 0x47a8d4 | 0x47a8dc | 1 | 2 |
| 7 | 0x47a908 | 0x47a918 | 2 | 1 |
| 8 | 0x47a91c | 0x47a92c | 3 | 2 |
| 9 | 0x47a930 | 0x47a94c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x47a858\n0x47a893"]
    BB1["Block 1\n0x47a894\n0x47a8bb"]
    BB2["Block 2\n0x47a8bc\n0x47a8c3"]
    BB3["Block 3\n0x47a8c4\n0x47a8d3"]
    BB4["Block 4\n0x47a8d4\n0x47a8df"]
    BB5["Block 5\n0x47a8e0\n0x47a8e3"]
    BB6["Block 6\n0x47a8e4\n0x47a8f3"]
    BB7["Block 7\n0x47a8f4\n0x47a907"]
    BB8["Block 8\n0x47a908\n0x47a91b"]
    BB9["Block 9\n0x47a91c\n0x47a92f"]
    BB10["Block 10\n0x47a930\n0x47a94f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a858 | 0x47a893 | 15 |
| 1 | 0x47a894 | 0x47a8bb | 10 |
| 2 | 0x47a8bc | 0x47a8c3 | 2 |
| 3 | 0x47a8c4 | 0x47a8d3 | 4 |
| 4 | 0x47a8d4 | 0x47a8df | 3 |
| 5 | 0x47a8e0 | 0x47a8e3 | 1 |
| 6 | 0x47a8e4 | 0x47a8f3 | 4 |
| 7 | 0x47a8f4 | 0x47a907 | 5 |
| 8 | 0x47a908 | 0x47a91b | 5 |
| 9 | 0x47a91c | 0x47a92f | 5 |
| 10 | 0x47a930 | 0x47a94f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 4 | 6 |
| 2 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fWidthLimit | float |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShrinkTextToFit["ShrinkTextToFit"]
    ShrinkTextToFit_caller["ShrinkTextToFit"]
    ShrinkTextToFit_caller --> ShrinkTextToFit
    Get_callee["Get"]
    ShrinkTextToFit -->|"call"| Get_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ShrinkTextToFit -->|"call"| AsciiToGxtChar_callee
    GetStringWidth_callee["GetStringWidth"]
    ShrinkTextToFit -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    ShrinkTextToFit -->|"call"| SetScale_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShrinkTextToFit` | `CWidgetList` | `0x32ea30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x47a8cc` | No | Yes | Get |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47a8ec` | No | Yes | AsciiToGxtChar |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47a8fc` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47a918` | No | Yes | SetScale |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485c8` | — | — | DATA | No | Yes |
| `0x32ea3c` | CWidgetList::ShrinkTextToFit | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f9d0` | — | — | INDIRECTION | No | Yes |
| `0x8abca8` | — | — | DATA | No | Yes |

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
