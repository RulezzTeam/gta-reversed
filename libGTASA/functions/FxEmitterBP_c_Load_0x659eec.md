# Function: `Load`

> **Qualified Name:** `FxEmitterBP_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659eec` |
| **Signature** | `bool8 Load(FxEmitterBP_c * this, u_native fileId, int32 version, FxName32_t * textureInfo)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x659eec` .. `0x659fb7` |

## Function Metadata

**Comment:**

fxLoad.cpp:391
DWARF DIE: c250f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Load(FxEmitterBP_c * this, u_native fileId, int32 version, FxName32_t * textureInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659eec
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: bool8 Load(FxEmitterBP_c * this, u_native fileId, int32 version, FxName32_t * textureInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Load @ 0x659fb8 | FxPrimBP_c
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: FxName32_t * | FxName32_t
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* fxLoad.cpp:391
   DWARF DIE: c250f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Load(FxEmitterBP_c * this, u_native fileId, int32 version,
   FxName32_t * textureInfo) */

bool8 __thiscall
FxEmitterBP_c::Load(FxEmitterBP_c *this,u_native fileId,int32 version,FxName32_t *textureInfo)

{
  long lVar1;
  int iVar2;
  long lVar3;
  float local_1cc;
  char acStack_1c8 [128];
  char acStack_148 [264];
  
                    /* Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +152]
                       Unresolved local var: char[128] charBuff@[DW_OP_breg31(sp): +24]
                       Unresolved local var: float floatVar@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  FxPrimBP_c::Load(&this->super_FxPrimBP_c,fileId,version,textureInfo);
  ReadLine(fileId,acStack_148,0x100);
  sscanf(acStack_148,"%s %f",acStack_1c8,(double *)&local_1cc);
  this->m_lodStart_ui16 = (uint16)(int)(local_1cc * 64.0);
  ReadLine(fileId,acStack_148,0x100);
  iVar2 = sscanf(acStack_148,"%s %f",acStack_1c8,(double *)&local_1cc);
  this->m_lodEnd_ui16 = (uint16)(int)(local_1cc * 64.0);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return '\x01';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659f04` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x659f08` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x659f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x659f08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 4 | `0x659f1c` | **CALL** | `` | `(ram, 0x659fb8, 8), (unique, 0x100000c7, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x659f1c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x659f1c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x659f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x659f2c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 9 | `0x659f2c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x659f38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x659f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x659f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x659f48` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000057, 8), (u...` | Direct function call |
| 14 | `0x659f48` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x659f48` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 16 | `0x659f48` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x659f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x659f5c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 19 | `0x659f5c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 20 | `0x659f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 21 | `0x659f60` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x659f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x659f64` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 24 | `0x659f64` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x659f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x659f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x659f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x659f78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000067, 8), (u...` | Direct function call |
| 29 | `0x659f78` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x659f78` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 31 | `0x659f78` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x659f80` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 33 | `0x659f80` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 34 | `0x659f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 35 | `0x659f84` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x659f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x659f88` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 38 | `0x659f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x659f88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 40 | `0x659f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 41 | `0x659f94` | **CBRANCH** | `` | `(ram, 0x659fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x659fb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x659fb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x659fb4` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 45 | `0x659fb4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 138 | 202 | 64 |
| lVar3 | (register, 0x4040, 8) | ? | — | 34 | 160 | 126 |
| textureInfo | (register, 0x4018, 8) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 454 | 460 | 6 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 33 | 223 | 190 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 389 | 389 | 0 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 389 | 390 | 1 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 390 | 391 | 1 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 107 | 392 | 285 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 392 | 393 | 1 |
| local_1cc | (stack, 0xfffffffffffffe34, 4) | ? | — | 146 | 393 | 247 |
| version | (register, 0x4010, 4) | ? | — | 47 | 47 | 0 |
| fileId | (register, 0x4008, 8) | ? | — | 47 | 114 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| textureInfo | FxName32_t * | 1 |
| this | FxEmitterBP_c * | 1 |
| version | typedef int32 sdword | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 27

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659eec | — |
| block_1 | BlockNode | B1 | 0x659fb4 | — |
| block_2 | BlockNode | B2 | 0x659f98 | — |
| stmt_0 | StmtNode | call | 0x659f04 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x659f08 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x659f08 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x659f08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_8 | StmtNode | call | 0x659f1c | 4 |
| expr_9 | ExprNode | None (ram, 0x659fb8, 8), (unique, 0x100000c7, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x659f1c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x659f1c | 6 |
| expr_13 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x659f20 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x659f2c | 8 |
| expr_17 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x659f2c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x659f38 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x659f3c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x659f40 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe34, 8) | — | — |
| stmt_26 | StmtNode | call | 0x659f48 | 13 |
| expr_27 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000057, 8), (uniq... | — | — |
| stmt_28 | StmtNode | assignment | 0x659f48 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x5a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x659f48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (const, 0x851eb5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x659f48 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x659f50 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x659f5c | 18 |
| expr_37 | ExprNode | (unique, 0x170900, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x659f5c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_40 | StmtNode | store | 0x659f60 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x659f60 | 21 |
| expr_43 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x659f60 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | call | 0x659f64 | 23 |
| expr_47 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x659f64 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x72, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x659f68 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x659f6c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x659f70 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe34, 8) | — | — |
| stmt_56 | StmtNode | call | 0x659f78 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_58 | StmtNode | assignment | 0x659f78 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x8a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x659f78 | 30 |
| expr_61 | ExprNode | (unique, 0x10000067, 8) (const, 0x851eb5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x659f78 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x659f80 | 32 |
| expr_65 | ExprNode | (unique, 0x170900, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x659f80 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_68 | StmtNode | store | 0x659f84 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x659f84 | 35 |
| expr_71 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x659f84 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x659f88 | 37 |
| expr_75 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | load | 0x659f88 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x659f88 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x659f90 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x659f94 | 41 |
| expr_83 | ExprNode | None (ram, 0x659fb4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | return | 0x659fb0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x659fb0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | call | 0x659fb4 | 44 |
| expr_89 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | return | 0x659fb4 | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659f04 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x659f08 | (unique, 0x100000bf, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000bf, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x659f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x659f08 | (unique, 0xc200, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8) | inferred |
| 4 | 0x659f1c | (ram, 0x659fb8, 8)((unique, 0x100000c7, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x659fb8, 8), (unique, 0x100000c7, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x659f1c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x2f, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x659f1c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x659f20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 8 | 0x659f2c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 9 | 0x659f2c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x3a, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x3a, 4) | inferred |
| 10 | 0x659f38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 11 | 0x659f3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 12 | 0x659f40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe34, 8) | inferred |
| 13 | 0x659f48 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000057, 8), (unique, 0x23700, 8), (unique, 0x100000cf, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000057, 8), ... | inferred |
| 14 | 0x659f48 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x5a, 4) | inferred |
| 15 | 0x659f48 | (unique, 0x10000057, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x10000057, 8) | (const, 0x851eb5, 8) | inferred |
| 16 | 0x659f48 | (unique, 0x100000cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000cf, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x659f50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 18 | 0x659f5c | (unique, 0x170900, 4) = float_mult((stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4) | inferred |
| 19 | 0x659f5c | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 20 | 0x659f60 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 21 | 0x659f60 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 22 | 0x659f60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 23 | 0x659f64 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 24 | 0x659f64 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x72, 4) | inferred |
| 25 | 0x659f68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 26 | 0x659f6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 27 | 0x659f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe34, 8) | inferred |
| 28 | 0x659f78 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000067, 8), (unique, 0x23700, 8), (unique, 0x100000d7, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000067, 8), ... | inferred |
| 29 | 0x659f78 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x8a, 4) | inferred |
| 30 | 0x659f78 | (unique, 0x10000067, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x10000067, 8) | (const, 0x851eb5, 8) | inferred |
| 31 | 0x659f78 | (unique, 0x100000d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d7, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x659f80 | (unique, 0x170900, 4) = float_mult((stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x42800000, 4) | inferred |
| 33 | 0x659f80 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 34 | 0x659f84 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 35 | 0x659f84 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 36 | 0x659f84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 37 | 0x659f88 | (unique, 0x100000df, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000df, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 38 | 0x659f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x659f88 | (unique, 0xc200, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8) | inferred |
| 40 | 0x659f90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 41 | 0x659f94 | if ((register, 0x108, 1)) goto (ram, 0x659fb4, 1) |  | (ram, 0x659fb4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x659fb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x659fb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x659fb4 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x659fb4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x659eec\n0x659f94"]
    BB1["Block 1\n0x659fb4\n0x659fb4"]
    BB2["Block 2\n0x659f98\n0x659fb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659eec | 0x659f94 | 0 | 2 |
| 1 | 0x659fb4 | 0x659fb4 | 1 | 0 |
| 2 | 0x659f98 | 0x659fb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x659eec\n0x659f47"]
    BB1["Block 1\n0x659f48\n0x659f77"]
    BB2["Block 2\n0x659f78\n0x659f97"]
    BB3["Block 3\n0x659f98\n0x659fb3"]
    BB4["Block 4\n0x659fb4\n0x659fb7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659eec | 0x659f47 | 23 |
| 1 | 0x659f48 | 0x659f77 | 12 |
| 2 | 0x659f78 | 0x659f97 | 8 |
| 3 | 0x659f98 | 0x659fb3 | 7 |
| 4 | 0x659fb4 | 0x659fb7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | textureInfo | FxName32_t * |
| parameter | this | FxEmitterBP_c * |
| parameter | version | typedef int32 sdword |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x659fb8, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    None_callee[""]
    Load -->|"call"| None_callee
    Load_callee["Load"]
    Load -->|"call"| Load_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x659f04` | No | No |  |
| `Load` | `FxPrimBP_c` | `0x659fb8` | `0x659f1c` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x659f2c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659f48` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x659f64` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x659f78` | No | Yes | sscanf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x659fb4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5e0` | — | — | INDIRECTION | No | Yes |
| `0x8dc5f0` | — | — | DATA | No | Yes |
| `0x92c380` | — | — | DATA | No | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
