# Function: `SetWidgetValue3`

> **Qualified Name:** `CTouchInterface::SetWidgetValue3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471420` |
| **Signature** | `void SetWidgetValue3(WidgetIDs WidgetID, float fValue0, float fValue1, float fValue2)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x471420` .. `0x4714b7` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1889
DWARF DIE: 2ffcc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471420
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetValue3(WidgetIDs WidgetID, float fValue0, float fValue1, float fValue2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: float | float
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: undefined4 | undefined4
 * TYPE: CPad * | CPad
 */

/* TouchInterface.cpp:1889
   DWARF DIE: 2ffcc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetWidgetValue3(WidgetIDs WidgetID,float fValue0,float fValue1,float fValue2)

{
  CPad *pCVar1;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    pCVar1 = CPad::GetPad(0);
    if ((pCVar1->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x004714b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*m_pWidgets[WidgetID]->_vptr_CWidget[0x1e])
                (CONCAT44(in_register_00005004,fValue0),CONCAT44(in_register_00005024,fValue1),
                 CONCAT44(in_register_00005044,fValue2));
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471420` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x471420` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2 | `0x471420` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 3 | `0x471448` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x471448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x471448` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x471448` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x47144c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x47144c` | **CBRANCH** | `` | `(ram, 0x471470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x471450` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x471450` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x471458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x47145c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x47145c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x471460` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x471460` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x471460` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x471464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x471464` | **CBRANCH** | `` | `(ram, 0x471484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x471468` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x471468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x471468` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x47146c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x47146c` | **CBRANCH** | `` | `(ram, 0x471484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47146c` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x47146c` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x471480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x471488` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 28 | `0x47148c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x47148c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47148c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x47149c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 32 | `0x47149c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4714ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4714ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4714b4` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 36 | `0x4714b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| fValue0 | (register, 0x5000, 4) | ? | — | 232 | 232 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 37 | 363 | 326 |
| fValue2 | (register, 0x5040, 4) | ? | — | 266 | 266 | 0 |
| fValue1 | (register, 0x5020, 4) | ? | — | 249 | 249 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 249 | 249 | 0 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 266 | 266 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 48 | 356 | 308 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 232 | 232 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue0 | float | 1 |
| WidgetID | WidgetIDs | 1 |
| fValue2 | float | 1 |
| fValue1 | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 11

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471420 | — |
| block_1 | BlockNode | B1 | 0x471450 | — |
| block_2 | BlockNode | B2 | 0x471468 | — |
| block_3 | BlockNode | B3 | 0x471484 | — |
| block_4 | BlockNode | B4 | 0x471470 | — |
| stmt_0 | StmtNode | assignment | 0x471420 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x471420 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x471420 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x471448 | 3 |
| expr_7 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x471448 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471448 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x471448 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x47144c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x47144c | 8 |
| expr_17 | ExprNode | None (ram, 0x471470, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x471450 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x471450 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x471458 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x47145c | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47145c | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_28 | StmtNode | load | 0x471460 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x471460 | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x471460 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x471464 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x471464 | 18 |
| expr_37 | ExprNode | None (ram, 0x471484, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x471468 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x471468 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x471468 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47146c | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x47146c | 23 |
| expr_47 | ExprNode | None (ram, 0x471484, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x47146c | 24 |
| expr_49 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47146c | 25 |
| expr_51 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | return | 0x471480 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x471488 | 27 |
| expr_55 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x47148c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47148c | 29 |
| expr_59 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47148c | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x47149c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47149c | 32 |
| expr_65 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4714ac | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4714ac | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4714b4 | 35 |
| expr_71 | ExprNode | None (register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_72 | StmtNode | return | 0x4714b4 | 36 |
| expr_73 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471420 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x471420 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x471420 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x471448 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x471448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x471448 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 6 | 0x471448 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 7 | 0x47144c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47144c | if ((unique, 0x31600, 1)) goto (ram, 0x471470, 1) |  | (ram, 0x471470, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x471450 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x471450 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x471458 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 12 | 0x47145c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x47145c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 14 | 0x471460 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x471460 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 16 | 0x471460 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x471464 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 18 | 0x471464 | if ((unique, 0x31500, 1)) goto (ram, 0x471484, 1) |  | (ram, 0x471484, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x471468 | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x471468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 21 | 0x471468 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 22 | 0x47146c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 23 | 0x47146c | if ((unique, 0x30c00, 1)) goto (ram, 0x471484, 1) |  | (ram, 0x471484, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x47146c | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 25 | 0x47146c | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 26 | 0x471480 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x471488 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 28 | 0x47148c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x47148c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 30 | 0x47148c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x47149c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 32 | 0x47149c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4714ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4714ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4714b4 | (register, 0x4008, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8)) |  | (register, 0x4008, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 36 | 0x4714b4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x471420\n0x47144c"]
    BB1["Block 1\n0x471450\n0x471464"]
    BB2["Block 2\n0x471468\n0x47146c"]
    BB3["Block 3\n0x471484\n0x4714b4"]
    BB4["Block 4\n0x471470\n0x471480"]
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
| 0 | 0x471420 | 0x47144c | 0 | 2 |
| 1 | 0x471450 | 0x471464 | 1 | 2 |
| 2 | 0x471468 | 0x47146c | 1 | 2 |
| 3 | 0x471484 | 0x4714b4 | 2 | 0 |
| 4 | 0x471470 | 0x471480 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x471420\n0x47144f"]
    BB1["Block 1\n0x471450\n0x471467"]
    BB2["Block 2\n0x471468\n0x47146f"]
    BB3["Block 3\n0x471470\n0x471483"]
    BB4["Block 4\n0x471484\n0x4714b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471420 | 0x47144f | 12 |
| 1 | 0x471450 | 0x471467 | 6 |
| 2 | 0x471468 | 0x47146f | 2 |
| 3 | 0x471470 | 0x471483 | 5 |
| 4 | 0x471484 | 0x4714b7 | 13 |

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
| parameter | fValue0 | float |
| parameter | WidgetID | WidgetIDs |
| parameter | fValue2 | float |
| parameter | fValue1 | float |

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
    SetWidgetValue3["SetWidgetValue3"]
    SetWidgetValue3_caller["SetWidgetValue3"]
    SetWidgetValue3_caller --> SetWidgetValue3
    GetPad_callee["GetPad"]
    SetWidgetValue3 -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    SetWidgetValue3 -->|"call"| SetEnabled_callee
    None_callee[""]
    SetWidgetValue3 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWidgetValue3` | `CTouchInterface` | `0x325650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x471458` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x471488` | No | Yes | SetEnabled |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4714b4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bd8` | — | — | DATA | No | Yes |
| `0x32565c` | CTouchInterface::SetWidgetValue3 | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f260` | — | — | INDIRECTION | No | Yes |
| `0x8a9f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTouchInterface::SetWidgetValue3 | CTouchInterface | WRITE | Yes | Yes |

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

