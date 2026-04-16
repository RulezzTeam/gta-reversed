# Function: `CreateListTextWidget`

> **Qualified Name:** `CTouchInterface::CreateListTextWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47194c` |
| **Signature** | `void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, WidgetPosition * WidgetPos, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x47194c` .. `0x4719fb` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2070
DWARF DIE: 3009f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47194c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, WidgetPosition * WidgetPos, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CWidgetListText @ 0x328d70 | CWidgetListText
 * TYPE: char * * | char
 * TYPE: CWidget * | CWidget
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* TouchInterface.cpp:2070
   DWARF DIE: 3009f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::CreateListTextWidget
               (char **pszEntries,int nNumEntries,WidgetIDs wId,WidgetPosition *WidgetPos,
               bool bAlphabetize,bool bLocalize,bool bShowNumbers)

{
  CWidget *this;
  
  if (m_pWidgets[wId] != (CWidget *)0x0) {
    (*m_pWidgets[wId]->_vptr_CWidget[1])();
    m_pWidgets[wId] = (CWidget *)0x0;
  }
  this = operator_new(0x12108);
  CWidgetListText::CWidgetListText
            ((CWidgetListText *)this,m_pszWidgetTextures[wId],WidgetPos,pszEntries,nNumEntries,
             bAlphabetize,bLocalize,bShowNumbers);
  m_pWidgets[wId] = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47194c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x47194c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x47194c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x47194c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x47197c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x47197c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47197c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x471990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x471990` | **CBRANCH** | `` | `(ram, 0x4719a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x471994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 10 | `0x471994` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x471998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x471998` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x47199c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x4719a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x4719a0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4719a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4719ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x12108, 8)` | Direct function call |
| 18 | `0x4719c4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4719c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000003a, 8), (register, 0x4010, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4719d8` | **CALL** | `` | `(ram, 0x328d70, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8),...` | Direct function call |
| 21 | `0x4719d8` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x4719d8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4719dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x4719dc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4719dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4719f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszEntries | (register, 0x4000, 8) | ? | — | 99 | 99 | 0 |
| this | (register, 0x4000, 8) | ? | — | 76 | 307 | 231 |
| wId | (register, 0x4010, 4) | ? | — | 303 | 306 | 3 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 99 | 99 | 0 |
| bAlphabetize | (register, 0x4020, 1) | ? | — | 99 | 99 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 99 | 99 | 0 |
| bShowNumbers | (register, 0x4030, 1) | ? | — | 99 | 99 | 0 |
| bLocalize | (register, 0x4028, 1) | ? | — | 99 | 99 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszEntries | char * * | 1 |
| wId | WidgetIDs | 1 |
| nNumEntries | int | 1 |
| bAlphabetize | bool | 1 |
| WidgetPos | WidgetPosition * | 1 |
| bShowNumbers | bool | 1 |
| bLocalize | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47194c | — |
| block_1 | BlockNode | B1 | 0x471994 | — |
| block_2 | BlockNode | B2 | 0x4719a4 | — |
| stmt_0 | StmtNode | assignment | 0x47194c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47194c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47194c | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47194c | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x47197c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47197c | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47197c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x471990 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x471990 | 8 |
| expr_17 | ExprNode | None (ram, 0x4719a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x471994 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x471994 | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x471998 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x471998 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x47199c | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4719a0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4719a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4719a0 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | call | 0x4719ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x12108, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4719c4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4719c4 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003a, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_40 | StmtNode | call | 0x4719d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x328d70, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8), (r... | — | — |
| stmt_42 | StmtNode | assignment | 0x4719d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4719d8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4719dc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4719dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4719dc | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | return | 0x4719f8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47194c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x47194c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x47194c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x47194c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x47197c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x47197c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 6 | 0x47197c | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 7 | 0x471990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x471990 | if ((unique, 0x31600, 1)) goto (ram, 0x4719a4, 1) |  | (ram, 0x4719a4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x471994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 10 | 0x471994 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x471998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x471998 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x47199c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 14 | 0x4719a0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 15 | 0x4719a0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 16 | 0x4719a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4719ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x12108, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x12108, 8) | inferred |
| 18 | 0x4719c4 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 19 | 0x4719c4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4010, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003a, 8), (register, 0x4010, 8), (const, 0x80, 8) | inferred |
| 20 | 0x4719d8 | (ram, 0x328d70, 8)((unique, 0x10000072, 8), (unique, 0x1000007a, 8), (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x328d70, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8... | inferred |
| 21 | 0x4719d8 | (unique, 0x10000072, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x4719d8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000007a, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4719dc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 24 | 0x4719dc | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 25 | 0x4719dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4719f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47194c\n0x471990"]
    BB1["Block 1\n0x471994\n0x4719a0"]
    BB2["Block 2\n0x4719a4\n0x4719f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47194c | 0x471990 | 0 | 2 |
| 1 | 0x471994 | 0x4719a0 | 1 | 1 |
| 2 | 0x4719a4 | 0x4719f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47194c\n0x471993"]
    BB1["Block 1\n0x471994\n0x4719a3"]
    BB2["Block 2\n0x4719a4\n0x4719fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47194c | 0x471993 | 18 |
| 1 | 0x471994 | 0x4719a3 | 4 |
| 2 | 0x4719a4 | 0x4719fb | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszEntries | char * * |
| parameter | wId | WidgetIDs |
| parameter | nNumEntries | int |
| parameter | bAlphabetize | bool |
| parameter | WidgetPos | WidgetPosition * |
| parameter | bShowNumbers | bool |
| parameter | bLocalize | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x328d70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateListTextWidget["CreateListTextWidget"]
    CreateListTextWidget_caller["CreateListTextWidget"]
    CreateListTextWidget_caller --> CreateListTextWidget
    None_callee[""]
    CreateListTextWidget --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    CreateListTextWidget -->|"call"| operator_new_callee
    CWidgetListText_callee["CWidgetListText"]
    CreateListTextWidget -->|"call"| CWidgetListText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateListTextWidget` | `CTouchInterface` | `0x32bc90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x47199c` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4719ac` | No | Yes | operator.new |
| `CWidgetListText` | `CWidgetListText` | `0x328d70` | `0x4719d8` | No | Yes | CWidgetListText |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ef8` | — | — | DATA | No | Yes |
| `0x32bc9c` | CTouchInterface::CreateListTextWidget | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2d0` | — | — | INDIRECTION | No | Yes |
| `0x8aa0c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTouchInterface::CreateListTextWidget | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

