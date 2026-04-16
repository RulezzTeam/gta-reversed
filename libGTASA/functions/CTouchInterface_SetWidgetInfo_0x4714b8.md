# Function: `SetWidgetInfo`

> **Qualified Name:** `CTouchInterface::SetWidgetInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4714b8` |
| **Signature** | `void SetWidgetInfo(WidgetIDs WidgetID, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4714b8` .. `0x47156f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1903
DWARF DIE: 2ffd19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4714b8
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetInfo(WidgetIDs WidgetID, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4038, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 */

/* TouchInterface.cpp:1903
   DWARF DIE: 2ffd19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetWidgetInfo
               (WidgetIDs WidgetID,char *pszText,float fValue,bool bTitle,bool bPercentage,
               bool bTime,bool bNumber,int nColor)

{
  undefined4 in_register_00005004;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x00471550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*m_pWidgets[WidgetID]->_vptr_CWidget[0x1f])
              (CONCAT44(in_register_00005004,fValue),m_pWidgets[WidgetID],pszText,
               (ulong)(bTitle & 1),(ulong)(bPercentage & 1),(ulong)(bTime & 1),(ulong)(bNumber & 1),
               (ulong)(uint)nColor);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4714b8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x4714dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4714dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4714e0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4714e0` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 5 | `0x4714e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4714e8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4714e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x471500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x471500` | **CBRANCH** | `` | `(ram, 0x471554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47150c` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 11 | `0x471510` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x471510` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471510` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x471514` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x471514` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x471514` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x471518` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x471518` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x471518` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x47151c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x47151c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x47151c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x471520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 24 | `0x471520` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x471524` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x471524` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x471524` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x471530` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x471530` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x471550` | **CALLIND** | `` | `(register, 0x4038, 8), (register, 0x5000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x471550` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x47156c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 228 | 228 | 0 |
