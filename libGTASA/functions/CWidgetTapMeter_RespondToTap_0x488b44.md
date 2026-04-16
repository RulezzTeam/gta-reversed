# Function: `RespondToTap`

> **Qualified Name:** `CWidgetTapMeter::RespondToTap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488b44` |
| **Signature** | `bool RespondToTap(CWidgetTapMeter * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetTapMeter` |
| **Class** | `CWidgetTapMeter` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x488b44` .. `0x488bbb` |

## Function Metadata

**Comment:**

WidgetTapMeter.cpp:118
DWARF DIE: 42e564
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool RespondToTap(CWidgetTapMeter * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488b44
 * Qualified namespace: CWidgetTapMeter
 * Class / struct (namespace): CWidgetTapMeter
 * Signature: bool RespondToTap(CWidgetTapMeter * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CWidgetTapMeter * | CWidgetTapMeter
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetTapMeter": ignoring overlapping field "m_nState" */
/* WidgetTapMeter.cpp:118
   DWARF DIE: 42e564
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool RespondToTap(CWidgetTapMeter * this) */

bool __thiscall CWidgetTapMeter::RespondToTap(CWidgetTapMeter *this)

{
  float fVar1;
  
  if (*(int *)&(this->super_CWidget).field_0xa4 != 0) {
    return false;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool bSuccess@[???] */
  if (this->m_fLevel < this->m_fSuccessLevelMin) {
    return false;
  }
  if (this->m_fSuccessLevelMax < this->m_fLevel) {
    return false;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(undefined4 *)&(this->super_CWidget).field_0xa4 = 1;
  fVar1 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  this->m_fStateTime = fVar1 / 1000.0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 1 | `0x488b44` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x488b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x488b44` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4 | `0x488b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x488b48` | **CBRANCH** | `` | `(ram, 0x488b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x488b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x488b54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x488b54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9 | `0x488b58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x488b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x488b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x488b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x488b60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 14 | `0x488b64` | **CBRANCH** | `` | `(ram, 0x488b74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x488b70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x488b70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x488b70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x488b74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x488b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x488b7c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x488b7c` | **CBRANCH** | `` | `(ram, 0x488b8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x488b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x488b88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x488b88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 25 | `0x488b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x1, 4)` | Store value to memory address |
| 26 | `0x488b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x488b98` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x488b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x488b98` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x488ba8` | **CALLOTHER** | `(unique, 0x10000076, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x488ba8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| 32 | `0x488bac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 33 | `0x488bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x488bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x488bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x488bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x488bb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x488bb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 147 | 154 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 87 | 163 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetTapMeter * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488b44 | — |
| block_1 | BlockNode | B1 | 0x488b4c | — |
| block_2 | BlockNode | B2 | 0x488b58 | — |
| block_3 | BlockNode | B3 | 0x488b74 | — |
| block_4 | BlockNode | B4 | 0x488b8c | — |
| block_5 | BlockNode | B5 | 0x488b80 | — |
| block_6 | BlockNode | B6 | 0x488b68 | — |
| stmt_0 | StmtNode | load | 0x488b44 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x488b44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x488b44 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0xa4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x488b44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488b48 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x488b48 | 5 |
| expr_11 | ExprNode | None (ram, 0x488b58, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | return | 0x488b54 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x488b54 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x488b54 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | load | 0x488b58 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x488b58 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_22 | StmtNode | load | 0x488b5c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x488b5c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x488b60 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x488b64 | 14 |
| expr_29 | ExprNode | None (ram, 0x488b74, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | return | 0x488b70 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x488b70 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x488b70 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | load | 0x488b74 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x488b74 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x488b7c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x488b7c | 21 |
| expr_43 | ExprNode | None (ram, 0x488b8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | return | 0x488b88 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x488b88 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x488b88 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | store | 0x488b98 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x488b98 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x488b98 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x488b98 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0xa4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x488b98 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x488ba8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000076, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x488ba8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (unique, 0x10000076, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x488bac | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x488bb0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488bb0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x488bb0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_72 | StmtNode | return | 0x488bb8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x488bb8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x488bb8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 1 | 0x488b44 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x488b44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0xa4, 8) | inferred |
| 3 | 0x488b44 | (unique, 0x10000066, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000066, 8) | (unique, 0xc000, 8) | inferred |
| 4 | 0x488b48 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x488b48 | if ((unique, 0x31500, 1)) goto (ram, 0x488b58, 1) |  | (ram, 0x488b58, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x488b54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x488b54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x488b54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 9 | 0x488b58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x488b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 11 | 0x488b5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x488b5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 13 | 0x488b60 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x488b64 | if ((register, 0x100, 1)) goto (ram, 0x488b74, 1) |  | (ram, 0x488b74, 1), (register, 0x100, 1) | inferred |
| 15 | 0x488b70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x488b70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x488b70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x488b74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x488b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 20 | 0x488b7c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x488b7c | if ((unique, 0x2b00, 1)) goto (ram, 0x488b8c, 1) |  | (ram, 0x488b8c, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x488b88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x488b88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x488b88 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 25 | 0x488b98 | *((unique, 0x1000006e, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x1, 4) | exact |
| 26 | 0x488b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 27 | 0x488b98 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x488b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0xa4, 8) | inferred |
| 29 | 0x488b98 | (unique, 0x1000006e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x488ba8 | (unique, 0x10000076, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000076, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x488ba8 | (register, 0x5000, 4) = cast((unique, 0x10000076, 4)) | (register, 0x5000, 4) | (unique, 0x10000076, 4) | inferred |
| 32 | 0x488bac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 33 | 0x488bb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 34 | 0x488bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x488bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 36 | 0x488bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x488bb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x488bb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x488b44\n0x488b48"]
    BB1["Block 1\n0x488b4c\n0x488b54"]
    BB2["Block 2\n0x488b58\n0x488b64"]
    BB3["Block 3\n0x488b74\n0x488b7c"]
    BB4["Block 4\n0x488b8c\n0x488bb8"]
    BB5["Block 5\n0x488b80\n0x488b88"]
    BB6["Block 6\n0x488b68\n0x488b70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488b44 | 0x488b48 | 0 | 2 |
| 1 | 0x488b4c | 0x488b54 | 1 | 0 |
| 2 | 0x488b58 | 0x488b64 | 1 | 2 |
| 3 | 0x488b74 | 0x488b7c | 1 | 2 |
| 4 | 0x488b8c | 0x488bb8 | 1 | 0 |
| 5 | 0x488b80 | 0x488b88 | 1 | 0 |
| 6 | 0x488b68 | 0x488b70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x488b44\n0x488b4b"]
    BB1["Block 1\n0x488b4c\n0x488b57"]
    BB2["Block 2\n0x488b58\n0x488b67"]
    BB3["Block 3\n0x488b68\n0x488b73"]
    BB4["Block 4\n0x488b74\n0x488b7f"]
    BB5["Block 5\n0x488b80\n0x488b8b"]
    BB6["Block 6\n0x488b8c\n0x488bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488b44 | 0x488b4b | 2 |
| 1 | 0x488b4c | 0x488b57 | 3 |
| 2 | 0x488b58 | 0x488b67 | 4 |
| 3 | 0x488b68 | 0x488b73 | 3 |
| 4 | 0x488b74 | 0x488b7f | 3 |
| 5 | 0x488b80 | 0x488b8b | 3 |
| 6 | 0x488b8c | 0x488bbb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetTapMeter * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000006e, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RespondToTap["RespondToTap"]
    None_callee[""]
    RespondToTap -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x488ba8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701f0` | — | — | INDIRECTION | No | Yes |
| `0x8adee8` | — | — | DATA | No | Yes |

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
