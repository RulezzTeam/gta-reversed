# Function: `~ZIPFile`

> **Qualified Name:** `ZIPFile::~ZIPFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4261b8` |
| **Signature** | `void ~ZIPFile(ZIPFile * this)` |
| **Return Type** | `void` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x4261b8` .. `0x42624b` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:70
DWARF DIE: 243643
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ZIPFile(ZIPFile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4261b8
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: void ~ZIPFile(ZIPFile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: ZIPFile * | ZIPFile
 */

/* LIBZipFile.cpp:70
   DWARF DIE: 243643
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ZIPFile(ZIPFile * this) */

void __thiscall ZIPFile::~ZIPFile(ZIPFile *this)

{
  ZipEntry *__ptr;
  uint uVar1;
  
  this->_vptr_ZIPFile = (_func_int **)&PTR_Find_00924be0;
  if (this->pooledName == (char *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ZIPFile::ZipEntry> * this) */
    if ((this->entries).numEntries != 0) {
      uVar1 = 0;
      do {
        free((this->entries).dataPtr[uVar1].filename);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (this->entries).numEntries);
    }
  }
  else {
    free(this->pooledName);
    this->pooledName = (char *)0x0;
  }
                    /* Begin: inline void ~OSArray(OSArray<ZIPFile::ZipEntry> * this)
                       Begin: inline void Dealloc(OSArray<ZIPFile::ZipEntry> * this) */
  (this->entries).numEntries = 0;
  __ptr = (this->entries).dataPtr;
  if (__ptr != (ZipEntry *)0x0) {
    free(__ptr);
    (this->entries).dataPtr = (ZipEntry *)0x0;
  }
  (this->entries).numAlloced = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4261d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4261d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4261dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x100000f5, 8)` | Store value to memory address |
