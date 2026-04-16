# Function: `ZIP_FileSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426f38` |
| **Signature** | `OSFileError ZIP_FileSet(char * zipfilename)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x426f38` .. `0x426feb` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:462
DWARF DIE: 244569
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426f38
 * Signature: OSFileError ZIP_FileSet(char * zipfilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ZIP_FileCreate @ 0x426c78 | (global)
 * CALLEE: ZIP_AddStorage @ 0x426dec | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: char * | char
 */

/* LIBZipFile.cpp:462
   DWARF DIE: 244569
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError ZIP_FileSet(char *zipfilename)

{
  bool bVar1;
  ZIPFile *toAdd;
  ZipEntry *__ptr;
  uint uVar2;
  
                    /* Unresolved local var: ZIPFile * zip@[???] */
  toAdd = ZIP_FileCreate(zipfilename);
  if (toAdd != (ZIPFile *)0x0) {
    bVar1 = ZIP_AddStorage(toAdd);
    if (bVar1) {
      return OSFE_NoError;
    }
                    /* Begin: inline void ~ZIPFile(ZIPFile * this) */
    toAdd->_vptr_ZIPFile = (_func_int **)&PTR_Find_00924be0;
    if (toAdd->pooledName == (char *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ZIPFile::ZipEntry> * this) */
      if ((toAdd->entries).numEntries != 0) {
        uVar2 = 0;
        do {
          free((toAdd->entries).dataPtr[uVar2].filename);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (toAdd->entries).numEntries);
      }
    }
    else {
      free(toAdd->pooledName);
      toAdd->pooledName = (char *)0x0;
    }
                    /* Begin: inline void ~OSArray(OSArray<ZIPFile::ZipEntry> * this)
                       Begin: inline void Dealloc(OSArray<ZIPFile::ZipEntry> * this) */
    (toAdd->entries).numEntries = 0;
    __ptr = (toAdd->entries).dataPtr;
    if (__ptr != (ZipEntry *)0x0) {
      free(__ptr);
    }
    operator_delete(toAdd);
  }
  return OSFE_FileNotFound;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426f48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x426c78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x426f50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x426f50` | **CBRANCH** | `` | `(ram, 0x426fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x426f58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x426dec, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x426f5c` | **CBRANCH** | `` | `(ram, 0x426f68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x426f6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x426f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x426f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x100000ea, 8)` | Store value to memory address |
| 8 | `0x426f78` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x924be0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x426f78` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x426f78` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 11 | `0x426f7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x426f7c` | **CBRANCH** | `` | `(ram, 0x426f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x426f80` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x426f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x426f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x426f8c` | **BRANCH** | `` | `(ram, 0x426fc0, 1)` | Unconditional jump to target address |
| 17 | `0x426f94` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 18 | `0x426f94` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x426f94` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x426f98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x426f98` | **CBRANCH** | `` | `(ram, 0x426fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x426f9c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x426fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x426fa0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x426fa0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x426fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x426fa4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x426fa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x426fa8` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x426fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x426fac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x426fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x426fb0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x426fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x426fb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x426fb8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x426fbc` | **CBRANCH** | `` | `(ram, 0x426fa0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x426fc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x426fc0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x426fc0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x426fc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x426fc4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x426fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x426fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x426fc8` | **CBRANCH** | `` | `(ram, 0x426fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x426fcc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x426fd4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x426fe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x426fe8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x426fe8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x426fe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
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
| uVar2 | (unique, 0x22f00, 4) | ? | — | 127 | 386 | 259 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 107 | 386 | 279 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 385 | 386 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 34 | 5 |
| __ptr | (register, 0x4000, 8) | ? | — | 88 | 92 | 4 |
| toAdd | (register, 0x4000, 8) | ? | — | 23 | 466 | 443 |
| zipfilename | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zipfilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 4) | 0x426fa0 | INT_ZEXT@0x426fa4, INT_ADD@0x426fb4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426f38 | — |
| block_1 | BlockNode | B1 | 0x426f54 | — |
| block_2 | BlockNode | B2 | 0x426f60 | — |
| block_3 | BlockNode | B3 | 0x426f68 | — |
| block_4 | BlockNode | B4 | 0x426f90 | — |
| block_5 | BlockNode | B5 | 0x426f9c | — |
| block_6 | BlockNode | B6 | 0x426fa0 | — |
| block_7 | BlockNode | B7 | 0x426f80 | — |
| block_8 | BlockNode | B8 | 0x426fc0 | — |
| block_9 | BlockNode | B9 | 0x426fcc | — |
| block_10 | BlockNode | B10 | 0x426fd0 | — |
| block_11 | BlockNode | B11 | 0x426fd8 | — |
| stmt_0 | StmtNode | call | 0x426f48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x426c78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x426f50 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x426f50 | 2 |
| expr_5 | ExprNode | None (ram, 0x426fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x426f58 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x426dec, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x426f5c | 4 |
| expr_9 | ExprNode | None (ram, 0x426f68, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x426f6c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x426f6c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_14 | StmtNode | store | 0x426f78 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x426f78 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x924be0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x426f78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x426f78 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x426f7c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x426f7c | 12 |
| expr_25 | ExprNode | None (ram, 0x426f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x426f80 | 13 |
| expr_27 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x426f84 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x426f84 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x426f8c | 16 |
| expr_33 | ExprNode | None (ram, 0x426fc0, 1) | — | — |
| stmt_34 | StmtNode | load | 0x426f94 | 17 |
| expr_35 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x426f94 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x426f94 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x426f98 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x426f98 | 21 |
| expr_43 | ExprNode | None (ram, 0x426fc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x426f9c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x426fa0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x426fa0 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x426fa0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x426fa0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x426fa4 | 27 |
| expr_55 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_56 | StmtNode | load | 0x426fa8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x426fa8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x426fa8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x426fac | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x426fb0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x426fb0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x426fb0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x426fb4 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x426fb8 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x426fbc | 37 |
| expr_75 | ExprNode | None (ram, 0x426fa0, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | store | 0x426fc0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x426fc0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x426fc0 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x426fc4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x426fc4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x426fc4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x426fc8 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x426fc8 | 45 |
| expr_91 | ExprNode | None (ram, 0x426fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x426fcc | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x426fd4 | 47 |
| expr_95 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x426fe8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x426fe8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x426fe8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | return | 0x426fe8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426f48 | (register, 0x4000, 8) = (ram, 0x426c78, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x426c78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x426f50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x426f50 | if ((unique, 0x31600, 1)) goto (ram, 0x426fd8, 1) |  | (ram, 0x426fd8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x426f58 | (register, 0x4000, 1) = (ram, 0x426dec, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x426dec, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x426f5c | if ((register, 0x4000, 1)) goto (ram, 0x426f68, 1) |  | (ram, 0x426f68, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x426f6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x426f6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 7 | 0x426f78 | *((unique, 0x1000004a, 8)) = (unique, 0x100000ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x100000ea, 8) | exact |
| 8 | 0x426f78 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x924be0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x924be0, 8) | inferred |
| 9 | 0x426f78 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x426f78 | (unique, 0x100000ea, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000003a, 8) | inferred |
| 11 | 0x426f7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x426f7c | if ((unique, 0x31600, 1)) goto (ram, 0x426f90, 1) |  | (ram, 0x426f90, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x426f80 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x426f84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x426f84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 16 | 0x426f8c | branch((ram, 0x426fc0, 1)) |  | (ram, 0x426fc0, 1) | inferred |
| 17 | 0x426f94 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 18 | 0x426f94 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x426f94 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | inferred |
| 20 | 0x426f98 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 21 | 0x426f98 | if ((unique, 0x31500, 1)) goto (ram, 0x426fc0, 1) |  | (ram, 0x426fc0, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x426f9c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x426fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x426fa0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x426fa0 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x426fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x426fa4 | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 28 | 0x426fa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x426fa8 | (unique, 0x10000082, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 30 | 0x426fa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 31 | 0x426fac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x426fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x426fb0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x426fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 35 | 0x426fb4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 36 | 0x426fb8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x426fbc | if ((register, 0x105, 1)) goto (ram, 0x426fa0, 1) |  | (ram, 0x426fa0, 1), (register, 0x105, 1) | inferred |
| 38 | 0x426fc0 | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 39 | 0x426fc0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x426fc0 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x426fc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x426fc4 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x426fc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x426fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x426fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x426fd0, 1) |  | (ram, 0x426fd0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x426fcc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x426fd4 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x426fe8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x426fe8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 50 | 0x426fe8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x426fe8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x426f38\n0x426f50"]
    BB1["Block 1\n0x426f54\n0x426f5c"]
    BB2["Block 2\n0x426f60\n0x426fe8"]
    BB3["Block 3\n0x426f68\n0x426f7c"]
    BB4["Block 4\n0x426f90\n0x426f98"]
    BB5["Block 5\n0x426f9c\n0x426f9c"]
    BB6["Block 6\n0x426fa0\n0x426fbc"]
    BB7["Block 7\n0x426f80\n0x426f8c"]
    BB8["Block 8\n0x426fc0\n0x426fc8"]
    BB9["Block 9\n0x426fcc\n0x426fcc"]
    BB10["Block 10\n0x426fd0\n0x426fd4"]
    BB11["Block 11\n0x426fd8\n0x426fe8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426f38 | 0x426f50 | 0 | 2 |
| 1 | 0x426f54 | 0x426f5c | 1 | 2 |
| 2 | 0x426f60 | 0x426fe8 | 1 | 0 |
| 3 | 0x426f68 | 0x426f7c | 1 | 2 |
| 4 | 0x426f90 | 0x426f98 | 1 | 2 |
| 5 | 0x426f9c | 0x426f9c | 1 | 1 |
| 6 | 0x426fa0 | 0x426fbc | 2 | 2 |
| 7 | 0x426f80 | 0x426f8c | 1 | 1 |
| 8 | 0x426fc0 | 0x426fc8 | 3 | 2 |
| 9 | 0x426fcc | 0x426fcc | 1 | 1 |
| 10 | 0x426fd0 | 0x426fd4 | 2 | 1 |
| 11 | 0x426fd8 | 0x426fe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x426f38\n0x426f53"]
    BB1["Block 1\n0x426f54\n0x426f5f"]
    BB2["Block 2\n0x426f60\n0x426f67"]
    BB3["Block 3\n0x426f68\n0x426f7f"]
    BB4["Block 4\n0x426f80\n0x426f8f"]
    BB5["Block 5\n0x426f90\n0x426f9b"]
    BB6["Block 6\n0x426f9c\n0x426f9f"]
    BB7["Block 7\n0x426fa0\n0x426fbf"]
    BB8["Block 8\n0x426fc0\n0x426fcb"]
    BB9["Block 9\n0x426fcc\n0x426fcf"]
    BB10["Block 10\n0x426fd0\n0x426fd7"]
    BB11["Block 11\n0x426fd8\n0x426fdb"]
    BB12["Block 12\n0x426fdc\n0x426feb"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426f38 | 0x426f53 | 7 |
| 1 | 0x426f54 | 0x426f5f | 3 |
| 2 | 0x426f60 | 0x426f67 | 2 |
| 3 | 0x426f68 | 0x426f7f | 6 |
| 4 | 0x426f80 | 0x426f8f | 4 |
| 5 | 0x426f90 | 0x426f9b | 3 |
| 6 | 0x426f9c | 0x426f9f | 1 |
| 7 | 0x426fa0 | 0x426fbf | 8 |
| 8 | 0x426fc0 | 0x426fcb | 3 |
| 9 | 0x426fcc | 0x426fcf | 1 |
| 10 | 0x426fd0 | 0x426fd7 | 2 |
| 11 | 0x426fd8 | 0x426fdb | 1 |
| 12 | 0x426fdc | 0x426feb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zipfilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x426c78, 8) |
| call_arg | callee: (ram, 0x426dec, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ZIP_FileSet["ZIP_FileSet"]
    ZIP_FileCreate_callee["ZIP_FileCreate"]
    ZIP_FileSet -->|"call"| ZIP_FileCreate_callee
    ZIP_AddStorage_callee["ZIP_AddStorage"]
    ZIP_FileSet -->|"call"| ZIP_AddStorage_callee
    free_callee["free"]
    ZIP_FileSet -->|"call"| free_callee
    free_callee["free"]
    ZIP_FileSet -->|"call"| free_callee
    free_callee["free"]
    ZIP_FileSet -->|"call"| free_callee
    operator_delete_callee["operator.delete"]
    ZIP_FileSet -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ZIP_FileCreate` | `—` | `0x426c78` | `0x426f48` | No | No |  |
| `ZIP_AddStorage` | `—` | `0x426dec` | `0x426f58` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426f80` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426fac` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426fcc` | No | Yes | free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x426fd4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d710` | — | — | INDIRECTION | No | Yes |
| `0x8a2da0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ZIP_FileSet | — | WRITE | Yes | Yes |
