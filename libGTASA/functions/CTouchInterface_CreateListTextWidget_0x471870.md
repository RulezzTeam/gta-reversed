# Function: `CreateListTextWidget`

> **Qualified Name:** `CTouchInterface::CreateListTextWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471870` |
| **Signature** | `void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, bool bAlphabetize, bool bLocalize, bool bShowNumbers)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x471870` .. `0x47194b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2063
DWARF DIE: 300923
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471870
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void CreateListTextWidget(char * * pszEntries, int nNumEntries, WidgetIDs wId, bool bAlphabetize, bool bLocalize, bool bShowNumbers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CWidgetListText @ 0x328d70 | CWidgetListText
 * TYPE: /DWARF/Widget.h/WidgetPosition
pack()
Structure WidgetPosition {
   0   float   4   m_fOriginX   ""
 | /DWARF/Widget.h/WidgetPosition
pack()
Structure WidgetPosition {
   0   float   4   m_fOriginX   ""
   4   float   4   m_fOriginY   ""
   8   float   4   m_fScaleX   ""
   12   float   4   m_fScaleY   ""
}
Length: 16 Alignment: 4
 * TYPE: char * * | char
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 */

/* TouchInterface.cpp:2063
   DWARF DIE: 300923
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::CreateListTextWidget
               (char **pszEntries,int nNumEntries,WidgetIDs wId,bool bAlphabetize,bool bLocalize,
               bool bShowNumbers)

{
  CWidget *this;
  WidgetPosition local_60;
  
                    /* Unresolved local var: float fWidth@[???]
                       Unresolved local var: WidgetPosition WidgetPos@[???] */
  if (m_pWidgets[wId] != (CWidget *)0x0) {
    (*m_pWidgets[wId]->_vptr_CWidget[1])();
    m_pWidgets[wId] = (CWidget *)0x0;
  }
  local_60.m_fScaleX = *(float *)(&DAT_0083b9d8 + (ulong)(wId != WIDGET_CAR_CHEATS) * 4);
  local_60.m_fOriginX = 320.0;
  local_60.m_fOriginY = 220.0;
                    /* Begin: inline void WidgetPosition(WidgetPosition * this, float fOriginX,
                       float fOriginY, float fScaleX, float fScaleY) */
  local_60.m_fScaleY = 200.0;
  this = operator_new(0x12108);
  CWidgetListText::CWidgetListText
            ((CWidgetListText *)this,m_pszWidgetTextures[wId],&local_60,pszEntries,nNumEntries,
             bAlphabetize,bLocalize,bShowNumbers);
  m_pWidgets[wId] = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471870` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x471870` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x471870` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x471870` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x471870` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4718a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4718a0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4718a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4718b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4718b4` | **CBRANCH** | `` | `(ram, 0x4718c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4718b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 11 | `0x4718b8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4718bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4718bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4718c0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x4718c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x4718c4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4718c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4718c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x98, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4718d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4718d8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 21 | `0x4718d8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000002e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4718d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 23 | `0x4718d8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x83b9d8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4718d8` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 25 | `0x4718f0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 26 | `0x4718f0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x43a00000, 4)` | Direct copy/assignment of a value |
| 27 | `0x4718f0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x435c0000, 4)` | Direct copy/assignment of a value |
| 28 | `0x4718f8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| 29 | `0x4718fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x12108, 8)` | Direct function call |
| 30 | `0x4718fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4718fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4718fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x471914` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x471914` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004e, 8), (register, 0x4010, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x471928` | **CALL** | `` | `(ram, 0x328d70, 8), (unique, 0x10000096, 8), (unique, 0x1000009e, 8),...` | Direct function call |
| 36 | `0x471928` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x471928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x471928` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x471928` | **CAST** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x471928` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x47192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x47192c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x47192c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x471948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 337 | 405 | 68 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 337 | 338 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 338 | 338 | 0 |
| pszEntries | (register, 0x4000, 8) | ? | — | 135 | 135 | 0 |
| wId | (register, 0x4010, 4) | ? | — | 74 | 404 | 330 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 135 | 135 | 0 |
| this | (register, 0x4000, 8) | ? | — | 112 | 409 | 297 |
| bLocalize | (register, 0x4020, 1) | ? | — | 135 | 135 | 0 |
| bAlphabetize | (register, 0x4018, 1) | ? | — | 135 | 135 | 0 |
| bShowNumbers | (register, 0x4028, 1) | ? | — | 135 | 135 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszEntries | char * * | 1 |
| wId | WidgetIDs | 1 |
| nNumEntries | int | 1 |
| bLocalize | bool | 1 |
| bAlphabetize | bool | 1 |
| bShowNumbers | bool | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 18

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471870 | — |
| block_1 | BlockNode | B1 | 0x4718b8 | — |
| block_2 | BlockNode | B2 | 0x4718c8 | — |
| stmt_0 | StmtNode | assignment | 0x471870 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471870 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x471870 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x471870 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x471870 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4718a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4718a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4718a0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4718b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4718b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4718c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4718b8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4718b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4718bc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4718bc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4718c0 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4718c4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4718c4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4718c4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x4718c8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x98, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4718d4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4718d8 | 20 |
| expr_41 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4718d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000002e, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_44 | StmtNode | load | 0x4718d8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4718d8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x83b9d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4718d8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4718f0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x4718f0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x43a00000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4718f0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x435c0000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4718f8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x43480000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4718fc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x12108, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4718fc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4718fc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x70, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4718fc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x70, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x471914 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x471914 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004e, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_70 | StmtNode | call | 0x471928 | 35 |
| expr_71 | ExprNode | None (ram, 0x328d70, 8), (unique, 0x10000096, 8), (unique, 0x1000009e, 8), (r... | — | — |
| stmt_72 | StmtNode | assignment | 0x471928 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x471928 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x471928 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x471928 | 39 |
| expr_79 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x471928 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x47192c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x47192c | 42 |
| expr_85 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x47192c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | return | 0x471948 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471870 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x471870 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x471870 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x471870 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x471870 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x4718a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4718a0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 7 | 0x4718a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4718b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4718b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4718c8, 1) |  | (ram, 0x4718c8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4718b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 11 | 0x4718b8 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4718bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4718bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4718c0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 15 | 0x4718c4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 16 | 0x4718c4 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 17 | 0x4718c4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4718c8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x98, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x98, 4) | inferred |
| 19 | 0x4718d4 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 20 | 0x4718d8 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4718d8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000002e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000002e, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4718d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 23 | 0x4718d8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x83b9d8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x83b9d8, 8) | inferred |
| 24 | 0x4718d8 | (unique, 0x1000008e, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1a5600, 8) | inferred |
| 25 | 0x4718f0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 26 | 0x4718f0 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x43a00000, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x43a00000, 4) | inferred |
| 27 | 0x4718f0 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x435c0000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x435c0000, 4) | inferred |
| 28 | 0x4718f8 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x43480000, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x43480000, 4) | inferred |
| 29 | 0x4718fc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x12108, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x12108, 8) | inferred |
| 30 | 0x4718fc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x70, 4) | inferred |
| 31 | 0x4718fc | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x70, 4) | inferred |
| 32 | 0x4718fc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x70, 4) | inferred |
| 33 | 0x471914 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 34 | 0x471914 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4010, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004e, 8), (register, 0x4010, 8), (const, 0x80, 8) | inferred |
| 35 | 0x471928 | (ram, 0x328d70, 8)((unique, 0x10000096, 8), (unique, 0x1000009e, 8), (register, 0x8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x328d70, 8), (unique, 0x10000096, 8), (unique, 0x1000009e, 8... | inferred |
| 36 | 0x471928 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | inferred |
| 37 | 0x471928 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x87, 4) | inferred |
| 38 | 0x471928 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x87, 4) | inferred |
| 39 | 0x471928 | (unique, 0x10000096, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x471928 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000009e, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 41 | 0x47192c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 42 | 0x47192c | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 43 | 0x47192c | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 44 | 0x471948 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x471870\n0x4718b4"]
    BB1["Block 1\n0x4718b8\n0x4718c4"]
    BB2["Block 2\n0x4718c8\n0x471948"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471870 | 0x4718b4 | 0 | 2 |
| 1 | 0x4718b8 | 0x4718c4 | 1 | 1 |
| 2 | 0x4718c8 | 0x471948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x471870\n0x4718b7"]
    BB1["Block 1\n0x4718b8\n0x4718c7"]
    BB2["Block 2\n0x4718c8\n0x47194b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471870 | 0x4718b7 | 18 |
| 1 | 0x4718b8 | 0x4718c7 | 4 |
| 2 | 0x4718c8 | 0x47194b | 33 |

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
| parameter | bLocalize | bool |
| parameter | bAlphabetize | bool |
| parameter | bShowNumbers | bool |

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
| `CreateListTextWidget` | `CTouchInterface` | `0x3255c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4718c0` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4718fc` | No | Yes | operator.new |
| `CWidgetListText` | `CWidgetListText` | `0x328d70` | `0x471928` | No | Yes | CWidgetListText |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b90` | — | — | DATA | No | Yes |
| `0x3255cc` | CTouchInterface::CreateListTextWidget | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2c8` | — | — | INDIRECTION | No | Yes |
| `0x8aa098` | — | — | DATA | No | Yes |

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

