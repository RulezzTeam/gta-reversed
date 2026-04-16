# Function: `SetWidgetValue2`

> **Qualified Name:** `CTouchInterface::SetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47139c` |
| **Signature** | `void SetWidgetValue2(WidgetIDs WidgetID, float fValue0, float fValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x47139c` .. `0x47141f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1873
DWARF DIE: 2ffc7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47139c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetValue2(WidgetIDs WidgetID, float fValue0, float fValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPad * | CPad
 * TYPE: undefined4 | undefined4
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: float | float
 */

/* TouchInterface.cpp:1873
   DWARF DIE: 2ffc7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetWidgetValue2(WidgetIDs WidgetID,float fValue0,float fValue1)

{
  CPad *pCVar1;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    pCVar1 = CPad::GetPad(0);
    if ((pCVar1->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x0047141c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*m_pWidgets[WidgetID]->_vptr_CWidget[0x1d])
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
| 0 | `0x47139c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x47139c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x4713bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4713bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4713bc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4713bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4713c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4713c0` | **CBRANCH** | `` | `(ram, 0x4713e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4713c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4713c4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4713cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x4713d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x4713d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4713d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4713d4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4713d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4713d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x4713d8` | **CBRANCH** | `` | `(ram, 0x4713f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4713dc` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4713dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4713dc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4713e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x4713e0` | **CBRANCH** | `` | `(ram, 0x4713f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4713e0` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x4713e0` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x4713f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x4713f8` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 27 | `0x4713fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4713fc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4713fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x47140c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 31 | `0x47140c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x471414` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x471414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x47141c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x47141c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 301 | 258 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 210 | 210 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 227 | 227 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 32 | 308 | 276 |
| fValue1 | (register, 0x5020, 4) | ? | — | 227 | 227 | 0 |
| fValue0 | (register, 0x5000, 4) | ? | — | 210 | 210 | 0 |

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
| block_0 | BlockNode | B0 | 0x47139c | — |
| block_1 | BlockNode | B1 | 0x4713c4 | — |
| block_2 | BlockNode | B2 | 0x4713dc | — |
| block_3 | BlockNode | B3 | 0x4713f4 | — |
| block_4 | BlockNode | B4 | 0x4713e4 | — |
| stmt_0 | StmtNode | assignment | 0x47139c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47139c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4713bc | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4713bc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4713bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4713bc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x4713c0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4713c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4713e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4713c4 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4713c4 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4713cc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4713d0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4713d0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4713d4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4713d4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4713d4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x4713d8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x4713d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4713f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4713dc | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4713dc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4713dc | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4713e0 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4713e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4713f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4713e0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4713e0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | return | 0x4713f0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4713f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4713fc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4713fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4713fc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x47140c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47140c | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x471414 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x471414 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x47141c | 34 |
| expr_69 | ExprNode | None (register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_70 | StmtNode | return | 0x47141c | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47139c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x47139c | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x4713bc | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4713bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4713bc | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 5 | 0x4713bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4713c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4713c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4713e4, 1) |  | (ram, 0x4713e4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4713c4 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x4713c4 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4713cc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 11 | 0x4713d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x4713d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x4713d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4713d4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 15 | 0x4713d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4713d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 17 | 0x4713d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4713f4, 1) |  | (ram, 0x4713f4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4713dc | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4713dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 20 | 0x4713dc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4713e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 22 | 0x4713e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4713f4, 1) |  | (ram, 0x4713f4, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x4713e0 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x4713e0 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 25 | 0x4713f0 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x4713f8 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 27 | 0x4713fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4713fc | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 29 | 0x4713fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x47140c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 31 | 0x47140c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x471414 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x471414 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 34 | 0x47141c | (register, 0x4008, 8)((register, 0x5000, 8), (register, 0x5020, 8)) |  | (register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 35 | 0x47141c | return  |  | (const, 0x1, 4) | inferred |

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
    BB0["Block 0\n0x47139c\n0x4713c0"]
    BB1["Block 1\n0x4713c4\n0x4713d8"]
    BB2["Block 2\n0x4713dc\n0x4713e0"]
    BB3["Block 3\n0x4713f4\n0x47141c"]
    BB4["Block 4\n0x4713e4\n0x4713f0"]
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
| 0 | 0x47139c | 0x4713c0 | 0 | 2 |
| 1 | 0x4713c4 | 0x4713d8 | 1 | 2 |
| 2 | 0x4713dc | 0x4713e0 | 1 | 2 |
| 3 | 0x4713f4 | 0x47141c | 2 | 0 |
| 4 | 0x4713e4 | 0x4713f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47139c\n0x4713c3"]
    BB1["Block 1\n0x4713c4\n0x4713db"]
    BB2["Block 2\n0x4713dc\n0x4713e3"]
    BB3["Block 3\n0x4713e4\n0x4713f3"]
    BB4["Block 4\n0x4713f4\n0x47141f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47139c | 0x4713c3 | 10 |
| 1 | 0x4713c4 | 0x4713db | 6 |
| 2 | 0x4713dc | 0x4713e3 | 2 |
| 3 | 0x4713e4 | 0x4713f3 | 4 |
| 4 | 0x4713f4 | 0x47141f | 11 |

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
    SetWidgetValue2["SetWidgetValue2"]
    SetWidgetValue2_caller["SetWidgetValue2"]
    SetWidgetValue2_caller --> SetWidgetValue2
    GetPad_callee["GetPad"]
    SetWidgetValue2 -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    SetWidgetValue2 -->|"call"| SetEnabled_callee
    None_callee[""]
    SetWidgetValue2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWidgetValue2` | `CTouchInterface` | `0x31cea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4713cc` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x4713f8` | No | Yes | SetEnabled |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x47141c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f800` | — | — | DATA | No | Yes |
| `0x31ceac` | CTouchInterface::SetWidgetValue2 | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f258` | — | — | INDIRECTION | No | Yes |
| `0x8a9ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::SetWidgetValue2 | CTouchInterface | WRITE | Yes | Yes |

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

