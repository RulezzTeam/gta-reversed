# Function: `GetWidgetValue2`

> **Qualified Name:** `CTouchInterface::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471284` |
| **Signature** | `void GetWidgetValue2(WidgetIDs WidgetID, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x471284` .. `0x47131f` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1839
DWARF DIE: 2ffbfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471284
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void GetWidgetValue2(WidgetIDs WidgetID, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: float * | float
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: CPad * | CPad
 */

/* TouchInterface.cpp:1839
   DWARF DIE: 2ffbfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::GetWidgetValue2(WidgetIDs WidgetID,float *pfValue0,float *pfValue1)

{
  CPad *pCVar1;
  
  if (((pfValue1 != (float *)0x0) && (pfValue0 != (float *)0x0)) &&
     (m_pWidgets[WidgetID] != (CWidget *)0x0)) {
    pCVar1 = CPad::GetPad(0);
    if ((pCVar1->DisablePlayerControls != 0) &&
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) == 0)) {
      *pfValue0 = 0.0;
      *pfValue1 = 0.0;
    }
    CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x0047130c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*m_pWidgets[WidgetID]->_vptr_CWidget[8])(m_pWidgets[WidgetID],pfValue0,pfValue1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47129c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x47129c` | **CBRANCH** | `` | `(ram, 0x471310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4712a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4712a0` | **CBRANCH** | `` | `(ram, 0x471310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4712ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4712ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4712ac` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4712ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4712b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4712b0` | **CBRANCH** | `` | `(ram, 0x471310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4712b4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4712b4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4712b4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4712bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x4712c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x4712c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4712c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x4712c4` | **CBRANCH** | `` | `(ram, 0x4712dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4712c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x4712c8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4712c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4712cc` | **LOAD** | `(unique, 0x10000082, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x4712cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4712cc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x4712d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x4712d0` | **CBRANCH** | `` | `(ram, 0x4712dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4712d0` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x4712d0` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x4712d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x4712d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4712e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x4712e0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4712e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4712e8` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 34 | `0x4712ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x4712ec` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4712ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4712fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 38 | `0x4712fc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x471304` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x471304` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x47130c` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 42 | `0x47130c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 43 | `0x47131c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfValue0 | (register, 0x4008, 8) | ? | — | 29 | 110 | 81 |
| WidgetID | (register, 0x4000, 4) | ? | — | 34 | 240 | 206 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 27 | 110 | 83 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 231 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pfValue0 | float * | 1 |
| WidgetID | WidgetIDs | 1 |
| pfValue1 | float * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471284 | — |
| block_1 | BlockNode | B1 | 0x4712a0 | — |
| block_2 | BlockNode | B2 | 0x4712a4 | — |
| block_3 | BlockNode | B3 | 0x471310 | — |
| block_4 | BlockNode | B4 | 0x4712b4 | — |
| block_5 | BlockNode | B5 | 0x4712c8 | — |
| block_6 | BlockNode | B6 | 0x4712d4 | — |
| block_7 | BlockNode | B7 | 0x4712dc | — |
| stmt_0 | StmtNode | assignment | 0x47129c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x47129c | 1 |
| expr_3 | ExprNode | None (ram, 0x471310, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4712a0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4712a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x471310, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4712ac | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4712ac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4712ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4712ac | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x4712b0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4712b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x471310, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4712b4 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4712b4 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4712b4 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4712bc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4712c0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4712c0 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4712c4 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x4712c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4712dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4712c8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4712c8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4712c8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x4712cc | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4712cc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4712cc | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000082, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4712d0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4712d0 | 25 |
| expr_51 | ExprNode | None (ram, 0x4712dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4712d0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4712d0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | store | 0x4712d4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x4712d8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4712e0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4712e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4712e0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | call | 0x4712e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4712ec | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4712ec | 35 |
| expr_71 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4712ec | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x4712fc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4712fc | 38 |
| expr_77 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x471304 | 39 |
| expr_79 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x471304 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x47130c | 41 |
| expr_83 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_84 | StmtNode | return | 0x47130c | 42 |
| expr_85 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | return | 0x47131c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47129c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x47129c | if ((unique, 0x31600, 1)) goto (ram, 0x471310, 1) |  | (ram, 0x471310, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4712a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4712a0 | if ((unique, 0x31600, 1)) goto (ram, 0x471310, 1) |  | (ram, 0x471310, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4712ac | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x4712ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4712ac | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 7 | 0x4712ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4712b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4712b0 | if ((unique, 0x31600, 1)) goto (ram, 0x471310, 1) |  | (ram, 0x471310, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4712b4 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x4712b4 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x4712b4 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x4712bc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4712c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x4712c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 16 | 0x4712c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 17 | 0x4712c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4712dc, 1) |  | (ram, 0x4712dc, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4712c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x4712c8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 20 | 0x4712c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4712cc | (unique, 0x10000082, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000082, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x4712cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 23 | 0x4712cc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000082, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000082, 4), (const, 0x0, 4) | inferred |
| 24 | 0x4712d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 25 | 0x4712d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4712dc, 1) |  | (ram, 0x4712dc, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x4712d0 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 27 | 0x4712d0 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 28 | 0x4712d4 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 29 | 0x4712d8 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 30 | 0x4712e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x4712e0 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 32 | 0x4712e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4712e8 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 34 | 0x4712ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x4712ec | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 36 | 0x4712ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4712fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 38 | 0x4712fc | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x471304 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x471304 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 41 | 0x47130c | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 42 | 0x47130c | return  |  | (const, 0x1, 4) | inferred |
| 43 | 0x47131c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x471284\n0x47129c"]
    BB1["Block 1\n0x4712a0\n0x4712a0"]
    BB2["Block 2\n0x4712a4\n0x4712b0"]
    BB3["Block 3\n0x471310\n0x47131c"]
    BB4["Block 4\n0x4712b4\n0x4712c4"]
    BB5["Block 5\n0x4712c8\n0x4712d0"]
    BB6["Block 6\n0x4712d4\n0x4712d8"]
    BB7["Block 7\n0x4712dc\n0x47130c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471284 | 0x47129c | 0 | 2 |
| 1 | 0x4712a0 | 0x4712a0 | 1 | 2 |
| 2 | 0x4712a4 | 0x4712b0 | 1 | 2 |
| 3 | 0x471310 | 0x47131c | 3 | 0 |
| 4 | 0x4712b4 | 0x4712c4 | 1 | 2 |
| 5 | 0x4712c8 | 0x4712d0 | 1 | 2 |
| 6 | 0x4712d4 | 0x4712d8 | 1 | 1 |
| 7 | 0x4712dc | 0x47130c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x471284\n0x47129f"]
    BB1["Block 1\n0x4712a0\n0x4712a3"]
    BB2["Block 2\n0x4712a4\n0x4712b3"]
    BB3["Block 3\n0x4712b4\n0x4712c7"]
    BB4["Block 4\n0x4712c8\n0x4712d3"]
    BB5["Block 5\n0x4712d4\n0x4712db"]
    BB6["Block 6\n0x4712dc\n0x47130f"]
    BB7["Block 7\n0x471310\n0x47131f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471284 | 0x47129f | 7 |
| 1 | 0x4712a0 | 0x4712a3 | 1 |
| 2 | 0x4712a4 | 0x4712b3 | 4 |
| 3 | 0x4712b4 | 0x4712c7 | 5 |
| 4 | 0x4712c8 | 0x4712d3 | 3 |
| 5 | 0x4712d4 | 0x4712db | 2 |
| 6 | 0x4712dc | 0x47130f | 13 |
| 7 | 0x471310 | 0x47131f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pfValue0 | float * |
| parameter | WidgetID | WidgetIDs |
| parameter | pfValue1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue2["GetWidgetValue2"]
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> GetWidgetValue2
    GetPad_callee["GetPad"]
    GetWidgetValue2 -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    GetWidgetValue2 -->|"call"| SetEnabled_callee
    None_callee[""]
    GetWidgetValue2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWidgetValue2` | `CTouchInterface` | `0x328610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4712bc` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x4712e8` | No | Yes | SetEnabled |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x47130c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453b8` | — | — | DATA | No | Yes |
| `0x32861c` | CTouchInterface::GetWidgetValue2 | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f248` | — | — | INDIRECTION | No | Yes |
| `0x8a9e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::GetWidgetValue2 | CTouchInterface | WRITE | Yes | Yes |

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

