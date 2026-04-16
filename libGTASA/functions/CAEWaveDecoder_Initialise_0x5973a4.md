# Function: `Initialise`

> **Qualified Name:** `CAEWaveDecoder::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5973a4` |
| **Signature** | `bool Initialise(CAEWaveDecoder * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5973a4` .. `0x59741f` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:22
DWARF DIE: 925b23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialise(CAEWaveDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5973a4
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: bool Initialise(CAEWaveDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillBuffer @ 0x327730 | CAEDataStream
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: _func_int * * | _func_int
 */

/* AEWaveDecoder.cpp:22
   DWARF DIE: 925b23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialise(CAEWaveDecoder * this) */

bool __thiscall CAEWaveDecoder::Initialise(CAEWaveDecoder *this)

{
  uint uVar1;
  size_t sVar2;
  _func_int **pp_Var3;
  
                    /* Unresolved local var: UInt32 read@[???] */
  this->m_bInitialised = false;
  sVar2 = CAEDataStream::FillBuffer(this->m_pStream,&this->m_header,0x2c);
  if ((((int)sVar2 == 0x2c) && ((this->m_header).BitsPerSample == 0x10)) &&
     ((this->m_header).wChnls == 2)) {
    pp_Var3 = (this->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder;
    this->m_bInitialised = true;
    uVar1 = (*pp_Var3[2])(this);
    if (uVar1 < 7000) {
      this->m_bInitialised = false;
    }
  }
  return this->m_bInitialised;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5973b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5973b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5973b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5973c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x5973c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5973c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327730, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6 | `0x5973c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 7 | `0x5973c8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x5973cc` | **CBRANCH** | `` | `(ram, 0x597410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5973d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x5973d0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5973d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000042, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5973d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 13 | `0x5973d8` | **CBRANCH** | `` | `(ram, 0x597410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5973dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x5973dc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5973dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000052, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5973e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 18 | `0x5973e4` | **CBRANCH** | `` | `(ram, 0x597410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5973e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 20 | `0x5973e8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5973e8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5973f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x5973f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5973f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x5973f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5973fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x597408` | **INT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x1b58, 4)` | Unsigned integer less-than (<) |
| 28 | `0x597408` | **CBRANCH** | `` | `(ram, 0x597410, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x59740c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x597410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x597410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59741c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x59741c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 86 | 228 | 142 |
| sVar2 | (register, 0x4000, 8) | ? | — | 32 | 171 | 139 |
| uVar1 | (register, 0x4000, 4) | ? | — | 86 | 99 | 13 |
| pp_Var3 | (register, 0x4040, 8) | ? | — | 76 | 232 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5973a4 | — |
| block_1 | BlockNode | B1 | 0x5973d0 | — |
| block_2 | BlockNode | B2 | 0x5973dc | — |
| block_3 | BlockNode | B3 | 0x5973e8 | — |
| block_4 | BlockNode | B4 | 0x59740c | — |
| block_5 | BlockNode | B5 | 0x597410 | — |
| stmt_0 | StmtNode | load | 0x5973b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5973b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5973b8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5973c0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5973c0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5973c4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327730, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x5973c8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5973c8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5973cc | 8 |
| expr_17 | ExprNode | None (ram, 0x597410, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5973d0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5973d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5973d0 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000042, 8), (const, 0x22, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5973d4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x5973d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x597410, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5973dc | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5973dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5973dc | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000052, 8), (const, 0x16, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5973e0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5973e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x597410, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5973e8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5973e8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5973e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5973f0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5973f0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5973f8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5973f8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5973fc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x597408 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x1b58, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x597408 | 28 |
| expr_57 | ExprNode | None (ram, 0x597410, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | store | 0x59740c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x59740c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | load | 0x597410 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x597410 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | return | 0x59741c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x59741c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5973b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5973b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5973b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x5973c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x5973c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5973c4 | (register, 0x4000, 8) = (ram, 0x327730, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2c, 8)) | (register, 0x4000, 8) | (ram, 0x327730, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 6 | 0x5973c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x5973c8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x5973cc | if ((register, 0x108, 1)) goto (ram, 0x597410, 1) |  | (ram, 0x597410, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5973d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x5973d0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5973d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000042, 8), (const, 0x22, 8) | inferred |
| 12 | 0x5973d4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 13 | 0x5973d8 | if ((register, 0x108, 1)) goto (ram, 0x597410, 1) |  | (ram, 0x597410, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5973dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x5973dc | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5973dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000052, 8), (const, 0x16, 8) | inferred |
| 17 | 0x5973e0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 18 | 0x5973e4 | if ((register, 0x108, 1)) goto (ram, 0x597410, 1) |  | (ram, 0x597410, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5973e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 20 | 0x5973e8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5973e8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5973f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 23 | 0x5973f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5973f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x5973f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5973fc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x597408 | (unique, 0x2800, 1) = int_less((register, 0x4000, 4), (const, 0x1b58, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x1b58, 4) | inferred |
| 28 | 0x597408 | if ((unique, 0x2800, 1)) goto (ram, 0x597410, 1) |  | (ram, 0x597410, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x59740c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x59740c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x597410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x597410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x59741c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x59741c | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5973a4\n0x5973cc"]
    BB1["Block 1\n0x5973d0\n0x5973d8"]
    BB2["Block 2\n0x5973dc\n0x5973e4"]
    BB3["Block 3\n0x5973e8\n0x597408"]
    BB4["Block 4\n0x59740c\n0x59740c"]
    BB5["Block 5\n0x597410\n0x59741c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5973a4 | 0x5973cc | 0 | 2 |
| 1 | 0x5973d0 | 0x5973d8 | 1 | 2 |
| 2 | 0x5973dc | 0x5973e4 | 1 | 2 |
| 3 | 0x5973e8 | 0x597408 | 1 | 2 |
| 4 | 0x59740c | 0x59740c | 1 | 1 |
| 5 | 0x597410 | 0x59741c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5973a4\n0x5973cf"]
    BB1["Block 1\n0x5973d0\n0x5973db"]
    BB2["Block 2\n0x5973dc\n0x5973e7"]
    BB3["Block 3\n0x5973e8\n0x59740b"]
    BB4["Block 4\n0x59740c\n0x59740f"]
    BB5["Block 5\n0x597410\n0x59741f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5973a4 | 0x5973cf | 11 |
| 1 | 0x5973d0 | 0x5973db | 3 |
| 2 | 0x5973dc | 0x5973e7 | 3 |
| 3 | 0x5973e8 | 0x59740b | 9 |
| 4 | 0x59740c | 0x59740f | 1 |
| 5 | 0x597410 | 0x59741f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327730, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    FillBuffer_callee["FillBuffer"]
    Initialise -->|"call"| FillBuffer_callee
    None_callee[""]
    Initialise --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillBuffer` | `CAEDataStream` | `0x327730` | `0x5973c4` | No | Yes | FillBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5973fc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8773f8` | — | — | INDIRECTION | No | Yes |
| `0x8cae10` | — | — | DATA | No | Yes |
| `0x92f888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWaveDecoder::Initialise | CAEWaveDecoder | WRITE | Yes | Yes |

## Class Context: `CAEWaveDecoder`

```mermaid
classDiagram
    class CAEWaveDecoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual FillBuffer()
        virtual Initialise()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f878`
