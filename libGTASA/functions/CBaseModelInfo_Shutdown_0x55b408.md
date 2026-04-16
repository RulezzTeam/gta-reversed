# Function: `Shutdown`

> **Qualified Name:** `CBaseModelInfo::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b408` |
| **Signature** | `void Shutdown(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x55b408` .. `0x55b473` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:41
DWARF DIE: 7f975f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b408
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void Shutdown(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * CALLEE: operator_delete @ 0x32eb50 | CColModel
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CColModel * | CColModel
 */

/* BaseModelInfo.cpp:41
   DWARF DIE: 7f975f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::Shutdown(CBaseModelInfo *this)

{
  CColModel *this_00;
  
  (*this->_vptr_CBaseModelInfo[9])();
                    /* Begin: inline void DeleteCollisionModel(CBaseModelInfo * this) */
  this_00 = this->m_pColModel;
  if ((this_00 != (CColModel *)0x0) && ((char)this->m_flags < '\0')) {
    CColModel::~CColModel(this_00);
    CColModel::operator_delete(this_00);
  }
  this->m_pColModel = (CColModel *)0x0;
  this->m_num2dEffects = '\0';
  this->m_n2dEffects = -1;
  this->m_dynamicIndex = -1;
  this->m_flags = this->m_flags | 0x80;
  this->m_txdIndex = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 1 | `0x55b418` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55b41c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x55b420` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x55b424` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55b424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55b428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x55b428` | **CBRANCH** | `` | `(ram, 0x55b444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55b42c` | **LOAD** | `(unique, 0x10000077, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x55b42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55b42c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000077, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x55b430` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 13 | `0x55b430` | **CBRANCH** | `` | `(ram, 0x55b444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55b438` | **CALL** | `` | `(ram, 0x32b160, 8), (register, 0x40a0, 8)` | Direct function call |
| 15 | `0x55b440` | **CALL** | `` | `(ram, 0x32eb50, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x55b444` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x55b444` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55b44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x55b44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55b450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x55b450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55b454` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise OR |
| 23 | `0x55b458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x55b458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55b45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 26 | `0x55b45c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55b460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 28 | `0x55b460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55b464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x55b464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55b470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 184 | 9 |
| this_00 | (register, 0x40a0, 8) | ? | — | 28 | 44 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b408 | — |
| block_1 | BlockNode | B1 | 0x55b42c | — |
| block_2 | BlockNode | B2 | 0x55b434 | — |
| block_3 | BlockNode | B3 | 0x55b444 | — |
| stmt_0 | StmtNode | load | 0x55b418 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b418 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55b41c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b41c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55b420 | 4 |
| expr_9 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x55b424 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b424 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b428 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x55b428 | 8 |
| expr_17 | ExprNode | None (ram, 0x55b444, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x55b42c | 9 |
| expr_19 | ExprNode | (unique, 0x10000077, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55b42c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b42c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000077, 2), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b430 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x55b430 | 13 |
| expr_27 | ExprNode | None (ram, 0x55b444, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | call | 0x55b438 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b160, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x55b440 | 15 |
| expr_31 | ExprNode | None (ram, 0x32eb50, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x55b444 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55b444 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x55b44c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b44c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | store | 0x55b450 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55b450 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55b454 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_46 | StmtNode | store | 0x55b458 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x55b458 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | store | 0x55b45c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b45c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_54 | StmtNode | store | 0x55b460 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x55b460 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x55b464 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b464 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | return | 0x55b470 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 1 | 0x55b418 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55b41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55b41c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55b420 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 5 | 0x55b424 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55b424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x55b428 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55b428 | if ((unique, 0x31600, 1)) goto (ram, 0x55b444, 1) |  | (ram, 0x55b444, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x55b42c | (unique, 0x10000077, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000077, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x55b42c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x55b42c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000077, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000077, 2), (const, 0x0, 4) | inferred |
| 12 | 0x55b430 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x55b430 | if ((unique, 0x30c00, 1)) goto (ram, 0x55b444, 1) |  | (ram, 0x55b444, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x55b438 | (ram, 0x32b160, 8)((register, 0x40a0, 8)) |  | (ram, 0x32b160, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x55b440 | (ram, 0x32eb50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32eb50, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x55b444 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x55b444 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x55b44c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x55b44c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x55b450 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x55b450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 22 | 0x55b454 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 23 | 0x55b458 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 24 | 0x55b458 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x55b45c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 26 | 0x55b45c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 27 | 0x55b460 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 28 | 0x55b460 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x55b464 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 30 | 0x55b464 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 31 | 0x55b470 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55b408\n0x55b428"]
    BB1["Block 1\n0x55b42c\n0x55b430"]
    BB2["Block 2\n0x55b434\n0x55b440"]
    BB3["Block 3\n0x55b444\n0x55b470"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b408 | 0x55b428 | 0 | 2 |
| 1 | 0x55b42c | 0x55b430 | 1 | 2 |
| 2 | 0x55b434 | 0x55b440 | 1 | 1 |
| 3 | 0x55b444 | 0x55b470 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55b408\n0x55b42b"]
    BB1["Block 1\n0x55b42c\n0x55b433"]
    BB2["Block 2\n0x55b434\n0x55b443"]
    BB3["Block 3\n0x55b444\n0x55b473"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b408 | 0x55b42b | 9 |
| 1 | 0x55b42c | 0x55b433 | 2 |
| 2 | 0x55b434 | 0x55b443 | 4 |
| 3 | 0x55b444 | 0x55b473 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32eb50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    None_callee[""]
    Shutdown --->|"indirect"| None_callee
    _CColModel_callee["~CColModel"]
    Shutdown -->|"call"| _CColModel_callee
    operator_delete_callee["operator_delete"]
    Shutdown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CBaseModelInfo` | `0x319e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b420` | Yes | No |  |
| `~CColModel` | `CColModel` | `0x32b160` | `0x55b438` | No | Yes | ~CColModel |
| `operator_delete` | `CColModel` | `0x32eb50` | `0x55b440` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dff8` | — | — | DATA | No | Yes |
| `0x319e9c` | CBaseModelInfo::Shutdown | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875538` | — | — | INDIRECTION | No | Yes |
| `0x8c33c0` | — | — | DATA | No | Yes |
| `0x92f188` | — | — | DATA | No | Yes |
| `0x92f220` | — | — | DATA | No | Yes |
| `0x92f2b8` | — | — | DATA | No | Yes |
| `0x92f058` | — | — | DATA | No | Yes |
| `0x92ef28` | — | — | DATA | No | Yes |
| `0x92efc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBaseModelInfo::Shutdown | CBaseModelInfo | WRITE | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
