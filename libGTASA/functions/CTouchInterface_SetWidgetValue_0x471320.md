# Function: `SetWidgetValue`

> **Qualified Name:** `CTouchInterface::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471320` |
| **Signature** | `void SetWidgetValue(WidgetIDs WidgetID, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x471320` .. `0x47139b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1856
DWARF DIE: 2ffc44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471320
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetValue(WidgetIDs WidgetID, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: CPad * | CPad
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: float | float
 */

/* TouchInterface.cpp:1856
   DWARF DIE: 2ffc44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetWidgetValue(WidgetIDs WidgetID,float fValue)

{
  CPad *pCVar1;
  undefined4 in_register_00005004;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    pCVar1 = CPad::GetPad(0);
    if ((pCVar1->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x00471398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*m_pWidgets[WidgetID]->_vptr_CWidget[0x1c])(CONCAT44(in_register_00005004,fValue));
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471320` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x47133c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x47133c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x47133c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47133c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x471340` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x471340` | **CBRANCH** | `` | `(ram, 0x471364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x471344` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x471344` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x47134c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x471350` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x471350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x471354` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x471354` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x471354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x471358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x471358` | **CBRANCH** | `` | `(ram, 0x471374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x47135c` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x47135c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47135c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x471360` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x471360` | **CBRANCH** | `` | `(ram, 0x471374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x471360` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x471360` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x471370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x471378` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 26 | `0x47137c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x47137c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47137c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x47138c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 30 | `0x47138c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x471390` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x471390` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x471398` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x5000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x471398` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 188 | 188 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 246 | 208 |
| WidgetID | (register, 0x4000, 4) | ? | — | 27 | 253 | 226 |
| fValue | (register, 0x5000, 4) | ? | — | 188 | 188 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471320 | — |
| block_1 | BlockNode | B1 | 0x471344 | — |
| block_2 | BlockNode | B2 | 0x47135c | — |
| block_3 | BlockNode | B3 | 0x471374 | — |
| block_4 | BlockNode | B4 | 0x471364 | — |
| stmt_0 | StmtNode | assignment | 0x471320 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47133c | 1 |
| expr_3 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x47133c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47133c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47133c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | assignment | 0x471340 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x471340 | 6 |
| expr_13 | ExprNode | None (ram, 0x471364, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x471344 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x471344 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x47134c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x471350 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x471350 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_24 | StmtNode | load | 0x471354 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x471354 | 13 |
| expr_27 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x471354 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x471358 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x471358 | 16 |
| expr_33 | ExprNode | None (ram, 0x471374, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x47135c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47135c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47135c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x471360 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x471360 | 21 |
| expr_43 | ExprNode | None (ram, 0x471374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x471360 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x471360 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | return | 0x471370 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x471378 | 25 |
| expr_51 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x47137c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47137c | 27 |
| expr_55 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47137c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x47138c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47138c | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x471390 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x471390 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x471398 | 33 |
| expr_67 | ExprNode | None (register, 0x4008, 8), (register, 0x5000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x471398 | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471320 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x47133c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x47133c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x47133c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 4 | 0x47133c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 5 | 0x471340 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x471340 | if ((unique, 0x31600, 1)) goto (ram, 0x471364, 1) |  | (ram, 0x471364, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x471344 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x471344 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x47134c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 10 | 0x471350 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x471350 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 12 | 0x471354 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x471354 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 14 | 0x471354 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x471358 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 16 | 0x471358 | if ((unique, 0x31500, 1)) goto (ram, 0x471374, 1) |  | (ram, 0x471374, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x47135c | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x47135c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 19 | 0x47135c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 20 | 0x471360 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 21 | 0x471360 | if ((unique, 0x30c00, 1)) goto (ram, 0x471374, 1) |  | (ram, 0x471374, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x471360 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 23 | 0x471360 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 24 | 0x471370 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x471378 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 26 | 0x47137c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x47137c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 28 | 0x47137c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x47138c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 30 | 0x47138c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x471390 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x471390 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 33 | 0x471398 | (register, 0x4008, 8)((register, 0x5000, 8)) |  | (register, 0x4008, 8), (register, 0x5000, 8) | inferred |
| 34 | 0x471398 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x471320\n0x471340"]
    BB1["Block 1\n0x471344\n0x471358"]
    BB2["Block 2\n0x47135c\n0x471360"]
    BB3["Block 3\n0x471374\n0x471398"]
    BB4["Block 4\n0x471364\n0x471370"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471320 | 0x471340 | 0 | 2 |
| 1 | 0x471344 | 0x471358 | 1 | 2 |
| 2 | 0x47135c | 0x471360 | 1 | 2 |
| 3 | 0x471374 | 0x471398 | 2 | 0 |
| 4 | 0x471364 | 0x471370 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x471320\n0x471343"]
    BB1["Block 1\n0x471344\n0x47135b"]
    BB2["Block 2\n0x47135c\n0x471363"]
    BB3["Block 3\n0x471364\n0x471373"]
    BB4["Block 4\n0x471374\n0x47139b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471320 | 0x471343 | 9 |
| 1 | 0x471344 | 0x47135b | 6 |
| 2 | 0x47135c | 0x471363 | 2 |
| 3 | 0x471364 | 0x471373 | 4 |
| 4 | 0x471374 | 0x47139b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetValue["SetWidgetValue"]
    SetWidgetValue_caller["SetWidgetValue"]
    SetWidgetValue_caller --> SetWidgetValue
    GetPad_callee["GetPad"]
    SetWidgetValue -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    SetWidgetValue -->|"call"| SetEnabled_callee
    None_callee[""]
    SetWidgetValue --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWidgetValue` | `CTouchInterface` | `0x320720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x47134c` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x471378` | No | Yes | SetEnabled |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x471398` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941440` | — | — | DATA | No | Yes |
| `0x32072c` | CTouchInterface::SetWidgetValue | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f250` | — | — | INDIRECTION | No | Yes |
| `0x8a9eb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::SetWidgetValue | CTouchInterface | WRITE | Yes | Yes |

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

