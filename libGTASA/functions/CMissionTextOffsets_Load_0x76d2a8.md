# Function: `Load`

> **Qualified Name:** `CMissionTextOffsets::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d2a8` |
| **Signature** | `void Load(CMissionTextOffsets * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, int32 ActualFileSize)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionTextOffsets` |
| **Class** | `CMissionTextOffsets` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x76d2a8` .. `0x76d363` |

## Function Metadata

**Comment:**

text.cpp:465
DWARF DIE: 10b2ade
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(CMissionTextOffsets * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, int32 ActualFileSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d2a8
 * Qualified namespace: CMissionTextOffsets
 * Class / struct (namespace): CMissionTextOffsets
 * Signature: void Load(CMissionTextOffsets * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, int32 ActualFileSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CMissionTextOffsets * | CMissionTextOffsets
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: UInt32 * | UInt32
 */

/* text.cpp:465
   DWARF DIE: 10b2ade
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(CMissionTextOffsets * this, UInt32 Bytes, u_native FileId,
   UInt32 * pNumCharsRead, int32 ActualFileSize) */

void __thiscall
CMissionTextOffsets::Load
          (CMissionTextOffsets *this,UInt32 Bytes,u_native FileId,UInt32 *pNumCharsRead,
          int32 ActualFileSize)

{
  uint uVar1;
  int size;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
                    /* Unresolved local var: UInt32 NumOfEntries@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 loop2@[???]
                       Unresolved local var: UInt32 check_value@[???]
                       Unresolved local var: UInt8[4] UInt32AsCharacters@[???]
                       Unresolved local var: Int32 SizeRead@[???]
                       Unresolved local var: Char CharacterFromFile@[???] */
  size = (Bytes / 0xc) * 0xc;
  CFileMgr::Read_old(FileId,(char *)this,size);
  uVar4 = Bytes / 0xc;
  uVar1 = uVar4 + 1;
  *pNumCharsRead = *pNumCharsRead + size;
  if (uVar1 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar1 & 0x3ffffffe;
    if (uVar2 != 0) {
      uVar3 = uVar2;
      if (Bytes >> 0x12 < 3) {
        do {
          uVar3 = uVar3 - 2;
        } while (uVar3 != 0);
        if (uVar1 == uVar2) goto LAB_0076d34c;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  do {
    uVar1 = uVar2 & 0xffff;
    uVar2 = uVar2 + 1;
  } while (uVar1 < uVar4);
LAB_0076d34c:
  this->NumberOfEntries = (UInt16)uVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d2d0` | **INT_DIV** | `(register, 0x40b8, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Unsigned integer division |
| 1 | `0x76d2d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b8, 4), (const, 0xc, 4)` | Integer multiplication |
| 2 | `0x76d2ec` | **CALL** | `` | `(ram, 0x3254f0, 8), (register, 0x4010, 8), (unique, 0x1000004a, 8), (...` | Direct function call |
| 3 | `0x76d2ec` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x76d2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x76d2f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x76d2f4` | **INT_DIV** | `(register, 0x40b8, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Unsigned integer division |
| 7 | `0x76d2f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 8 | `0x76d2fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 9 | `0x76d300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 10 | `0x76d304` | **CBRANCH** | `` | `(ram, 0x76d310, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76d308` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x76d30c` | **BRANCH** | `` | `(ram, 0x76d340, 1)` | Unconditional jump to target address |
| 13 | `0x76d310` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3ffffffe, 4)` | Bitwise AND |
| 14 | `0x76d314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x76d314` | **CBRANCH** | `` | `(ram, 0x76d340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x76d318` | **INT_RIGHT** | `(unique, 0x10000035, 4)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x76d320` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000035, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 18 | `0x76d320` | **CBRANCH** | `` | `(ram, 0x76d32c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x76d320` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 20 | `0x76d324` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x76d328` | **BRANCH** | `` | `(ram, 0x76d340, 1)` | Unconditional jump to target address |
| 22 | `0x76d330` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 23 | `0x76d330` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000042, 4), (unique, 0x10000046, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x76d334` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x76d334` | **CBRANCH** | `` | `(ram, 0x76d330, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x76d334` | **COPY** | `(unique, 0x10000042, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 27 | `0x76d338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 28 | `0x76d33c` | **CBRANCH** | `` | `(ram, 0x76d34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76d340` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 30 | `0x76d340` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x24300, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x76d344` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x76d348` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 33 | `0x76d348` | **CBRANCH** | `` | `(ram, 0x76d340, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x76d34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 35 | `0x76d34c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x76d34c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76d360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 103 | 319 | 216 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 136 | 344 | 208 |
| uVar2 | (register, 0x4040, 4) | ? | — | 88 | 319 | 231 |
| uVar2 | (register, 0x4040, 4) | ? | — | 318 | 319 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 319 | 320 | 1 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 159 | 343 | 184 |
| uVar3 | (unique, 0x10000042, 4) | ? | — | 332 | 343 | 11 |
| uVar3 | (unique, 0x10000046, 4) | ? | — | 332 | 344 | 12 |
| uVar3 | (register, 0x4050, 4) | ? | — | 159 | 332 | 173 |
| uVar1 | (unique, 0x9700, 4) | ? | — | 88 | 108 | 20 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 60 | 167 | 107 |
| size | (unique, 0x4fd00, 4) | ? | — | 46 | 77 | 31 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 60 | 303 | 243 |
| FileId | (register, 0x4010, 8) | ? | — | 53 | 53 | 0 |
| this | (register, 0x4000, 8) | ? | — | 342 | 345 | 3 |
| Bytes | (register, 0x4008, 4) | ? | — | 297 | 330 | 33 |
| ActualFileSize | (register, 0x4020, 4) | ? | — | — | — | — |
| pNumCharsRead | (register, 0x4018, 8) | ? | — | 55 | 82 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileId | typedef u_native ulong | 1 |
| this | CMissionTextOffsets * | 1 |
| Bytes | typedef UInt32 dword | 1 |
| ActualFileSize | typedef int32 sdword | 1 |
| pNumCharsRead | UInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x76d340 | INT_AND@0x76d340, INT_ADD@0x76d344 |
| uVar3 | (register, 0x4050, 4) | 0x76d330 | INT_SUB@0x76d330 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 45

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d2a8 | — |
| block_1 | BlockNode | B1 | 0x76d310 | — |
| block_2 | BlockNode | B2 | 0x76d318 | — |
| block_3 | BlockNode | B3 | 0x76d330 | — |
| block_4 | BlockNode | B4 | 0x76d338 | — |
| block_5 | BlockNode | B5 | 0x76d324 | — |
| block_6 | BlockNode | B6 | 0x76d308 | — |
| block_7 | BlockNode | B7 | 0x76d340 | — |
| block_8 | BlockNode | B8 | 0x76d34c | — |
| stmt_0 | StmtNode | assignment | 0x76d2d0 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d2d8 | 1 |
| expr_3 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b8, 4), (const, 0xc, 4) | — | — |
| stmt_4 | StmtNode | call | 0x76d2ec | 2 |
| expr_5 | ExprNode | None (ram, 0x3254f0, 8), (register, 0x4010, 8), (unique, 0x1000004a, 8), (uni... | — | — |
| stmt_6 | StmtNode | assignment | 0x76d2ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x76d2f0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76d2f4 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d2f4 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76d2f8 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76d2fc | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_18 | StmtNode | store | 0x76d300 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x76d304 | 10 |
| expr_21 | ExprNode | None (ram, 0x76d310, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x76d308 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x76d30c | 12 |
| expr_25 | ExprNode | None (ram, 0x76d340, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d310 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3ffffffe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76d314 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x76d314 | 15 |
| expr_31 | ExprNode | None (ram, 0x76d340, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d318 | 16 |
| expr_33 | ExprNode | (unique, 0x10000035, 4) (register, 0x4008, 4), (const, 0x12, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x76d320 | 17 |
| expr_35 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000035, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x76d320 | 18 |
| expr_37 | ExprNode | None (ram, 0x76d32c, 1), (unique, 0x2000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d320 | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76d324 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x76d328 | 21 |
| expr_43 | ExprNode | None (ram, 0x76d340, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d330 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d330 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x10000042, 4), (unique, 0x10000046, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d334 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x76d334 | 25 |
| expr_51 | ExprNode | None (ram, 0x76d330, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x76d334 | 26 |
| expr_53 | ExprNode | (unique, 0x10000042, 4) (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d338 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x76d33c | 28 |
| expr_57 | ExprNode | None (ram, 0x76d34c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x76d340 | 29 |
| expr_59 | ExprNode | (unique, 0x9700, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76d340 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x76d344 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d348 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (unique, 0x9700, 4), (register, 0x40b8, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x76d348 | 33 |
| expr_67 | ExprNode | None (ram, 0x76d340, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | store | 0x76d34c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x76d34c | 35 |
| expr_71 | ExprNode | (unique, 0x74a00, 2) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76d34c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x960, 8) | — | — |
| stmt_74 | StmtNode | return | 0x76d360 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d2d0 | (register, 0x40b8, 4) = int_div((register, 0x4008, 4), (const, 0xc, 4)) | (register, 0x40b8, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 1 | 0x76d2d8 | (unique, 0x4fd00, 4) = int_mult((register, 0x40b8, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b8, 4), (const, 0xc, 4) | inferred |
| 2 | 0x76d2ec | (ram, 0x3254f0, 8)((register, 0x4010, 8), (unique, 0x1000004a, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3254f0, 8), (register, 0x4010, 8), (unique, 0x1000004a, 8),... | inferred |
| 3 | 0x76d2ec | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x76d2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x76d2f4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 6 | 0x76d2f4 | (register, 0x40b8, 4) = int_div((register, 0x4008, 4), (const, 0xc, 4)) | (register, 0x40b8, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 7 | 0x76d2f8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 8 | 0x76d2fc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x4fd00, 4) | exact |
| 9 | 0x76d300 | *((register, 0x4018, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4) | exact |
| 10 | 0x76d304 | if ((register, 0x105, 1)) goto (ram, 0x76d310, 1) |  | (ram, 0x76d310, 1), (register, 0x105, 1) | inferred |
| 11 | 0x76d308 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x76d30c | branch((ram, 0x76d340, 1)) |  | (ram, 0x76d340, 1) | inferred |
| 13 | 0x76d310 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3ffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3ffffffe, 4) | inferred |
| 14 | 0x76d314 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 15 | 0x76d314 | if ((unique, 0x31500, 1)) goto (ram, 0x76d340, 1) |  | (ram, 0x76d340, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x76d318 | (unique, 0x10000035, 4) = int_right((register, 0x4008, 4), (const, 0x12, 4)) | (unique, 0x10000035, 4) | (register, 0x4008, 4), (const, 0x12, 4) | inferred |
| 17 | 0x76d320 | (unique, 0x2000, 1) = int_less((unique, 0x10000035, 4), (const, 0x3, 4)) | (unique, 0x2000, 1) | (unique, 0x10000035, 4), (const, 0x3, 4) | inferred |
| 18 | 0x76d320 | if ((unique, 0x2000, 1)) goto (ram, 0x76d32c, 1) |  | (ram, 0x76d32c, 1), (unique, 0x2000, 1) | inferred |
| 19 | 0x76d320 | (unique, 0x10000046, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000046, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x76d324 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x76d328 | branch((ram, 0x76d340, 1)) |  | (ram, 0x76d340, 1) | inferred |
| 22 | 0x76d330 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 23 | 0x76d330 | (register, 0x4050, 4) = phi((unique, 0x10000042, 4), (unique, 0x10000046, 4)) | (register, 0x4050, 4) | (unique, 0x10000042, 4), (unique, 0x10000046, 4) | inferred |
| 24 | 0x76d334 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x76d334 | if ((unique, 0x31300, 1)) goto (ram, 0x76d330, 1) |  | (ram, 0x76d330, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x76d334 | (unique, 0x10000042, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000042, 4) | (unique, 0x78c00, 4) | inferred |
| 27 | 0x76d338 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | inferred |
| 28 | 0x76d33c | if ((register, 0x108, 1)) goto (ram, 0x76d34c, 1) |  | (ram, 0x76d34c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x76d340 | (unique, 0x9700, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 30 | 0x76d340 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4), (unique, 0x24300, 4), ... | inferred |
| 31 | 0x76d344 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 32 | 0x76d348 | (unique, 0x1d00, 1) = int_less((unique, 0x9700, 4), (register, 0x40b8, 4)) | (unique, 0x1d00, 1) | (unique, 0x9700, 4), (register, 0x40b8, 4) | inferred |
| 33 | 0x76d348 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d340, 1) |  | (ram, 0x76d340, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x76d34c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 35 | 0x76d34c | (unique, 0x74a00, 2) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 36 | 0x76d34c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 37 | 0x76d360 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x76d2a8\n0x76d304"]
    BB1["Block 1\n0x76d310\n0x76d314"]
    BB2["Block 2\n0x76d318\n0x76d320"]
    BB3["Block 3\n0x76d330\n0x76d334"]
    BB4["Block 4\n0x76d338\n0x76d33c"]
    BB5["Block 5\n0x76d324\n0x76d328"]
    BB6["Block 6\n0x76d308\n0x76d30c"]
    BB7["Block 7\n0x76d340\n0x76d348"]
    BB8["Block 8\n0x76d34c\n0x76d360"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d2a8 | 0x76d304 | 0 | 2 |
| 1 | 0x76d310 | 0x76d314 | 1 | 2 |
| 2 | 0x76d318 | 0x76d320 | 1 | 2 |
| 3 | 0x76d330 | 0x76d334 | 2 | 2 |
| 4 | 0x76d338 | 0x76d33c | 1 | 2 |
| 5 | 0x76d324 | 0x76d328 | 1 | 1 |
| 6 | 0x76d308 | 0x76d30c | 1 | 1 |
| 7 | 0x76d340 | 0x76d348 | 5 | 2 |
| 8 | 0x76d34c | 0x76d360 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x76d2a8\n0x76d307"]
    BB1["Block 1\n0x76d308\n0x76d30f"]
    BB2["Block 2\n0x76d310\n0x76d317"]
    BB3["Block 3\n0x76d318\n0x76d323"]
    BB4["Block 4\n0x76d324\n0x76d32b"]
    BB5["Block 5\n0x76d32c\n0x76d32f"]
    BB6["Block 6\n0x76d330\n0x76d337"]
    BB7["Block 7\n0x76d338\n0x76d33f"]
    BB8["Block 8\n0x76d340\n0x76d34b"]
    BB9["Block 9\n0x76d34c\n0x76d363"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d2a8 | 0x76d307 | 24 |
| 1 | 0x76d308 | 0x76d30f | 2 |
| 2 | 0x76d310 | 0x76d317 | 2 |
| 3 | 0x76d318 | 0x76d323 | 3 |
| 4 | 0x76d324 | 0x76d32b | 2 |
| 5 | 0x76d32c | 0x76d32f | 1 |
| 6 | 0x76d330 | 0x76d337 | 2 |
| 7 | 0x76d338 | 0x76d33f | 2 |
| 8 | 0x76d340 | 0x76d34b | 3 |
| 9 | 0x76d34c | 0x76d363 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FileId | typedef u_native ulong |
| parameter | this | CMissionTextOffsets * |
| parameter | Bytes | typedef UInt32 dword |
| parameter | ActualFileSize | typedef int32 sdword |
| parameter | pNumCharsRead | UInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3254f0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Read_old_callee["Read_old"]
    Load -->|"call"| Read_old_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76d2ec` | No | Yes | Read_old |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847f0` | — | — | INDIRECTION | No | Yes |
| `0x9023b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMissionTextOffsets::Load | CMissionTextOffsets | WRITE | Yes | Yes |

## Class Context: `CMissionTextOffsets`

```mermaid
classDiagram
    class CMissionTextOffsets {
        MissionTextOffset[200] OffsetEntries
        UInt16 NumberOfEntries
        Load()
    }
    note "No inheritance relations found"
```