| pszText | (register, 0x4008, 8) | ? | — | 122 | 122 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 274 | 275 | 1 |
| bTitle | (register, 0x4010, 1) | ? | — | 227 | 227 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 228 | 228 | 0 |
| bTime | (register, 0x4020, 1) | ? | — | 225 | 225 | 0 |
| bPercentage | (register, 0x4018, 1) | ? | — | 226 | 226 | 0 |
| nColor | (register, 0x4030, 4) | ? | — | 276 | 276 | 0 |
| bNumber | (register, 0x4028, 1) | ? | — | 224 | 224 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszText | char * | 1 |
| WidgetID | WidgetIDs | 1 |
| bTitle | bool | 1 |
| fValue | float | 1 |
| bTime | bool | 1 |
| bPercentage | bool | 1 |
| nColor | int | 1 |
| bNumber | bool | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4714b8 | — |
| block_1 | BlockNode | B1 | 0x471554 | — |
| block_2 | BlockNode | B2 | 0x471504 | — |
| stmt_0 | StmtNode | assignment | 0x4714b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4714dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4714dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4714e0 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000043, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4714e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 4) (register, 0x4030, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4714e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4714e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4714e8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x471500 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x471500 | 9 |
| expr_19 | ExprNode | None (ram, 0x471554, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x47150c | 10 |
| expr_21 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x471510 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x471510 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x471510 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x471514 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x471514 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x471514 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 4) (register, 0x4010, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x471518 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x471518 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x471518 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 4) (register, 0x4018, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x47151c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47151c | 21 |
| expr_43 | ExprNode | (register, 0x4020, 8) (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47151c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (register, 0x4020, 1) | — | — |
| stmt_46 | StmtNode | load | 0x471520 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x471520 | 24 |
| expr_49 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x471524 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x471524 | 26 |
| expr_53 | ExprNode | (register, 0x4028, 8) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x471524 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 4) (register, 0x4028, 1) | — | — |
| stmt_56 | StmtNode | load | 0x471530 | 28 |
| expr_57 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x471530 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x471550 | 30 |
| expr_61 | ExprNode | None (register, 0x4038, 8), (register, 0x5000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_62 | StmtNode | return | 0x471550 | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | return | 0x47156c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4714b8 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x4714dc | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4714dc | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4714e0 | (register, 0x4098, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x4098, 8) | (unique, 0x10000043, 4) | inferred |
| 4 | 0x4714e0 | (unique, 0x10000043, 4) = cast((register, 0x4030, 4)) | (unique, 0x10000043, 4) | (register, 0x4030, 4) | inferred |
| 5 | 0x4714e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4714e8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 7 | 0x4714e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x471500 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x471500 | if ((unique, 0x31600, 1)) goto (ram, 0x471554, 1) |  | (ram, 0x471554, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x47150c | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 11 | 0x471510 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x471510 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 13 | 0x471510 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x471514 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 15 | 0x471514 | (register, 0x4010, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4010, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x471514 | (register, 0x40b8, 4) = int_zext((register, 0x4010, 1)) | (register, 0x40b8, 4) | (register, 0x4010, 1) | inferred |
| 17 | 0x471518 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 18 | 0x471518 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x471518 | (register, 0x40b0, 4) = int_zext((register, 0x4018, 1)) | (register, 0x40b0, 4) | (register, 0x4018, 1) | inferred |
| 20 | 0x47151c | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 21 | 0x47151c | (register, 0x4020, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4020, 8) | (unique, 0x24300, 4) | inferred |
| 22 | 0x47151c | (register, 0x40a8, 4) = int_zext((register, 0x4020, 1)) | (register, 0x40a8, 4) | (register, 0x4020, 1) | inferred |
| 23 | 0x471520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 24 | 0x471520 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x471524 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 26 | 0x471524 | (register, 0x4028, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4028, 8) | (unique, 0x24300, 4) | inferred |
| 27 | 0x471524 | (register, 0x40a0, 4) = int_zext((register, 0x4028, 1)) | (register, 0x40a0, 4) | (register, 0x4028, 1) | inferred |
| 28 | 0x471530 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x471530 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 30 | 0x471550 | (register, 0x4038, 8)((register, 0x5000, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4098, 8)) |  | (register, 0x4038, 8), (register, 0x5000, 8), (register, 0x4000, 8)... | inferred |
| 31 | 0x471550 | return  |  | (const, 0x1, 4) | inferred |
| 32 | 0x47156c | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4714b8\n0x471500"]
    BB1["Block 1\n0x471554\n0x47156c"]
    BB2["Block 2\n0x471504\n0x471550"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4714b8 | 0x471500 | 0 | 2 |
| 1 | 0x471554 | 0x47156c | 1 | 0 |
| 2 | 0x471504 | 0x471550 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4714b8\n0x471503"]
    BB1["Block 1\n0x471504\n0x471553"]
    BB2["Block 2\n0x471554\n0x47156f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4714b8 | 0x471503 | 19 |
| 1 | 0x471504 | 0x471553 | 20 |
| 2 | 0x471554 | 0x47156f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszText | char * |
| parameter | WidgetID | WidgetIDs |
| parameter | bTitle | bool |
| parameter | fValue | float |
| parameter | bTime | bool |
| parameter | bPercentage | bool |
| parameter | nColor | int |
| parameter | bNumber | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (register, 0x4038, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo["SetWidgetInfo"]
    SetWidgetInfo_caller["SetWidgetInfo"]
    SetWidgetInfo_caller --> SetWidgetInfo
    SetEnabled_callee["SetEnabled"]
    SetWidgetInfo -->|"call"| SetEnabled_callee
    None_callee[""]
    SetWidgetInfo --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWidgetInfo` | `CTouchInterface` | `0x31c530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x47150c` | No | Yes | SetEnabled |
| `(register, 0x4038, 8)` | `—` | `(register, 0x4038, 8)` | `0x471550` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f348` | — | — | DATA | No | Yes |
| `0x31c53c` | CTouchInterface::SetWidgetInfo | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f268` | — | — | INDIRECTION | No | Yes |
| `0x8a9f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTouchInterface::SetWidgetInfo | CTouchInterface | WRITE | Yes | Yes |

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

