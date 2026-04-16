# Function: `SetSliderRange`

> **Qualified Name:** `CTouchInterface::SetSliderRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47165c` |
| **Signature** | `void SetSliderRange(WidgetIDs WidgetID, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x47165c` .. `0x4716df` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1939
DWARF DIE: 300665
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47165c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetSliderRange(WidgetIDs WidgetID, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: CPad * | CPad
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* TouchInterface.cpp:1939
   DWARF DIE: 300665
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetSliderRange(WidgetIDs WidgetID,float fValue0,float fValue1)

{
  CPad *pCVar1;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    pCVar1 = CPad::GetPad(0);
    if ((pCVar1->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x004716dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*m_pWidgets[WidgetID]->_vptr_CWidget[0x1b])
                (CONCAT44(in_register_00005004,fValue0),CONCAT44(in_register_00005024,fValue1));
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47165c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x47165c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x47167c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x47167c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x47167c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47167c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x471680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x471680` | **CBRANCH** | `` | `(ram, 0x4716a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x471684` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x471684` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x47168c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x471690` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x471690` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x471694` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x471694` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x471698` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x471698` | **CBRANCH** | `` | `(ram, 0x4716b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x47169c` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x47169c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47169c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4716a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x4716a0` | **CBRANCH** | `` | `(ram, 0x4716b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4716a0` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x4716a0` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x4716b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x4716b8` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 27 | `0x4716bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4716bc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4716bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4716cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 31 | `0x4716cc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4716d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4716d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4716dc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x4716dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| WidgetID | (register, 0x4000, 4) | ? | — | 32 | 308 | 276 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 301 | 258 |
| fValue1 | (register, 0x5020, 4) | ? | — | 227 | 227 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 210 | 210 | 0 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 210 | 210 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 227 | 227 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| fValue1 | float | 1 |
| fValue0 | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47165c | — |
| block_1 | BlockNode | B1 | 0x471684 | — |
| block_2 | BlockNode | B2 | 0x47169c | — |
| block_3 | BlockNode | B3 | 0x4716b4 | — |
| block_4 | BlockNode | B4 | 0x4716a4 | — |
| stmt_0 | StmtNode | assignment | 0x47165c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47165c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47167c | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x47167c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47167c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47167c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x471680 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x471680 | 7 |
| expr_15 | ExprNode | None (ram, 0x4716a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x471684 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x471684 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x47168c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x471690 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x471690 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | load | 0x471694 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x471694 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471694 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x471698 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x471698 | 17 |
| expr_35 | ExprNode | None (ram, 0x4716b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x47169c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47169c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47169c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4716a0 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4716a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4716b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4716a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4716a0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | return | 0x4716b0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4716b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4716bc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4716bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4716bc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4716cc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4716cc | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4716d4 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4716d4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1b, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4716dc | 34 |
| expr_69 | ExprNode | None (register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_70 | StmtNode | return | 0x4716dc | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47165c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x47165c | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x47167c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x47167c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x47167c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x47167c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x471680 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x471680 | if ((unique, 0x31600, 1)) goto (ram, 0x4716a4, 1) |  | (ram, 0x4716a4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x471684 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x471684 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x47168c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 11 | 0x471690 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x471690 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x471694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x471694 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 15 | 0x471694 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x471698 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 17 | 0x471698 | if ((unique, 0x31500, 1)) goto (ram, 0x4716b4, 1) |  | (ram, 0x4716b4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x47169c | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x47169c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 20 | 0x47169c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4716a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 22 | 0x4716a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4716b4, 1) |  | (ram, 0x4716b4, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x4716a0 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x4716a0 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 25 | 0x4716b0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x4716b8 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 27 | 0x4716bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4716bc | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 29 | 0x4716bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4716cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 31 | 0x4716cc | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4716d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4716d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4716dc | (register, 0x4008, 8)((register, 0x5000, 8), (register, 0x5020, 8)) |  | (register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 35 | 0x4716dc | return  |  | (const, 0x1, 4) | inferred |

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
    BB0["Block 0\n0x47165c\n0x471680"]
    BB1["Block 1\n0x471684\n0x471698"]
    BB2["Block 2\n0x47169c\n0x4716a0"]
    BB3["Block 3\n0x4716b4\n0x4716dc"]
    BB4["Block 4\n0x4716a4\n0x4716b0"]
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
| 0 | 0x47165c | 0x471680 | 0 | 2 |
| 1 | 0x471684 | 0x471698 | 1 | 2 |
| 2 | 0x47169c | 0x4716a0 | 1 | 2 |
| 3 | 0x4716b4 | 0x4716dc | 2 | 0 |
| 4 | 0x4716a4 | 0x4716b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47165c\n0x471683"]
    BB1["Block 1\n0x471684\n0x47169b"]
    BB2["Block 2\n0x47169c\n0x4716a3"]
    BB3["Block 3\n0x4716a4\n0x4716b3"]
    BB4["Block 4\n0x4716b4\n0x4716df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47165c | 0x471683 | 10 |
| 1 | 0x471684 | 0x47169b | 6 |
| 2 | 0x47169c | 0x4716a3 | 2 |
| 3 | 0x4716a4 | 0x4716b3 | 4 |
| 4 | 0x4716b4 | 0x4716df | 11 |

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
| parameter | fValue1 | float |
| parameter | fValue0 | float |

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
    SetSliderRange["SetSliderRange"]
    SetSliderRange_caller["SetSliderRange"]
    SetSliderRange_caller --> SetSliderRange
    GetPad_callee["GetPad"]
    SetSliderRange -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    SetSliderRange -->|"call"| SetEnabled_callee
    None_callee[""]
    SetSliderRange --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSliderRange` | `CTouchInterface` | `0x32ca70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x47168c` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x4716b8` | No | Yes | SetEnabled |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4716dc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475e8` | — | — | DATA | No | Yes |
| `0x32ca7c` | CTouchInterface::SetSliderRange | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f288` | — | — | INDIRECTION | No | Yes |
| `0x8a9fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::SetSliderRange | CTouchInterface | WRITE | Yes | Yes |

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

