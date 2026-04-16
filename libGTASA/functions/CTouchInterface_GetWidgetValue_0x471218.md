# Function: `GetWidgetValue`

> **Qualified Name:** `CTouchInterface::GetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471218` |
| **Signature** | `float GetWidgetValue(WidgetIDs WidgetID)` |
| **Return Type** | `float` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x471218` .. `0x471283` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1821
DWARF DIE: 2ffbd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471218
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: float GetWidgetValue(WidgetIDs WidgetID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: float | float
 * TYPE: CPad * | CPad
 */

/* TouchInterface.cpp:1821
   DWARF DIE: 2ffbd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CTouchInterface::GetWidgetValue(WidgetIDs WidgetID)

{
  CPad *pCVar1;
  float extraout_s0;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    pCVar1 = CPad::GetPad(0);
    if ((pCVar1->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x00471280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*m_pWidgets[WidgetID]->_vptr_CWidget[7])();
      return extraout_s0;
    }
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47122c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x47122c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x47122c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47122c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x471230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x471230` | **CBRANCH** | `` | `(ram, 0x471254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x471234` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x471234` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x47123c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x471240` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x471240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x471244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x471244` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x471248` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x471248` | **CBRANCH** | `` | `(ram, 0x471264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x47124c` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x47124c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47124c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x471250` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x471250` | **CBRANCH** | `` | `(ram, 0x471264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x471250` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x471250` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x471258` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x471260` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x471268` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 26 | `0x47126c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x47126c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47126c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x471274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 30 | `0x471274` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x471278` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x471278` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x471280` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x471280` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x5000, 4)` | Return from current function |
| 35 | `0x471280` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 22 | 224 | 202 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 100 | 174 | 74 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 33 | 217 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_s0 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471218 | — |
| block_1 | BlockNode | B1 | 0x471234 | — |
| block_2 | BlockNode | B2 | 0x47124c | — |
| block_3 | BlockNode | B3 | 0x471264 | — |
| block_4 | BlockNode | B4 | 0x471254 | — |
| stmt_0 | StmtNode | assignment | 0x47122c | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x47122c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47122c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47122c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x471230 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x471230 | 5 |
| expr_11 | ExprNode | None (ram, 0x471254, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x471234 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x471234 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x47123c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x471240 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x471240 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_22 | StmtNode | load | 0x471244 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x471244 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x471244 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x471248 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x471248 | 15 |
| expr_31 | ExprNode | None (ram, 0x471264, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x47124c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47124c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47124c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x471250 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x471250 | 20 |
| expr_41 | ExprNode | None (ram, 0x471264, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x471250 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x471250 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x471258 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x471260 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x471268 | 25 |
| expr_51 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x47126c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47126c | 27 |
| expr_55 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47126c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x471274 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x471274 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x471278 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x471278 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x471280 | 33 |
| expr_67 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | return | 0x471280 | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x471280 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x63, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47122c | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x47122c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x47122c | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x47122c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x471230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x471230 | if ((unique, 0x31600, 1)) goto (ram, 0x471254, 1) |  | (ram, 0x471254, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x471234 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x471234 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x47123c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 9 | 0x471240 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x471240 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 11 | 0x471244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x471244 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 13 | 0x471244 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x471248 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 15 | 0x471248 | if ((unique, 0x31500, 1)) goto (ram, 0x471264, 1) |  | (ram, 0x471264, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x47124c | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x47124c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 18 | 0x47124c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 19 | 0x471250 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 20 | 0x471250 | if ((unique, 0x30c00, 1)) goto (ram, 0x471264, 1) |  | (ram, 0x471264, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x471250 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 22 | 0x471250 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 23 | 0x471258 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x471260 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x471268 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 26 | 0x47126c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x47126c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 28 | 0x47126c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x471274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 30 | 0x471274 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x471278 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x471278 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 33 | 0x471280 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 34 | 0x471280 | return (register, 0x5000, 4) |  | (const, 0x1, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x471280 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x63, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x63, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x471218\n0x471230"]
    BB1["Block 1\n0x471234\n0x471248"]
    BB2["Block 2\n0x47124c\n0x471250"]
    BB3["Block 3\n0x471264\n0x471280"]
    BB4["Block 4\n0x471254\n0x471260"]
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
| 0 | 0x471218 | 0x471230 | 0 | 2 |
| 1 | 0x471234 | 0x471248 | 1 | 2 |
| 2 | 0x47124c | 0x471250 | 1 | 2 |
| 3 | 0x471264 | 0x471280 | 2 | 0 |
| 4 | 0x471254 | 0x471260 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x471218\n0x471233"]
    BB1["Block 1\n0x471234\n0x47124b"]
    BB2["Block 2\n0x47124c\n0x471253"]
    BB3["Block 3\n0x471254\n0x471263"]
    BB4["Block 4\n0x471264\n0x471283"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471218 | 0x471233 | 7 |
| 1 | 0x471234 | 0x47124b | 6 |
| 2 | 0x47124c | 0x471253 | 2 |
| 3 | 0x471254 | 0x471263 | 4 |
| 4 | 0x471264 | 0x471283 | 8 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue["GetWidgetValue"]
    GetWidgetValue_caller["GetWidgetValue"]
    GetWidgetValue_caller --> GetWidgetValue
    GetPad_callee["GetPad"]
    GetWidgetValue -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    GetWidgetValue -->|"call"| SetEnabled_callee
    None_callee[""]
    GetWidgetValue --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWidgetValue` | `CTouchInterface` | `0x31eb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x47123c` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x471268` | No | Yes | SetEnabled |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x471280` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940630` | — | — | DATA | No | Yes |
| `0x31eb0c` | CTouchInterface::GetWidgetValue | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f240` | — | — | INDIRECTION | No | Yes |
| `0x8a9e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::GetWidgetValue | CTouchInterface | WRITE | Yes | Yes |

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

