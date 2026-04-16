# Function: `ZIP_FileCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426c78` |
| **Signature** | `ZIPFile * ZIP_FileCreate(char * path)` |
| **Return Type** | `ZIPFile *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x426c78` .. `0x426d73` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:348
DWARF DIE: 244055
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426c78
 * Signature: ZIPFile * ZIP_FileCreate(char * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Initialize @ 0x42624c | ZIPFile
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: undefined1 * | undefined1
 */

/* LIBZipFile.cpp:348
   DWARF DIE: 244055
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ZIPFile * ZIP_FileCreate(char *path)

{
  bool bVar1;
  char *pcVar2;
  ZIPFile *this;
  ZipEntry *__ptr;
  undefined1 *puVar3;
  uint uVar4;
  
                    /* Unresolved local var: ZIPFile * newFile@[???] */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar2 = strstr(path,".apk");
  this = operator_new(0x128);
  if (pcVar2 == (char *)0x0) {
                    /* Begin: inline void ZIPFile(ZIPFile * this) */
    puVar3 = &ZIPFile::vtable;
    this->pooledName = (char *)0x0;
    this->filename[0] = '\0';
    (this->entries).numAlloced = 0;
    (this->entries).numEntries = 0;
    (this->entries).dataPtr = (ZipEntry *)0x0;
  }
  else {
                    /* Begin: inline void APKFile(APKFile * this)
                       Begin: inline void ZIPFile(ZIPFile * this) */
    memset(this,0,0x128);
    puVar3 = &APKFile::vtable;
  }
  this->_vptr_ZIPFile = (_func_int **)(puVar3 + 0x10);
  bVar1 = ZIPFile::Initialize(this,path);
  if (!bVar1) {
                    /* Begin: inline void ~ZIPFile(ZIPFile * this) */
    this->_vptr_ZIPFile = (_func_int **)&PTR_Find_00924be0;
    if (this->pooledName == (char *)0x0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(OSArray<ZIPFile::ZipEntry> * this) */
      if ((this->entries).numEntries != 0) {
        uVar4 = 0;
        do {
          free((this->entries).dataPtr[uVar4].filename);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (this->entries).numEntries);
      }
    }
    else {
      free(this->pooledName);
      this->pooledName = (char *)0x0;
    }
                    /* Begin: inline void ~OSArray(OSArray<ZIPFile::ZipEntry> * this)
                       Begin: inline void Dealloc(OSArray<ZIPFile::ZipEntry> * this) */
    __ptr = (this->entries).dataPtr;
    (this->entries).numEntries = 0;
    if (__ptr != (ZipEntry *)0x0) {
      free(__ptr);
    }
    operator_delete(this);
    this = (ZIPFile *)0x0;
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426c94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 1 | `0x426c94` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x837355, 8)` | Direct copy/assignment of a value |
| 2 | `0x426ca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x128, 8)` | Direct function call |
| 3 | `0x426ca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x426ca8` | **CBRANCH** | `` | `(ram, 0x426cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x426cb8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x426cc0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x924da8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x426cc4` | **BRANCH** | `` | `(ram, 0x426cdc, 1)` | Unconditional jump to target address |
| 8 | `0x426ccc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x924bd0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x426cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x426cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x426cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x426cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x426cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x426cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x426cd8` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x426cd8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x426cd8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x426cd8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x426cd8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x426cd8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x426cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x426cdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x426cdc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x426ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x1000015b, 8)` | Store value to memory address |
| 25 | `0x426ce0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x426ce0` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x426cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x42624c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x426cf0` | **CBRANCH** | `` | `(ram, 0x426d60, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 29 | `0x426cf0` | **BOOL_NEGATE** | `(unique, 0x10000048, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x426cf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x426cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x426d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000163, 8)` | Store value to memory address |
| 33 | `0x426d04` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x924be0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x426d04` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x426d04` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 36 | `0x426d08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x426d08` | **CBRANCH** | `` | `(ram, 0x426d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x426d0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x426d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x426d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x426d14` | **BRANCH** | `` | `(ram, 0x426d44, 1)` | Unconditional jump to target address |
| 42 | `0x426d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x426d18` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x426d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x426d1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x426d1c` | **CBRANCH** | `` | `(ram, 0x426d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x426d20` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x426d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x426d24` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x426d24` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x426d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x426d28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x426d2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x426d2c` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x426d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x426d30` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x426d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x426d34` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x426d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x426d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x426d3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 62 | `0x426d40` | **CBRANCH** | `` | `(ram, 0x426d24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x426d44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x426d44` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x426d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x426d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x426d48` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x426d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x426d4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x426d4c` | **CBRANCH** | `` | `(ram, 0x426d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x426d50` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x426d58` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x426d5c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x426d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 75 | `0x426d60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x426d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (register, 0x4000, 8) | ? | — | 32 | 38 | 6 |
| this | (register, 0x4000, 8) | ? | — | 36 | 553 | 517 |
| this | (register, 0x4098, 8) | ? | — | 103 | 431 | 328 |
| this | (register, 0x4098, 8) | ? | — | 102 | 431 | 329 |
| path | (register, 0x4000, 8) | ? | — | 32 | 62 | 30 |
| bVar1 | (register, 0x4000, 1) | ? | — | 62 | 518 | 456 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 150 | 450 | 300 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 130 | 450 | 320 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 449 | 450 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 91 | 98 | 7 |
| puVar3 | (register, 0x4040, 8) | ? | — | 53 | 430 | 377 |
| puVar3 | (register, 0x4040, 8) | ? | — | 48 | 430 | 382 |
| puVar3 | (register, 0x4040, 8) | ? | — | 167 | 430 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar2 | char * | (register, 0x4000, 8) |
| this | ZIPFile * | (register, 0x4000, 8) |
| path | char * | (register, 0x4000, 8) |
| __ptr | ZipEntry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x426d60 | COPY@0x426d60 |
| uVar4 | (register, 0x40a0, 4) | 0x426d24 | INT_ZEXT@0x426d28, INT_ADD@0x426d38 |
| puVar3 | (register, 0x4040, 8) | 0x426cdc | PTRADD@0x426cdc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 46

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426c78 | — |
| block_1 | BlockNode | B1 | 0x426cc8 | — |
| block_2 | BlockNode | B2 | 0x426cac | — |
| block_3 | BlockNode | B3 | 0x426cdc | — |
| block_4 | BlockNode | B4 | 0x426cf4 | — |
| block_5 | BlockNode | B5 | 0x426d18 | — |
| block_6 | BlockNode | B6 | 0x426d20 | — |
| block_7 | BlockNode | B7 | 0x426d24 | — |
| block_8 | BlockNode | B8 | 0x426d0c | — |
| block_9 | BlockNode | B9 | 0x426d44 | — |
| block_10 | BlockNode | B10 | 0x426d50 | — |
| block_11 | BlockNode | B11 | 0x426d54 | — |
| block_12 | BlockNode | B12 | 0x426d60 | — |
| stmt_0 | StmtNode | call | 0x426c94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x426c94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (const, 0x837355, 8) | — | — |
| stmt_4 | StmtNode | call | 0x426ca0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x128, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x426ca8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x426ca8 | 4 |
| expr_9 | ExprNode | None (ram, 0x426cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x426cb8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x12... | — | — |
| stmt_12 | StmtNode | assignment | 0x426cc0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x924da8, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x426cc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x426cdc, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x426ccc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x924bd0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x426cd0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x426cd0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_22 | StmtNode | store | 0x426cd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x426cd4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | store | 0x426cd8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x426cd8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x426cd8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x426cd8 | 16 |
| expr_33 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x426cd8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x426cd8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x426cd8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x426cd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x426cd8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x426cdc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x426cdc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x426ce0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x426ce0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x426ce0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | call | 0x426cec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x42624c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | branch | 0x426cf0 | 28 |
| expr_57 | ExprNode | None (ram, 0x426d60, 1), (unique, 0x10000048, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x426cf0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | load | 0x426cf8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x426cf8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_64 | StmtNode | store | 0x426d04 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000163, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x426d04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x924be0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x426d04 | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x426d04 | 35 |
| expr_71 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000053, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x426d08 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x426d08 | 37 |
| expr_75 | ExprNode | None (ram, 0x426d18, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x426d0c | 38 |
| expr_77 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x426d10 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x426d10 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x426d14 | 41 |
| expr_83 | ExprNode | None (ram, 0x426d44, 1) | — | — |
| stmt_84 | StmtNode | load | 0x426d18 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x426d18 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x426d18 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x426d1c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x426d1c | 46 |
| expr_93 | ExprNode | None (ram, 0x426d44, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x426d20 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x426d24 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x426d24 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x426d24 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x426d24 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x426d28 | 52 |
| expr_105 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x426d2c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x426d2c | 54 |
| expr_109 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x426d2c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x426d30 | 56 |
| expr_113 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | load | 0x426d34 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x426d34 | 58 |
| expr_117 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x426d34 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x426d38 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x426d3c | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x426d40 | 62 |
| expr_125 | ExprNode | None (ram, 0x426d24, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | load | 0x426d44 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x426d44 | 64 |
| expr_129 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x426d44 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x426d48 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x426d48 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x426d48 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x426d4c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x426d4c | 70 |
| expr_141 | ExprNode | None (ram, 0x426d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x426d50 | 71 |
| expr_143 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | call | 0x426d58 | 72 |
| expr_145 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x426d5c | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x426d60 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x426d60 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_152 | StmtNode | return | 0x426d70 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426c94 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x1000004b, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8) | inferred |
| 1 | 0x426c94 | (unique, 0x1000004b, 8) = copy((const, 0x837355, 8)) | (unique, 0x1000004b, 8) | (const, 0x837355, 8) | inferred |
| 2 | 0x426ca0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x128, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x128, 8) | inferred |
| 3 | 0x426ca8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x426ca8 | if ((unique, 0x31600, 1)) goto (ram, 0x426cc8, 1) |  | (ram, 0x426cc8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x426cb8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x128, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x426cc0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x924da8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x924da8, 8) | inferred |
| 7 | 0x426cc4 | branch((ram, 0x426cdc, 1)) |  | (ram, 0x426cdc, 1) | inferred |
| 8 | 0x426ccc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x924bd0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x924bd0, 8) | inferred |
| 9 | 0x426cd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x426cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 11 | 0x426cd4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x426cd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x426cd8 | *((unique, 0x10000143, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 4) | exact |
| 14 | 0x426cd8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 15 | 0x426cd8 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x426cd8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 17 | 0x426cd8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x426cd8 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x426cd8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x426cd8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x4, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x4, 8) | inferred |
| 21 | 0x426cd8 | *((unique, 0x10000153, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 4) | exact |
| 22 | 0x426cdc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 23 | 0x426cdc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x426ce0 | *((unique, 0x10000083, 8)) = (unique, 0x1000015b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x1000015b, 8) | exact |
| 25 | 0x426ce0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x426ce0 | (unique, 0x1000015b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015b, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x426cec | (register, 0x4000, 1) = (ram, 0x42624c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x42624c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x426cf0 | if ((unique, 0x10000048, 1)) goto (ram, 0x426d60, 1) |  | (ram, 0x426d60, 1), (unique, 0x10000048, 1) | inferred |
| 29 | 0x426cf0 | (unique, 0x10000048, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000048, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x426cf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x426cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 32 | 0x426d04 | *((unique, 0x10000093, 8)) = (unique, 0x10000163, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x10000163, 8) | exact |
| 33 | 0x426d04 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x924be0, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x924be0, 8) | inferred |
| 34 | 0x426d04 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x426d04 | (unique, 0x10000163, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000053, 8) | inferred |
| 36 | 0x426d08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x426d08 | if ((unique, 0x31600, 1)) goto (ram, 0x426d18, 1) |  | (ram, 0x426d18, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x426d0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x426d10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x426d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 41 | 0x426d14 | branch((ram, 0x426d44, 1)) |  | (ram, 0x426d44, 1) | inferred |
| 42 | 0x426d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x426d18 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x426d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 45 | 0x426d1c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x426d1c | if ((unique, 0x31500, 1)) goto (ram, 0x426d44, 1) |  | (ram, 0x426d44, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x426d20 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x426d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x426d24 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x426d24 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x426d24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x426d28 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 53 | 0x426d2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x426d2c | (unique, 0x100000cb, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 55 | 0x426d2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 56 | 0x426d30 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x426d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x426d34 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x426d34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 60 | 0x426d38 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 61 | 0x426d3c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x426d40 | if ((register, 0x105, 1)) goto (ram, 0x426d24, 1) |  | (ram, 0x426d24, 1), (register, 0x105, 1) | inferred |
| 63 | 0x426d44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x426d44 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x426d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 66 | 0x426d48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x426d48 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x426d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 69 | 0x426d4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x426d4c | if ((unique, 0x31600, 1)) goto (ram, 0x426d54, 1) |  | (ram, 0x426d54, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x426d50 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x426d58 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x426d5c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x426d60 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 75 | 0x426d60 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 76 | 0x426d70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x426c78\n0x426ca8"]
    BB1["Block 1\n0x426cc8\n0x426cd8"]
    BB2["Block 2\n0x426cac\n0x426cc4"]
    BB3["Block 3\n0x426cdc\n0x426cf0"]
    BB4["Block 4\n0x426cf4\n0x426d08"]
    BB5["Block 5\n0x426d18\n0x426d1c"]
    BB6["Block 6\n0x426d20\n0x426d20"]
    BB7["Block 7\n0x426d24\n0x426d40"]
    BB8["Block 8\n0x426d0c\n0x426d14"]
    BB9["Block 9\n0x426d44\n0x426d4c"]
    BB10["Block 10\n0x426d50\n0x426d50"]
    BB11["Block 11\n0x426d54\n0x426d5c"]
    BB12["Block 12\n0x426d60\n0x426d70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426c78 | 0x426ca8 | 0 | 2 |
| 1 | 0x426cc8 | 0x426cd8 | 1 | 1 |
| 2 | 0x426cac | 0x426cc4 | 1 | 1 |
| 3 | 0x426cdc | 0x426cf0 | 2 | 2 |
| 4 | 0x426cf4 | 0x426d08 | 1 | 2 |
| 5 | 0x426d18 | 0x426d1c | 1 | 2 |
| 6 | 0x426d20 | 0x426d20 | 1 | 1 |
| 7 | 0x426d24 | 0x426d40 | 2 | 2 |
| 8 | 0x426d0c | 0x426d14 | 1 | 1 |
| 9 | 0x426d44 | 0x426d4c | 3 | 2 |
| 10 | 0x426d50 | 0x426d50 | 1 | 1 |
| 11 | 0x426d54 | 0x426d5c | 2 | 1 |
| 12 | 0x426d60 | 0x426d70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x426c78\n0x426cab"]
    BB1["Block 1\n0x426cac\n0x426cc7"]
    BB2["Block 2\n0x426cc8\n0x426cdb"]
    BB3["Block 3\n0x426cdc\n0x426cf3"]
    BB4["Block 4\n0x426cf4\n0x426d0b"]
    BB5["Block 5\n0x426d0c\n0x426d17"]
    BB6["Block 6\n0x426d18\n0x426d1f"]
    BB7["Block 7\n0x426d20\n0x426d23"]
    BB8["Block 8\n0x426d24\n0x426d43"]
    BB9["Block 9\n0x426d44\n0x426d4f"]
    BB10["Block 10\n0x426d50\n0x426d53"]
    BB11["Block 11\n0x426d54\n0x426d5f"]
    BB12["Block 12\n0x426d60\n0x426d73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426c78 | 0x426cab | 13 |
| 1 | 0x426cac | 0x426cc7 | 7 |
| 2 | 0x426cc8 | 0x426cdb | 5 |
| 3 | 0x426cdc | 0x426cf3 | 6 |
| 4 | 0x426cf4 | 0x426d0b | 6 |
| 5 | 0x426d0c | 0x426d17 | 3 |
| 6 | 0x426d18 | 0x426d1f | 2 |
| 7 | 0x426d20 | 0x426d23 | 1 |
| 8 | 0x426d24 | 0x426d43 | 8 |
| 9 | 0x426d44 | 0x426d4f | 3 |
| 10 | 0x426d50 | 0x426d53 | 1 |
| 11 | 0x426d54 | 0x426d5f | 3 |
| 12 | 0x426d60 | 0x426d73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| call_arg | callee: (ram, 0x42624c, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ZIP_FileCreate["ZIP_FileCreate"]
    ZIP_FileSet_caller["ZIP_FileSet"]
    ZIP_FileSet_caller --> ZIP_FileCreate
    ZIP_FileCreate_caller["ZIP_FileCreate"]
    ZIP_FileCreate_caller --> ZIP_FileCreate
    strstr_callee["strstr"]
    ZIP_FileCreate -->|"call"| strstr_callee
    operator_new_callee["operator.new"]
    ZIP_FileCreate -->|"call"| operator_new_callee
    memset_callee["memset"]
    ZIP_FileCreate -->|"call"| memset_callee
    Initialize_callee["Initialize"]
    ZIP_FileCreate -->|"call"| Initialize_callee
    free_callee["free"]
    ZIP_FileCreate -->|"call"| free_callee
    free_callee["free"]
    ZIP_FileCreate -->|"call"| free_callee
    free_callee["free"]
    ZIP_FileCreate -->|"call"| free_callee
    operator_delete_callee["operator.delete"]
    ZIP_FileCreate -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ZIP_FileSet` | `—` | `0x426f38` |
| `ZIP_FileCreate` | `—` | `0x326920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x426c94` | No | Yes | strstr |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x426ca0` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x426cb8` | No | Yes | memset |
| `Initialize` | `ZIPFile` | `0x42624c` | `0x426cec` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426d0c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426d30` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x426d50` | No | Yes | free |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x426d58` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944540` | — | — | DATA | No | Yes |
| `0x32692c` | ZIP_FileCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86d6f0` | — | — | INDIRECTION | No | Yes |
| `0x8a2d00` | — | — | DATA | No | Yes |
| `0x426f48` | ZIP_FileSet | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ZIP_FileCreate | — | WRITE | Yes | Yes |
