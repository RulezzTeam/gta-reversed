# Function: `IsPinchZooming`

> **Qualified Name:** `CTouchInterface::IsPinchZooming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46fdd8` |
| **Signature** | `bool IsPinchZooming(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x46fdd8` .. `0x46fe93` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1437
DWARF DIE: 2ff6d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46fdd8
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsPinchZooming(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: int | int
 * TYPE: CVector2D * | CVector2D
 * TYPE: CPad * | CPad
 */

/* TouchInterface.cpp:1437
   DWARF DIE: 2ff6d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTouchInterface::IsPinchZooming(WidgetIDs WidgetID,CVector2D *pVecOut,int nFrameCount)

{
  int iVar1;
  CPad *pCVar2;
  
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    pCVar2 = CPad::GetPad(0);
    if ((pCVar2->DisablePlayerControls == 0) ||
       (((byte)m_pWidgets[WidgetID]->m_nFlags >> 2 & 1) != 0)) {
      if (0 < nFrameCount) {
        CWidget::SetEnabled(m_pWidgets[WidgetID],true);
        m_pWidgets[WidgetID]->m_nFrameCount = (int)(float)nFrameCount;
      }
                    /* WARNING: Could not recover jumptable at 0x0046fe90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*m_pWidgets[WidgetID]->_vptr_CWidget[0xc])(m_pWidgets[WidgetID],pVecOut);
      return SUB41(iVar1,0);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46fdfc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x46fdfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x46fdfc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46fdfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x46fe00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x46fe00` | **CBRANCH** | `` | `(ram, 0x46fe24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x46fe04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x46fe04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x46fe04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x46fe04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x46fe0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x46fe10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x46fe10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x46fe14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x46fe14` | **CBRANCH** | `` | `(ram, 0x46fe3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x46fe18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x46fe18` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46fe18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x46fe1c` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x46fe1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x46fe1c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x46fe20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x46fe20` | **CBRANCH** | `` | `(ram, 0x46fe3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x46fe20` | **INT_RIGHT** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x46fe20` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x46fe38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x46fe38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x46fe40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 28 | `0x46fe40` | **CBRANCH** | `` | `(ram, 0x46fe70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x46fe48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x46fe48` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x46fe48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x46fe50` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 33 | `0x46fe54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x46fe54` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x46fe54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x46fe58` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 37 | `0x46fe68` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 38 | `0x46fe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 39 | `0x46fe6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x46fe70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x46fe70` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x46fe70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x46fe80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 44 | `0x46fe80` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x46fe88` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x46fe88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x46fe90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x46fe90` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x46fe90` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 33 | 430 | 397 |
| nFrameCount | (register, 0x4010, 4) | ? | — | 98 | 114 | 16 |
| pVecOut | (register, 0x4008, 8) | ? | — | 178 | 178 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 44 | 418 | 374 |
| iVar1 | (register, 0x4000, 4) | ? | — | 178 | 263 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |
| nFrameCount | int | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46fdd8 | — |
| block_1 | BlockNode | B1 | 0x46fe04 | — |
| block_2 | BlockNode | B2 | 0x46fe18 | — |
| block_3 | BlockNode | B3 | 0x46fe3c | — |
| block_4 | BlockNode | B4 | 0x46fe44 | — |
| block_5 | BlockNode | B5 | 0x46fe70 | — |
| block_6 | BlockNode | B6 | 0x46fe24 | — |
| stmt_0 | StmtNode | assignment | 0x46fdfc | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x46fdfc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46fdfc | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46fdfc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x46fe00 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x46fe00 | 5 |
| expr_11 | ExprNode | None (ram, 0x46fe24, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x46fe04 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46fe04 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46fe04 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46fe04 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x46fe0c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x46fe10 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46fe10 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x46fe14 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x46fe14 | 14 |
| expr_29 | ExprNode | None (ram, 0x46fe3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x46fe18 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46fe18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46fe18 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x46fe1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46fe1c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x46fe1c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000009b, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46fe20 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x46fe20 | 22 |
| expr_45 | ExprNode | None (ram, 0x46fe3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x46fe20 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46fe20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000001f, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | return | 0x46fe38 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x46fe38 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x46fe40 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x46fe40 | 28 |
| expr_57 | ExprNode | None (ram, 0x46fe70, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x46fe48 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x46fe48 | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46fe48 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | call | 0x46fe50 | 32 |
| expr_65 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x46fe54 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x46fe54 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46fe54 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x46fe58 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46fe68 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x46fe6c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46fe6c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_80 | StmtNode | load | 0x46fe70 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x46fe70 | 41 |
| expr_83 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x46fe70 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x46fe80 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x46fe80 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x46fe88 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x46fe88 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x46fe90 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_96 | StmtNode | return | 0x46fe90 | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x46fe90 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46fdfc | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x46fdfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x46fdfc | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x46fdfc | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x46fe00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x46fe00 | if ((unique, 0x31600, 1)) goto (ram, 0x46fe24, 1) |  | (ram, 0x46fe24, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x46fe04 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x46fe04 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x46fe04 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x46fe04 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x46fe0c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 11 | 0x46fe10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x46fe10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x46fe14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 14 | 0x46fe14 | if ((unique, 0x31500, 1)) goto (ram, 0x46fe3c, 1) |  | (ram, 0x46fe3c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x46fe18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x46fe18 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 17 | 0x46fe18 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x46fe1c | (unique, 0x1000009b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x46fe1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 20 | 0x46fe1c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000009b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000009b, 4), (const, 0x0, 4) | inferred |
| 21 | 0x46fe20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 22 | 0x46fe20 | if ((unique, 0x30c00, 1)) goto (ram, 0x46fe3c, 1) |  | (ram, 0x46fe3c, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x46fe20 | (unique, 0x1000001f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x46fe20 | (unique, 0x10000020, 1) = int_and((unique, 0x1000001f, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000001f, 1), (const, 0x1, 1) | inferred |
| 25 | 0x46fe38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x46fe38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x46fe40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 28 | 0x46fe40 | if ((unique, 0x2400, 1)) goto (ram, 0x46fe70, 1) |  | (ram, 0x46fe70, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x46fe48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x46fe48 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 31 | 0x46fe48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x46fe50 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 33 | 0x46fe54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x46fe54 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 35 | 0x46fe54 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 36 | 0x46fe58 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 37 | 0x46fe68 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x46fe6c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 39 | 0x46fe6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 40 | 0x46fe70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x46fe70 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 42 | 0x46fe70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x46fe80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 44 | 0x46fe80 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x46fe88 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x46fe88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 47 | 0x46fe90 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x46fe90 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 49 | 0x46fe90 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x46fdd8\n0x46fe00"]
    BB1["Block 1\n0x46fe04\n0x46fe14"]
    BB2["Block 2\n0x46fe18\n0x46fe20"]
    BB3["Block 3\n0x46fe3c\n0x46fe40"]
    BB4["Block 4\n0x46fe44\n0x46fe6c"]
    BB5["Block 5\n0x46fe70\n0x46fe90"]
    BB6["Block 6\n0x46fe24\n0x46fe38"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46fdd8 | 0x46fe00 | 0 | 2 |
| 1 | 0x46fe04 | 0x46fe14 | 1 | 2 |
| 2 | 0x46fe18 | 0x46fe20 | 1 | 2 |
| 3 | 0x46fe3c | 0x46fe40 | 2 | 2 |
| 4 | 0x46fe44 | 0x46fe6c | 1 | 1 |
| 5 | 0x46fe70 | 0x46fe90 | 2 | 0 |
| 6 | 0x46fe24 | 0x46fe38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x46fdd8\n0x46fe03"]
    BB1["Block 1\n0x46fe04\n0x46fe17"]
    BB2["Block 2\n0x46fe18\n0x46fe23"]
    BB3["Block 3\n0x46fe24\n0x46fe3b"]
    BB4["Block 4\n0x46fe3c\n0x46fe43"]
    BB5["Block 5\n0x46fe44\n0x46fe6f"]
    BB6["Block 6\n0x46fe70\n0x46fe93"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46fdd8 | 0x46fe03 | 11 |
| 1 | 0x46fe04 | 0x46fe17 | 5 |
| 2 | 0x46fe18 | 0x46fe23 | 3 |
| 3 | 0x46fe24 | 0x46fe3b | 6 |
| 4 | 0x46fe3c | 0x46fe43 | 2 |
| 5 | 0x46fe44 | 0x46fe6f | 11 |
| 6 | 0x46fe70 | 0x46fe93 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |
| parameter | nFrameCount | int |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326f40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPinchZooming["IsPinchZooming"]
    IsPinchZooming_caller["IsPinchZooming"]
    IsPinchZooming_caller --> IsPinchZooming
    GetPad_callee["GetPad"]
    IsPinchZooming -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    IsPinchZooming -->|"call"| SetEnabled_callee
    None_callee[""]
    IsPinchZooming --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPinchZooming` | `CTouchInterface` | `0x31b7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x46fe0c` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x46fe50` | No | Yes | SetEnabled |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x46fe90` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec98` | — | — | DATA | No | Yes |
| `0x31b7dc` | CTouchInterface::IsPinchZooming | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1f8` | — | — | INDIRECTION | No | Yes |
| `0x8a9d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTouchInterface::IsPinchZooming | CTouchInterface | WRITE | Yes | Yes |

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

