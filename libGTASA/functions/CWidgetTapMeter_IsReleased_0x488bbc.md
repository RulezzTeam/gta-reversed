# Function: `IsReleased`

> **Qualified Name:** `CWidgetTapMeter::IsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488bbc` |
| **Signature** | `bool IsReleased(CWidgetTapMeter * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x488bbc` .. `0x488c57` |

## Function Metadata

**Comment:**

WidgetTapMeter.cpp:146
DWARF DIE: 42e5c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsReleased(CWidgetTapMeter * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488bbc
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: bool IsReleased(CWidgetTapMeter * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
 */

/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.cpp:146
   DWARF DIE: 42e5c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsReleased(CWidgetTapMeter * this, CVector2D * pVecOut) */

bool __thiscall CWidgetTapMeter::IsReleased(CWidgetTapMeter *this,CVector2D *pVecOut)

{
  bool bVar1;
  float fVar2;
  
  bVar1 = CTouchInterface::IsReleased(WIDGET_TAP_METER_BUTTON,(CVector2D *)0x0,1);
                    /* Begin: inline bool RespondToTap(CWidgetTapMeter * this) */
  if ((((!bVar1) &&
       ((CWidgetTapMeter *)CWidget::m_pReleasedWidget[(this->super_CWidget).m_nTouchIndex] != this))
      || (*(int *)&(this->super_CWidget).field_0xa4 != 0)) ||
     ((this->m_fLevel < this->m_fSuccessLevelMin || (this->m_fSuccessLevelMax < this->m_fLevel)))) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    bVar1 = true;
    *(undefined4 *)&(this->super_CWidget).field_0xa4 = 1;
    fVar2 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
    this->m_fStateTime = fVar2 / 1000.0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488bd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x2b, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x488bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x488bdc` | **CBRANCH** | `` | `(ram, 0x488bf8, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 3 | `0x488bdc` | **BOOL_NEGATE** | `(unique, 0x1000009b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x488be4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x488be4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x488be4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x488be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x488bec` | **LOAD** | `(unique, 0x100000a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x488bec` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9d8e20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x488bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x488bec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 12 | `0x488bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x488bf4` | **CBRANCH** | `` | `(ram, 0x488c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x488bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 15 | `0x488bf8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x488bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x488bf8` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 18 | `0x488bfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x488bfc` | **CBRANCH** | `` | `(ram, 0x488c1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x488c00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x488c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x488c04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x488c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x488c08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 25 | `0x488c0c` | **CBRANCH** | `` | `(ram, 0x488c1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x488c10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x488c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x488c18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 29 | `0x488c18` | **CBRANCH** | `` | `(ram, 0x488c2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x488c1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x488c20` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x488c20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x488c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x488c28` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 35 | `0x488c28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x488c34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x488c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x488c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x488c38` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x488c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x488c38` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x488c48` | **CALLOTHER** | `(unique, 0x100000b8, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x488c48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| 44 | `0x488c4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 45 | `0x488c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 46 | `0x488c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x488c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x488c54` | **BRANCH** | `` | `(ram, 0x488c20, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 331 | 310 |
| bVar1 | (register, 0x4000, 1) | ? | — | 228 | 310 | 82 |
| bVar1 | (register, 0x4000, 1) | ? | — | 308 | 310 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 309 | 310 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 134 | 339 | 205 |
| this | (register, 0x4000, 8) | ? | — | 42 | 327 | 285 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetTapMeter * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x488c20 | COPY@0x488c28 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488bbc | — |
| block_1 | BlockNode | B1 | 0x488be0 | — |
| block_2 | BlockNode | B2 | 0x488bf8 | — |
| block_3 | BlockNode | B3 | 0x488c00 | — |
| block_4 | BlockNode | B4 | 0x488c10 | — |
| block_5 | BlockNode | B5 | 0x488c2c | — |
| block_6 | BlockNode | B6 | 0x488c1c | — |
| block_7 | BlockNode | B7 | 0x488c20 | — |
| stmt_0 | StmtNode | call | 0x488bd8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x2b, 4), (const, 0x0, 8), ... | — | — |
| stmt_2 | StmtNode | assignment | 0x488bd8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x488bdc | 2 |
| expr_5 | ExprNode | None (ram, 0x488bf8, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x488bdc | 3 |
| expr_7 | ExprNode | (unique, 0x1000009b, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x488be4 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x488be4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x488be4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x488be4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x84, 8) | — | — |
| stmt_16 | StmtNode | load | 0x488bec | 8 |
| expr_17 | ExprNode | (unique, 0x100000a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x488bec | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x9d8e20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x488bec | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x488bec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x488bf0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x488bf4 | 13 |
| expr_27 | ExprNode | None (ram, 0x488c1c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x488bf8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x488bf8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x488bf8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0xa4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x488bf8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x488bfc | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x488bfc | 19 |
| expr_39 | ExprNode | None (ram, 0x488c1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x488c00 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x488c00 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_44 | StmtNode | load | 0x488c04 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x488c04 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x488c08 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x488c0c | 25 |
| expr_51 | ExprNode | None (ram, 0x488c1c, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x488c10 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x488c10 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x488c18 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x488c18 | 29 |
| expr_59 | ExprNode | None (ram, 0x488c2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x488c1c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x488c20 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x488c20 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | return | 0x488c28 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x488c28 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x488c28 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x488c34 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | store | 0x488c38 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x488c38 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x488c38 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x488c38 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0xa4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x488c38 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | call | 0x488c48 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b8, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x488c48 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x488c4c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x488c50 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x488c50 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x488c50 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x488c54 | 48 |
| expr_97 | ExprNode | None (ram, 0x488c20, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488bd8 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x2b, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x2b, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 1 | 0x488bd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15, 4) | inferred |
| 2 | 0x488bdc | if ((unique, 0x1000009b, 1)) goto (ram, 0x488bf8, 1) |  | (ram, 0x488bf8, 1), (unique, 0x1000009b, 1) | inferred |
| 3 | 0x488bdc | (unique, 0x1000009b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000009b, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x488be4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x488be4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x488be4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x488be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x84, 8) | inferred |
| 8 | 0x488bec | (unique, 0x100000a0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x488bec | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e20, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9d8e20, 8) | inferred |
| 10 | 0x488bec | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x488bec | (register, 0x4040, 8) = cast((unique, 0x100000a0, 8)) | (register, 0x4040, 8) | (unique, 0x100000a0, 8) | inferred |
| 12 | 0x488bf0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x488bf4 | if ((register, 0x108, 1)) goto (ram, 0x488c1c, 1) |  | (ram, 0x488c1c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x488bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 15 | 0x488bf8 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x488bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0xa4, 8) | inferred |
| 17 | 0x488bf8 | (unique, 0x100000a8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a8, 8) | (unique, 0xc000, 8) | inferred |
| 18 | 0x488bfc | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x488bfc | if ((unique, 0x31300, 1)) goto (ram, 0x488c1c, 1) |  | (ram, 0x488c1c, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x488c00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x488c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 22 | 0x488c04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x488c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 24 | 0x488c08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x488c0c | if ((register, 0x100, 1)) goto (ram, 0x488c1c, 1) |  | (ram, 0x488c1c, 1), (register, 0x100, 1) | inferred |
| 26 | 0x488c10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x488c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 28 | 0x488c18 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x488c18 | if ((unique, 0x2b00, 1)) goto (ram, 0x488c2c, 1) |  | (ram, 0x488c2c, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x488c1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x488c20 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x488c20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x488c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x488c28 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x488c28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x488c34 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x488c38 | *((unique, 0x100000b0, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x1, 4) | exact |
| 38 | 0x488c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 39 | 0x488c38 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x488c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0xa4, 8) | inferred |
| 41 | 0x488c38 | (unique, 0x100000b0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b0, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x488c48 | (unique, 0x100000b8, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100000b8, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x488c48 | (register, 0x5000, 4) = cast((unique, 0x100000b8, 4)) | (register, 0x5000, 4) | (unique, 0x100000b8, 4) | inferred |
| 44 | 0x488c4c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 45 | 0x488c50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 46 | 0x488c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 47 | 0x488c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 48 | 0x488c54 | branch((ram, 0x488c20, 1)) |  | (ram, 0x488c20, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x488bbc\n0x488bdc"]
    BB1["Block 1\n0x488be0\n0x488bf4"]
    BB2["Block 2\n0x488bf8\n0x488bfc"]
    BB3["Block 3\n0x488c00\n0x488c0c"]
    BB4["Block 4\n0x488c10\n0x488c18"]
    BB5["Block 5\n0x488c2c\n0x488c54"]
    BB6["Block 6\n0x488c1c\n0x488c1c"]
    BB7["Block 7\n0x488c20\n0x488c28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488bbc | 0x488bdc | 0 | 2 |
| 1 | 0x488be0 | 0x488bf4 | 1 | 2 |
| 2 | 0x488bf8 | 0x488bfc | 2 | 2 |
| 3 | 0x488c00 | 0x488c0c | 1 | 2 |
| 4 | 0x488c10 | 0x488c18 | 1 | 2 |
| 5 | 0x488c2c | 0x488c54 | 1 | 1 |
| 6 | 0x488c1c | 0x488c1c | 4 | 1 |
| 7 | 0x488c20 | 0x488c28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x488bbc\n0x488bdf"]
    BB1["Block 1\n0x488be0\n0x488bf7"]
    BB2["Block 2\n0x488bf8\n0x488bff"]
    BB3["Block 3\n0x488c00\n0x488c0f"]
    BB4["Block 4\n0x488c10\n0x488c1b"]
    BB5["Block 5\n0x488c1c\n0x488c1f"]
    BB6["Block 6\n0x488c20\n0x488c2b"]
    BB7["Block 7\n0x488c2c\n0x488c57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488bbc | 0x488bdf | 9 |
| 1 | 0x488be0 | 0x488bf7 | 6 |
| 2 | 0x488bf8 | 0x488bff | 2 |
| 3 | 0x488c00 | 0x488c0f | 4 |
| 4 | 0x488c10 | 0x488c1b | 3 |
| 5 | 0x488c1c | 0x488c1f | 1 |
| 6 | 0x488c20 | 0x488c2b | 3 |
| 7 | 0x488c2c | 0x488c57 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetTapMeter * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100000b0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    IsReleased["IsReleased"]
    IsReleased_callee["IsReleased"]
    IsReleased -->|"call"| IsReleased_callee
    None_callee[""]
    IsReleased -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x488bd8` | No | Yes | IsReleased |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x488c48` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701f8` | — | — | INDIRECTION | No | Yes |
| `0x8adf00` | — | — | DATA | No | Yes |
| `0x92b330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetTapMeter::IsReleased | CWidgetTapMeter | WRITE | Yes | Yes |

## Class Context: `CWidgetTapMeter`

```mermaid
classDiagram
    class CWidgetTapMeter {
        CWidget super_CWidget
        int m_nState
        float m_fStateTime
        float m_fLevel
        float m_fLevelInc
        CWidgetTapMeter()
        CWidgetTapMeter()
        virtual Update()
        virtual Draw()
        RespondToTap()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b2b8`
