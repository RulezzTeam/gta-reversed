# Function: `FxPrtMult_c`

> **Qualified Name:** `FxPrtMult_c::FxPrtMult_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540748` |
| **Signature** | `void FxPrtMult_c(FxPrtMult_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrtMult_c` |
| **Class** | `FxPrtMult_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x540748` .. `0x540763` |

## Function Metadata

**Comment:**

fxUtils.cpp:834
DWARF DIE: 78ff59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FxPrtMult_c(FxPrtMult_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540748
 * Qualified namespace: FxPrtMult_c
 * Class / struct (namespace): FxPrtMult_c
 * Signature: void FxPrtMult_c(FxPrtMult_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: undefined1[16] | undefined1[16
 */

/* fxUtils.cpp:834
   DWARF DIE: 78ff59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FxPrtMult_c(FxPrtMult_c * this) */

void __thiscall FxPrtMult_c::FxPrtMult_c(FxPrtMult_c *this)

{
  undefined1[16] auVar1 [16];
  
  auVar1 = NEON_fmov(0x3f800000,4);
  this->m_blue = (float)(int)auVar1._8_8_;
  this->m_alpha = (float)(int)((ulong)auVar1._8_8_ >> 0x20);
  this->m_red = (float)(int)auVar1._0_8_;
  this->m_green = (float)(int)((ulong)auVar1._0_8_ >> 0x20);
  this->m_size = 1.0;
  this->m_rot = 1.0;
  this->m_life = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540748` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x540754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000068, 4)` | Store value to memory address |
| 2 | `0x540754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000078, 4)` | Store value to memory address |
| 3 | `0x540754` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x540754` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x540754` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x540754` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x540754` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540754` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x540754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x1000006c, 4)` | Store value to memory address |
| 10 | `0x540754` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x540754` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x540754` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x540754` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x540754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x1000007c, 4)` | Store value to memory address |
| 15 | `0x540754` | **INT_RIGHT** | `(unique, 0x10000040, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x540754` | **INT_RIGHT** | `(unique, 0x10000048, 8)` | `(unique, 0x10000070, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x540754` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18 | `0x540754` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 19 | `0x540754` | **CAST** | `(unique, 0x1000006c, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 20 | `0x540754` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 21 | `0x540754` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 22 | `0x540754` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 23 | `0x540758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x540758` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x540758` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x540758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 27 | `0x54075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 28 | `0x54075c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x540760` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 41 | 14 |
| auVar1 | (register, 0x5000, 16) | ? | — | 3 | 23 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxPrtMult_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540748 | — |
| stmt_0 | StmtNode | call | 0x540748 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | store | 0x540754 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000068, 4) | — | — |
| stmt_4 | StmtNode | store | 0x540754 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000078, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x540754 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x540754 | 4 |
| expr_9 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x540754 | 5 |
| expr_11 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x540754 | 6 |
| expr_13 | ExprNode | (register, 0x500c, 4) (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x540754 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540754 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x540754 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x1000006c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x540754 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x540754 | 11 |
| expr_23 | ExprNode | (register, 0x5004, 4) (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x540754 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540754 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x540754 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x1000007c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x540754 | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000060, 8), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x540754 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000070, 8), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x540754 | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (register, 0x5008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x540754 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 4) (register, 0x5008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x540754 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 4) (register, 0x500c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x540754 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x5000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x540754 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x540754 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007c, 4) (register, 0x5004, 4) | — | — |
| stmt_46 | StmtNode | store | 0x540758 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x540758 | 24 |
| expr_49 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x540758 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | store | 0x540758 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3f800000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x54075c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54075c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | return | 0x540760 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540748 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x540754 | *((unique, 0x10000020, 8)) = (unique, 0x10000068, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x10000068, 4) | exact |
| 2 | 0x540754 | *((unique, 0x10000030, 8)) = (unique, 0x10000078, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000078, 4) | exact |
| 3 | 0x540754 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 4 | 0x540754 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 5 | 0x540754 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 6 | 0x540754 | (register, 0x500c, 4) = subpiece((unique, 0x10000040, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000040, 8), (const, 0x0, 4) | inferred |
| 7 | 0x540754 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x540754 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x540754 | *((unique, 0x10000028, 8)) = (unique, 0x1000006c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x1000006c, 4) | exact |
| 10 | 0x540754 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x540754 | (register, 0x5004, 4) = subpiece((unique, 0x10000048, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000048, 8), (const, 0x0, 4) | inferred |
| 12 | 0x540754 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x540754 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x540754 | *((unique, 0x10000038, 8)) = (unique, 0x1000007c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (unique, 0x1000007c, 4) | exact |
| 15 | 0x540754 | (unique, 0x10000040, 8) = int_right((unique, 0x10000060, 8), (const, 0x20, 4)) | (unique, 0x10000040, 8) | (unique, 0x10000060, 8), (const, 0x20, 4) | inferred |
| 16 | 0x540754 | (unique, 0x10000048, 8) = int_right((unique, 0x10000070, 8), (const, 0x20, 4)) | (unique, 0x10000048, 8) | (unique, 0x10000070, 8), (const, 0x20, 4) | inferred |
| 17 | 0x540754 | (unique, 0x10000060, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000060, 8) | (register, 0x5008, 8) | inferred |
| 18 | 0x540754 | (unique, 0x10000068, 4) = cast((register, 0x5008, 4)) | (unique, 0x10000068, 4) | (register, 0x5008, 4) | inferred |
| 19 | 0x540754 | (unique, 0x1000006c, 4) = cast((register, 0x500c, 4)) | (unique, 0x1000006c, 4) | (register, 0x500c, 4) | inferred |
| 20 | 0x540754 | (unique, 0x10000070, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000070, 8) | (register, 0x5000, 8) | inferred |
| 21 | 0x540754 | (unique, 0x10000078, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000078, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x540754 | (unique, 0x1000007c, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000007c, 4) | (register, 0x5004, 4) | inferred |
| 23 | 0x540758 | *((unique, 0x10000050, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x540758 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x540758 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 26 | 0x540758 | *((unique, 0x10000058, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3f800000, 4) | exact |
| 27 | 0x54075c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 28 | 0x54075c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x540760 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540748\n0x540760"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540748 | 0x540760 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540748\n0x540763"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540748 | 0x540763 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxPrtMult_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxPrtMult_c["FxPrtMult_c"]
    FxPrtMult_c_caller["FxPrtMult_c"]
    FxPrtMult_c_caller --> FxPrtMult_c
    None_callee[""]
    FxPrtMult_c -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x32ee50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x540748` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487d8` | — | — | DATA | No | Yes |
| `0x32ee5c` | FxPrtMult_c::FxPrtMult_c | FxPrtMult_c | COMPUTED_CALL | Yes | Yes |
| `0x873f48` | — | — | INDIRECTION | No | Yes |
| `0x8be330` | — | — | DATA | No | Yes |

## Class Context: `FxPrtMult_c`

```mermaid
classDiagram
    class FxPrtMult_c {
        float m_red
        float m_green
        float m_blue
        float m_alpha
        float m_size
        SetUp()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
    }
    note "No inheritance relations found"
```