| 3 | `0x4261dc` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x924be0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4261dc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4261dc` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x4261e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x4261e0` | **CBRANCH** | `` | `(ram, 0x4261f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4261e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4261e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x4261e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4261f0` | **BRANCH** | `` | `(ram, 0x426224, 1)` | Unconditional jump to target address |
| 12 | `0x4261f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 13 | `0x4261f8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4261f8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4261fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4261fc` | **CBRANCH** | `` | `(ram, 0x426224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x426200` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x426204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x426204` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x426204` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x426204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x426208` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x42620c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x42620c` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x42620c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x426210` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x426214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x426214` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x426214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x426218` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x42621c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x426220` | **CBRANCH** | `` | `(ram, 0x426204, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x426224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x426224` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x426224` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x426228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x426228` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x426228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x42622c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x42622c` | **CBRANCH** | `` | `(ram, 0x426238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x426230` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x426234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x426234` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x426234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x426238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x426238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x426238` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x426248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 114 | 250 | 136 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 94 | 250 | 156 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 249 | 250 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 56 | 60 | 4 |
| this | (register, 0x4000, 8) | ? | — | 286 | 304 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ZIPFile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a8, 4) | 0x426204 | INT_ZEXT@0x426208, INT_ADD@0x426218 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4261b8 | — |
| block_1 | BlockNode | B1 | 0x4261f4 | — |
| block_2 | BlockNode | B2 | 0x426200 | — |
| block_3 | BlockNode | B3 | 0x426204 | — |
| block_4 | BlockNode | B4 | 0x4261e4 | — |
| block_5 | BlockNode | B5 | 0x426224 | — |
| block_6 | BlockNode | B6 | 0x426230 | — |
| block_7 | BlockNode | B7 | 0x426238 | — |
| stmt_0 | StmtNode | load | 0x4261d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4261d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4261dc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4261dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x924be0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4261dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4261dc | 5 |
| expr_11 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4261e0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4261e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4261f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4261e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4261e8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4261e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4261f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x426224, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4261f8 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4261f8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4261f8 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4261fc | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4261fc | 16 |
| expr_33 | ExprNode | None (ram, 0x426224, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x426200 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x426204 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x426204 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x426204 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x426204 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x426208 | 22 |
| expr_45 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_46 | StmtNode | load | 0x42620c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42620c | 24 |
| expr_49 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x42620c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x426210 | 26 |
| expr_53 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x426214 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x426214 | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x426214 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x426218 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42621c | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x426220 | 32 |
| expr_65 | ExprNode | None (ram, 0x426204, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | store | 0x426224 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x426224 | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x426224 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x426228 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x426228 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x426228 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42622c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x42622c | 40 |
| expr_81 | ExprNode | None (ram, 0x426238, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x426230 | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | store | 0x426234 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x426234 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x426234 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x426238 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x426238 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x426238 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x426248 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4261d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4261d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 2 | 0x4261dc | *((unique, 0x1000002d, 8)) = (unique, 0x100000f5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (unique, 0x100000f5, 8) | exact |
| 3 | 0x4261dc | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x924be0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x924be0, 8) | inferred |
| 4 | 0x4261dc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4261dc | (unique, 0x100000f5, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x4261e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4261e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4261f4, 1) |  | (ram, 0x4261f4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4261e4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4261e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x4261e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 11 | 0x4261f0 | branch((ram, 0x426224, 1)) |  | (ram, 0x426224, 1) | inferred |
| 12 | 0x4261f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 13 | 0x4261f8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4261f8 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4261fc | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4261fc | if ((unique, 0x31500, 1)) goto (ram, 0x426224, 1) |  | (ram, 0x426224, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x426200 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x426204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x426204 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x426204 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x426204 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 22 | 0x426208 | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 23 | 0x42620c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x42620c | (unique, 0x10000065, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 25 | 0x42620c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 26 | 0x426210 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x426214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x426214 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x426214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 30 | 0x426218 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 31 | 0x42621c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x426220 | if ((register, 0x105, 1)) goto (ram, 0x426204, 1) |  | (ram, 0x426204, 1), (register, 0x105, 1) | inferred |
| 33 | 0x426224 | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 34 | 0x426224 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x426224 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 36 | 0x426228 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x426228 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x426228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 39 | 0x42622c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x42622c | if ((unique, 0x31600, 1)) goto (ram, 0x426238, 1) |  | (ram, 0x426238, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x426230 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x426234 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x426234 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x426234 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x426238 | *((unique, 0x100000bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | exact |
| 46 | 0x426238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x426238 | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x426248 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4261b8\n0x4261e0"]
    BB1["Block 1\n0x4261f4\n0x4261fc"]
    BB2["Block 2\n0x426200\n0x426200"]
    BB3["Block 3\n0x426204\n0x426220"]
    BB4["Block 4\n0x4261e4\n0x4261f0"]
    BB5["Block 5\n0x426224\n0x42622c"]
    BB6["Block 6\n0x426230\n0x426234"]
    BB7["Block 7\n0x426238\n0x426248"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4261b8 | 0x4261e0 | 0 | 2 |
| 1 | 0x4261f4 | 0x4261fc | 1 | 2 |
| 2 | 0x426200 | 0x426200 | 1 | 1 |
| 3 | 0x426204 | 0x426220 | 2 | 2 |
| 4 | 0x4261e4 | 0x4261f0 | 1 | 1 |
| 5 | 0x426224 | 0x42622c | 3 | 2 |
| 6 | 0x426230 | 0x426234 | 1 | 1 |
| 7 | 0x426238 | 0x426248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4261b8\n0x4261e3"]
    BB1["Block 1\n0x4261e4\n0x4261f3"]
    BB2["Block 2\n0x4261f4\n0x4261ff"]
    BB3["Block 3\n0x426200\n0x426203"]
    BB4["Block 4\n0x426204\n0x426223"]
    BB5["Block 5\n0x426224\n0x42622f"]
    BB6["Block 6\n0x426230\n0x426237"]
    BB7["Block 7\n0x426238\n0x42624b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4261b8 | 0x4261e3 | 11 |
| 1 | 0x4261e4 | 0x4261f3 | 4 |
| 2 | 0x4261f4 | 0x4261ff | 3 |
| 3 | 0x426200 | 0x426203 | 1 |
| 4 | 0x426204 | 0x426223 | 8 |
| 5 | 0x426224 | 0x42622f | 3 |
| 6 | 0x426230 | 0x426237 | 2 |
| 7 | 0x426238 | 0x42624b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ZIPFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ZIPFile["~ZIPFile"]
    _ZIPFile_caller["~ZIPFile"]
    _ZIPFile_caller --> _ZIPFile
    free_callee["free"]
    _ZIPFile -->|"call"| free_callee
    free_callee["free"]
    _ZIPFile -->|"call"| free_callee
    free_callee["free"]
    _ZIPFile -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ZIPFile` | `ZIPFile` | `0x326c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4261e4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426210` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426230` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446e8` | — | — | DATA | No | Yes |
| `0x326c7c` | ZIPFile::~ZIPFile | ZIPFile | COMPUTED_CALL | Yes | Yes |
| `0x86d6c8` | — | — | INDIRECTION | No | Yes |
| `0x8a2c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ZIPFile::~ZIPFile | ZIPFile | WRITE | Yes | Yes |

## Class Context: `ZIPFile`

```mermaid
classDiagram
    class ZIPFile {
        _func_int * * _vptr$ZIPFile
        OSArray<ZIPFile::ZipEntry> entries
        char[260] filename
        char * pooledName
        ReadExisting()
        Find()
        ~ZIPFile()
        OpenFromStorage()
        FindFromStorage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924bd0`
