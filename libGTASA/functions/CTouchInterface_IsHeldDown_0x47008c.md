# Function: `IsHeldDown`

> **Qualified Name:** `CTouchInterface::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47008c` |
| **Signature** | `bool IsHeldDown(WidgetIDs WidgetID, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x47008c` .. `0x470133` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1521
DWARF DIE: 2ff858
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47008c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsHeldDown(WidgetIDs WidgetID, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: CPad * | CPad
 */

/* TouchInterface.cpp:1521
   DWARF DIE: 2ff858
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTouchInterface::IsHeldDown(WidgetIDs WidgetID,int nFrameCount)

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
                    /* WARNING: Could not recover jumptable at 0x00470130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*m_pWidgets[WidgetID]->_vptr_CWidget[0xb])();
      return SUB41(iVar1,0);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4700a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4700a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4700a8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4700a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4700ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4700ac` | **CBRANCH** | `` | `(ram, 0x4700d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4700b0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4700b0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4700b0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4700b0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4700b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x4700bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x4700bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4700c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x4700c0` | **CBRANCH** | `` | `(ram, 0x4700e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4700c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x4700c4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4700c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4700c8` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x4700c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4700c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x4700cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x4700cc` | **CBRANCH** | `` | `(ram, 0x4700e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4700cc` | **INT_RIGHT** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x4700cc` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x4700e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x4700e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4700e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 28 | `0x4700e8` | **CBRANCH** | `` | `(ram, 0x470118, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4700f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x4700f0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4700f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4700f8` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 33 | `0x4700fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x4700fc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4700fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x470100` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 37 | `0x470110` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 38 | `0x470114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 39 | `0x470114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x470118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x470118` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x470118` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x470124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 44 | `0x470124` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x470128` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x470128` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x470130` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x470130` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x470130` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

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
| nFrameCount | (register, 0x4008, 4) | ? | — | 92 | 108 | 16 |
| WidgetID | (register, 0x4000, 4) | ? | — | 29 | 411 | 382 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 40 | 399 | 359 |
| iVar1 | (register, 0x4000, 4) | ? | — | 169 | 254 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFrameCount | int | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47008c | — |
| block_1 | BlockNode | B1 | 0x4700b0 | — |
| block_2 | BlockNode | B2 | 0x4700c4 | — |
| block_3 | BlockNode | B3 | 0x4700e4 | — |
| block_4 | BlockNode | B4 | 0x4700ec | — |
| block_5 | BlockNode | B5 | 0x470118 | — |
| block_6 | BlockNode | B6 | 0x4700d0 | — |
| stmt_0 | StmtNode | assignment | 0x4700a8 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4700a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4700a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4700a8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x4700ac | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4700ac | 5 |
| expr_11 | ExprNode | None (ram, 0x4700d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4700b0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4700b0 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4700b0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4700b0 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4700b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4700bc | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4700bc | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4700c0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4700c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4700e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4700c4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4700c4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4700c4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x4700c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4700c8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4700c8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000009b, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4700cc | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4700cc | 22 |
| expr_45 | ExprNode | None (ram, 0x4700e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4700cc | 23 |
| expr_47 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4700cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000001f, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | return | 0x4700e0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4700e0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4700e8 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4700e8 | 28 |
| expr_57 | ExprNode | None (ram, 0x470118, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4700f0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4700f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4700f0 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | call | 0x4700f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4700fc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4700fc | 34 |
| expr_69 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4700fc | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x470100 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x470110 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | store | 0x470114 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x470114 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_80 | StmtNode | load | 0x470118 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x470118 | 41 |
| expr_83 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x470118 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | load | 0x470124 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x470124 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x470128 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x470128 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x470130 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | return | 0x470130 | 48 |
| expr_97 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x470130 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4700a8 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4700a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4700a8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x4700a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4700ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4700ac | if ((unique, 0x31600, 1)) goto (ram, 0x4700d0, 1) |  | (ram, 0x4700d0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4700b0 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x4700b0 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x4700b0 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x4700b0 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4700b8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 11 | 0x4700bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x4700bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x4700c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 14 | 0x4700c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4700e4, 1) |  | (ram, 0x4700e4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4700c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x4700c4 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 17 | 0x4700c4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4700c8 | (unique, 0x1000009b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x4700c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8c, 8) | inferred |
| 20 | 0x4700c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000009b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000009b, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4700cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 22 | 0x4700cc | if ((unique, 0x30c00, 1)) goto (ram, 0x4700e4, 1) |  | (ram, 0x4700e4, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x4700cc | (unique, 0x1000001f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x4700cc | (unique, 0x10000020, 1) = int_and((unique, 0x1000001f, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000001f, 1), (const, 0x1, 1) | inferred |
| 25 | 0x4700e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x4700e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4700e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 28 | 0x4700e8 | if ((unique, 0x2400, 1)) goto (ram, 0x470118, 1) |  | (ram, 0x470118, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x4700f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x4700f0 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 31 | 0x4700f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4700f8 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 33 | 0x4700fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x4700fc | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 35 | 0x4700fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x470100 | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 37 | 0x470110 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x470114 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 39 | 0x470114 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 40 | 0x470118 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x470118 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 42 | 0x470118 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x470124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 44 | 0x470124 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x470128 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x470128 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 47 | 0x470130 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 48 | 0x470130 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 49 | 0x470130 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x47008c\n0x4700ac"]
    BB1["Block 1\n0x4700b0\n0x4700c0"]
    BB2["Block 2\n0x4700c4\n0x4700cc"]
    BB3["Block 3\n0x4700e4\n0x4700e8"]
    BB4["Block 4\n0x4700ec\n0x470114"]
    BB5["Block 5\n0x470118\n0x470130"]
    BB6["Block 6\n0x4700d0\n0x4700e0"]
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
| 0 | 0x47008c | 0x4700ac | 0 | 2 |
| 1 | 0x4700b0 | 0x4700c0 | 1 | 2 |
| 2 | 0x4700c4 | 0x4700cc | 1 | 2 |
| 3 | 0x4700e4 | 0x4700e8 | 2 | 2 |
| 4 | 0x4700ec | 0x470114 | 1 | 1 |
| 5 | 0x470118 | 0x470130 | 2 | 0 |
| 6 | 0x4700d0 | 0x4700e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x47008c\n0x4700af"]
    BB1["Block 1\n0x4700b0\n0x4700c3"]
    BB2["Block 2\n0x4700c4\n0x4700cf"]
    BB3["Block 3\n0x4700d0\n0x4700e3"]
    BB4["Block 4\n0x4700e4\n0x4700eb"]
    BB5["Block 5\n0x4700ec\n0x470117"]
    BB6["Block 6\n0x470118\n0x470133"]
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
| 0 | 0x47008c | 0x4700af | 9 |
| 1 | 0x4700b0 | 0x4700c3 | 5 |
| 2 | 0x4700c4 | 0x4700cf | 3 |
| 3 | 0x4700d0 | 0x4700e3 | 5 |
| 4 | 0x4700e4 | 0x4700eb | 2 |
| 5 | 0x4700ec | 0x470117 | 11 |
| 6 | 0x470118 | 0x470133 | 7 |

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
| parameter | nFrameCount | int |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326f40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeldDown["IsHeldDown"]
    IsHeldDown_caller["IsHeldDown"]
    IsHeldDown_caller --> IsHeldDown
    GetPad_callee["GetPad"]
    IsHeldDown -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    IsHeldDown -->|"call"| SetEnabled_callee
    None_callee[""]
    IsHeldDown --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4700b8` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x4700f8` | No | Yes | SetEnabled |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x470130` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940410` | — | — | DATA | No | Yes |
| `0x31e6cc` | CTouchInterface::IsHeldDown | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f218` | — | — | INDIRECTION | No | Yes |
| `0x8a9db0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTouchInterface::IsHeldDown | CTouchInterface | WRITE | Yes | Yes |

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

