# Function: `Open`

> **Qualified Name:** `ZIPFile::Open`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426b64` |
| **Signature** | `OSFile Open(ZIPFile * this, int index, OSFileAccessType access, uint * size)` |
| **Return Type** | `typedef OSFile void *` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x426b64` .. `0x426c1b` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:308
DWARF DIE: 243e0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: OSFile Open(ZIPFile * this, int index, OSFileAccessType access, uint * size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x426b64
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: OSFile Open(ZIPFile * this, int index, OSFileAccessType access, uint * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x41b7cc | (global)
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: OSFileAccessType | OSFileAccessType
 * TYPE: ZipEntry * | ZipEntry
 * TYPE: uint * | uint
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: OSFileError | OSFileError
 */

/* LIBZipFile.cpp:308
   DWARF DIE: 243e0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: OSFile Open(ZIPFile * this, int index, OSFileAccessType access, uint *
   size) */

OSFile __thiscall ZIPFile::Open(ZIPFile *this,int index,OSFileAccessType access,uint *size)

{
  ZipEntry *pZVar1;
  uint position;
  uint uVar2;
  OSFileError OVar3;
  int iVar4;
  OSFile local_48;
  
  iVar4 = 0x15;
  do {
    OVar3 = OS_FileOpen(OSFDA_Storage,&local_48,this->filename,access);
    if (OVar3 == OSFE_NoError) break;
                    /* Begin: inline void OS_ThreadSleep(int uS) */
    usleep(0x1e);
    iVar4 = iVar4 + -1;
  } while (1 < iVar4);
                    /* Begin: inline ZipEntry * operator[](OSArray<ZIPFile::ZipEntry> * this, uint
                       index) */
  pZVar1 = (this->entries).dataPtr + (uint)index;
  position = pZVar1->offset;
  uVar2 = pZVar1->length;
                    /* Begin: inline void OS_FileSubHandle(OSFile file, int offset, int length)
                       Unresolved local var: AndroidFile * aFile@[???] */
  OS_FileSetPosition(local_48,position);
  *(uint *)((long)local_48 + 0x30) = uVar2;
  *(uint *)((long)local_48 + 0x34) = *(int *)((long)local_48 + 0x34) + position;
  if (size != (uint *)0x0) {
    *size = (this->entries).dataPtr[(uint)index].length;
  }
  return local_48;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426b88` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x1000009c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x426b88` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000d0, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x426b88` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x426b88` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x426b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x426b90` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 6 | `0x426b94` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x426b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x426b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x426ba4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 10 | `0x426ba4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x426ba8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x426ba8` | **CBRANCH** | `` | `(ram, 0x426bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x426bb0` | **CALL** | `` | `(ram, 0x32f090, 8), (const, 0x1e, 4)` | Direct function call |
| 14 | `0x426bb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x426bb4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x426bbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 17 | `0x426bbc` | **CBRANCH** | `` | `(ram, 0x426b94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x426bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x426bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x426bc0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x426bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x426bc8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x426bcc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 24 | `0x426bcc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 25 | `0x426bcc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x426bcc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x426bd8` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x47c00, 4)` | Direct function call |
| 28 | `0x426bdc` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x34, 8)` | Integer addition |
| 29 | `0x426bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x426bdc` | **CAST** | `(unique, 0x100000a0, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 31 | `0x426bdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 32 | `0x426be0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 33 | `0x426be4` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x30, 8)` | Integer addition |
| 34 | `0x426be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 35 | `0x426be4` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x34, 8)` | Integer addition |
| 36 | `0x426be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 37 | `0x426be4` | **CAST** | `(unique, 0x100000b0, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 38 | `0x426be4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 39 | `0x426be4` | **CAST** | `(unique, 0x100000c0, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 40 | `0x426be4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 41 | `0x426be8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x426be8` | **CBRANCH** | `` | `(ram, 0x426c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x426bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x426bec` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x426bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x426bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x426bf8` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x426bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x426bfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x426c00` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 51 | `0x426c18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 352 | 352 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 349 | 352 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 349 | 353 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 350 | 353 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 105 | 416 | 311 |
| index | (register, 0x4008, 4) | ? | — | 411 | 418 | 7 |
| access | (register, 0x4010, 4) | ? | — | 56 | 56 | 0 |
| pZVar1 | (unique, 0x22800, 8) | ? | — | 399 | 401 | 2 |
| size | (register, 0x4018, 8) | ? | — | 122 | 139 | 17 |
| this | (register, 0x4000, 8) | ? | — | 395 | 402 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 98 | 119 | 21 |
| position | (unique, 0x47c00, 4) | ? | — | 95 | 112 | 17 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 64 | 339 | 275 |
| iVar4 | (register, 0x40c0, 4) | ? | — | 64 | 339 | 275 |
| iVar4 | (register, 0x40c0, 4) | ? | — | 339 | 340 | 1 |
| OVar3 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |
| access | OSFileAccessType | 1 |
| size | uint * | 1 |
| this | ZIPFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | ZIPFile * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426b94 | INDIRECT@0x426ba4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x426bc0 | CALL@0x426bd8, CAST@0x426bdc, CAST@0x426be4, CAST@0x426be4, COPY@0x426c00 |
| iVar4 | (register, 0x40c0, 4) | 0x426b94 | INT_ADD@0x426bb4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x426b64 | — |
| block_1 | BlockNode | B1 | 0x426b94 | — |
| block_2 | BlockNode | B2 | 0x426bac | — |
| block_3 | BlockNode | B3 | 0x426bc0 | — |
| block_4 | BlockNode | B4 | 0x426bec | — |
| block_5 | BlockNode | B5 | 0x426c00 | — |
| stmt_0 | StmtNode | assignment | 0x426b88 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000009c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x426b88 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x426b88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x426b88 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x426b8c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x426b90 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 4) (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x426b94 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x426b94 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x426b94 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x426ba4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x426ba4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x426ba8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x426ba8 | 12 |
| expr_25 | ExprNode | None (ram, 0x426bc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x426bb0 | 13 |
| expr_27 | ExprNode | None (ram, 0x32f090, 8), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x426bb0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x426bb4 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x426bbc | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x426bbc | 17 |
| expr_35 | ExprNode | None (ram, 0x426b94, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | load | 0x426bc0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x426bc0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x426bc0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x426bc0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x426bc8 | 22 |
| expr_45 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | load | 0x426bcc | 23 |
| expr_47 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | load | 0x426bcc | 24 |
| expr_49 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x426bcc | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x426bcc | 26 |
| expr_53 | ExprNode | (unique, 0x47f00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x426bd8 | 27 |
| expr_55 | ExprNode | None (ram, 0x41bf34, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x426bdc | 28 |
| expr_57 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | load | 0x426bdc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x426bdc | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x426bdc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x426be0 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x426be4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | store | 0x426be4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x426be4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x34, 8) | — | — |
| stmt_72 | StmtNode | store | 0x426be4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x426be4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b0, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x426be4 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x426be4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c0, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x426be4 | 40 |
| expr_81 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x426be8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x426be8 | 42 |
| expr_85 | ExprNode | None (ram, 0x426c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x426bec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x426bec | 44 |
| expr_89 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x426bec | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x426bf8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x426bf8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x426bf8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x426bfc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x426c00 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x426c18 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x426b88 | (register, 0x40a0, 8) = int_zext((unique, 0x1000009c, 4)) | (register, 0x40a0, 8) | (unique, 0x1000009c, 4) | inferred |
| 1 | 0x426b88 | (register, 0x40a0, 8) = int_zext((unique, 0x100000d0, 4)) | (register, 0x40a0, 8) | (unique, 0x100000d0, 4) | inferred |
| 2 | 0x426b88 | (unique, 0x1000009c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000009c, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x426b88 | (unique, 0x100000d0, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000d0, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x426b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x426b90 | (register, 0x40c0, 4) = copy((const, 0x15, 4)) | (register, 0x40c0, 4) | (const, 0x15, 4) | inferred |
| 6 | 0x426b94 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x78c00, 4) | inferred |
| 7 | 0x426b94 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 8 | 0x426b94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 9 | 0x426ba4 | (register, 0x4000, 4) = (ram, 0x41b7cc, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 10 | 0x426ba4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x38, 4) | inferred |
| 11 | 0x426ba8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x426ba8 | if ((unique, 0x31500, 1)) goto (ram, 0x426bc0, 1) |  | (ram, 0x426bc0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x426bb0 | (ram, 0x32f090, 8)((const, 0x1e, 4)) |  | (ram, 0x32f090, 8), (const, 0x1e, 4) | inferred |
| 14 | 0x426bb0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | inferred |
| 15 | 0x426bb4 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x426bbc | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x426bbc | if ((unique, 0x2800, 1)) goto (ram, 0x426b94, 1) |  | (ram, 0x426b94, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x426bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x426bc0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 20 | 0x426bc0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x426bc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x426bc8 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 23 | 0x426bcc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 24 | 0x426bcc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 25 | 0x426bcc | (unique, 0x10000054, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 26 | 0x426bcc | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 27 | 0x426bd8 | (ram, 0x41bf34, 8)((stack, 0xffffffffffffffb8, 8), (unique, 0x47c00, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x47c0... | inferred |
| 28 | 0x426bdc | (unique, 0x100000a8, 8) = (unique, 0x100000a0, 8) + (const, 0x34, 8) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x34, 8) | exact |
| 29 | 0x426bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x426bdc | (unique, 0x100000a0, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000a0, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 31 | 0x426bdc | (unique, 0xc000, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8) | inferred |
| 32 | 0x426be0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 33 | 0x426be4 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x30, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x30, 8) | exact |
| 34 | 0x426be4 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 35 | 0x426be4 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x34, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x34, 8) | exact |
| 36 | 0x426be4 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 37 | 0x426be4 | (unique, 0x100000b0, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000b0, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 38 | 0x426be4 | (unique, 0xef00, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b8, 8) | inferred |
| 39 | 0x426be4 | (unique, 0x100000c0, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000c0, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 40 | 0x426be4 | (unique, 0x73e00, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c8, 8) | inferred |
| 41 | 0x426be8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x426be8 | if ((unique, 0x31600, 1)) goto (ram, 0x426c00, 1) |  | (ram, 0x426c00, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x426bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x426bec | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x426bec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 46 | 0x426bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x426bf8 | (unique, 0x1000007c, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 48 | 0x426bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x4, 8) | inferred |
| 49 | 0x426bfc | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x426c00 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 51 | 0x426c18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x426b64\n0x426b90"]
    BB1["Block 1\n0x426b94\n0x426ba8"]
    BB2["Block 2\n0x426bac\n0x426bbc"]
    BB3["Block 3\n0x426bc0\n0x426be8"]
    BB4["Block 4\n0x426bec\n0x426bfc"]
    BB5["Block 5\n0x426c00\n0x426c18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426b64 | 0x426b90 | 0 | 1 |
| 1 | 0x426b94 | 0x426ba8 | 2 | 2 |
| 2 | 0x426bac | 0x426bbc | 1 | 2 |
| 3 | 0x426bc0 | 0x426be8 | 2 | 2 |
| 4 | 0x426bec | 0x426bfc | 1 | 1 |
| 5 | 0x426c00 | 0x426c18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x426b64\n0x426b93"]
    BB1["Block 1\n0x426b94\n0x426bab"]
    BB2["Block 2\n0x426bac\n0x426bbf"]
    BB3["Block 3\n0x426bc0\n0x426beb"]
    BB4["Block 4\n0x426bec\n0x426bff"]
    BB5["Block 5\n0x426c00\n0x426c1b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x426b64 | 0x426b93 | 12 |
| 1 | 0x426b94 | 0x426bab | 6 |
| 2 | 0x426bac | 0x426bbf | 5 |
| 3 | 0x426bc0 | 0x426beb | 11 |
| 4 | 0x426bec | 0x426bff | 5 |
| 5 | 0x426c00 | 0x426c1b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |
| parameter | access | OSFileAccessType |
| parameter | size | uint * |
| parameter | this | ZIPFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b7cc, 8) |
| call_arg | callee: (ram, 0x32f090, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Open["Open"]
    OS_FileOpen_callee["OS_FileOpen"]
    Open -->|"call"| OS_FileOpen_callee
    usleep_callee["usleep"]
    Open -->|"call"| usleep_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Open -->|"call"| OS_FileSetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x41b7cc` | `0x426ba4` | No | No |  |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x426bb0` | No | Yes | usleep |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x426bd8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d6e0` | — | — | INDIRECTION | No | Yes |
| `0x8a2cb0` | — | — | DATA | No | Yes |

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
