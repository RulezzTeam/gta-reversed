# Function: `OpenFromStorage`

> **Qualified Name:** `ZIPFile::OpenFromStorage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41be44` |
| **Signature** | `OSFile OpenFromStorage(char * filename, OSFileAccessType access)` |
| **Return Type** | `typedef OSFile void *` |
| **Namespace** | `ZIPFile` |
| **Class** | `ZIPFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x41be44` .. `0x41bef7` |

## Function Metadata

**Comment:**

LIBZipFile.cpp:444
DWARF DIE: 237a71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41be44
 * Qualified namespace: ZIPFile
 * Class / struct (namespace): ZIPFile
 * Signature: OSFile OpenFromStorage(char * filename, OSFileAccessType access)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindFromStorage @ 0x41ffac | ZIPFile
 * CALLEE: OS_FileOpen @ 0x41b7cc | (global)
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * CALLEE: OS_FileSetPosition @ 0x41bf34 | (global)
 * TYPE: OSFileError | OSFileError
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: OSFileAccessType | OSFileAccessType
 * TYPE: int | int
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: ZIPFile * | ZIPFile
 * TYPE: ZipEntry * | ZipEntry
 */

/* LIBZipFile.cpp:444
   DWARF DIE: 237a71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFile ZIPFile::OpenFromStorage(char *filename,OSFileAccessType access)

{
  ZipEntry *pZVar1;
  uint uVar2;
  uint uVar3;
  OSFileError OVar4;
  int iVar5;
  ZIPFile *local_48;
  OSFile local_38;
  
                    /* Unresolved local var: ZIPFile * zip@[???]
                       Unresolved local var: int index@[???] */
  uVar3 = FindFromStorage(filename,&local_48);
  if (uVar3 == 0xffffffff) {
    local_38 = (OSFile)0x0;
  }
  else {
    iVar5 = 0x15;
    do {
                    /* Begin: inline OSFile Open(ZIPFile * this, int index, OSFileAccessType access,
                       uint * size)
                       Unresolved local var: int attempts@[???]
                       Unresolved local var: OSFile subFile@[???]
                       Unresolved local var: OSFileError err@[???] */
      OVar4 = OS_FileOpen(OSFDA_Storage,&local_38,local_48->filename,access);
      if (OVar4 == OSFE_NoError) break;
                    /* Begin: inline void OS_ThreadSleep(int uS) */
      usleep(0x1e);
      iVar5 = iVar5 + -1;
    } while (1 < iVar5);
    pZVar1 = (local_48->entries).dataPtr + uVar3;
    uVar3 = pZVar1->offset;
    uVar2 = pZVar1->length;
                    /* Begin: inline void OS_FileSubHandle(OSFile file, int offset, int length)
                       Unresolved local var: AndroidFile * aFile@[???] */
    OS_FileSetPosition(local_38,uVar3);
    *(uint *)((long)local_38 + 0x30) = uVar2;
    *(uint *)((long)local_38 + 0x34) = *(int *)((long)local_38 + 0x34) + uVar3;
  }
  return local_38;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41be60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41be64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x41be64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41be64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41be6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x41be70` | **CBRANCH** | `` | `(ram, 0x41bed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41be78` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 7 | `0x41be7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41be80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x41be80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x41be80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x41be90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 12 | `0x41be90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41be94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x41be94` | **CBRANCH** | `` | `(ram, 0x41beac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x41be9c` | **CALL** | `` | `(ram, 0x32f090, 8), (const, 0x1e, 4)` | Direct function call |
| 16 | `0x41be9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41bea0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x41bea8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 19 | `0x41bea8` | **CBRANCH** | `` | `(ram, 0x41be80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41beac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x41beac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x41beac` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41beac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x41beb4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x41beb4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x41beb8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 27 | `0x41beb8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x41beb8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x41beb8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x41bec4` | **CALL** | `` | `(ram, 0x41bf34, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x47c00, 4)` | Direct function call |
| 31 | `0x41bec8` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x34, 8)` | Integer addition |
| 32 | `0x41bec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x41bec8` | **CAST** | `(unique, 0x1000007c, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Type cast without changing bit representation |
| 34 | `0x41bec8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 35 | `0x41becc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 36 | `0x41bed0` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x30, 8)` | Integer addition |
| 37 | `0x41bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 38 | `0x41bed0` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x34, 8)` | Integer addition |
| 39 | `0x41bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 40 | `0x41bed0` | **CAST** | `(unique, 0x1000008c, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Type cast without changing bit representation |
| 41 | `0x41bed0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 42 | `0x41bed0` | **CAST** | `(unique, 0x1000009c, 8)` | `(stack, 0xffffffffffffffc8, 8)` | Type cast without changing bit representation |
| 43 | `0x41bed0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 44 | `0x41bed4` | **BRANCH** | `` | `(ram, 0x41bedc, 1)` | Unconditional jump to target address |
| 45 | `0x41bed8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x41bedc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x41bedc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41bef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar4 | (register, 0x4000, 4) | ? | — | 72 | 73 | 1 |
| filename | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| uVar3 | (unique, 0x47c00, 4) | ? | — | 111 | 128 | 17 |
| uVar3 | (register, 0x4000, 4) | ? | — | 37 | 100 | 63 |
| access | (register, 0x4008, 4) | ? | — | 72 | 72 | 0 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 80 | 388 | 308 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 80 | 388 | 308 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 388 | 389 | 1 |
| local_38 | (register, 0x4098, 8) | ? | — | 139 | 357 | 218 |
| local_38 | (register, 0x4098, 8) | ? | — | 169 | 357 | 188 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 411 | 411 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 411 | 416 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 412 | 416 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 412 | 417 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 413 | 417 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 121 | 473 | 352 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 397 | 397 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 397 | 463 | 66 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 114 | 135 | 21 |
| pZVar1 | (unique, 0x22800, 8) | ? | — | 465 | 467 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| access | OSFileAccessType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| filename | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40b8, 4) | 0x41be80 | INT_ADD@0x41bea0 |
| local_38 | (register, 0x4098, 8) | 0x41bedc | COPY@0x41bedc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x41be80 | INDIRECT@0x41be90 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x41beac | CALL@0x41bec4, CAST@0x41bec8, CAST@0x41bed0, CAST@0x41bed0, MULTIEQUAL@0x41bedc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 47

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41be44 | — |
| block_1 | BlockNode | B1 | 0x41bed8 | — |
| block_2 | BlockNode | B2 | 0x41be74 | — |
| block_3 | BlockNode | B3 | 0x41be80 | — |
| block_4 | BlockNode | B4 | 0x41be98 | — |
| block_5 | BlockNode | B5 | 0x41beac | — |
| block_6 | BlockNode | B6 | 0x41bedc | — |
| stmt_0 | StmtNode | assignment | 0x41be60 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x41be64 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x41be64 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41be64 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41be6c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x41be70 | 5 |
| expr_11 | ExprNode | None (ram, 0x41bed8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41be78 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 4) (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41be7c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41be80 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41be80 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x41be80 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41be90 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x41be90 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41be94 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x41be94 | 14 |
| expr_29 | ExprNode | None (ram, 0x41beac, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x41be9c | 15 |
| expr_31 | ExprNode | None (ram, 0x32f090, 8), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41be9c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41bea0 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41bea8 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x41bea8 | 19 |
| expr_39 | ExprNode | None (ram, 0x41be80, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | load | 0x41beac | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41beac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x41beac | 22 |
| expr_45 | ExprNode | (unique, 0x1000004c, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41beac | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41beb4 | 24 |
| expr_49 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41beb4 | 25 |
| expr_51 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_52 | StmtNode | load | 0x41beb8 | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_54 | StmtNode | load | 0x41beb8 | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41beb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41beb8 | 29 |
| expr_59 | ExprNode | (unique, 0x47f00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | call | 0x41bec4 | 30 |
| expr_61 | ExprNode | None (ram, 0x41bf34, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x47c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41bec8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | load | 0x41bec8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41bec8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41bec8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41becc | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41bed0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | store | 0x41bed0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41bed0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | store | 0x41bed0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41bed0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008c, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41bed0 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000094, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41bed0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009c, 8) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41bed0 | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x41bed4 | 44 |
| expr_89 | ExprNode | None (ram, 0x41bedc, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x41bed8 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41bedc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41bedc | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4098, 8) | — | — |
| stmt_96 | StmtNode | return | 0x41bef4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41be60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 1 | 0x41be64 | (register, 0x4000, 4) = (ram, 0x41ffac, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x41ffac, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x41be64 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x25, 4) | inferred |
| 3 | 0x41be64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x25, 4) | inferred |
| 4 | 0x41be6c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x41be70 | if ((register, 0x108, 1)) goto (ram, 0x41bed8, 1) |  | (ram, 0x41bed8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x41be78 | (register, 0x40b8, 4) = copy((const, 0x15, 4)) | (register, 0x40b8, 4) | (const, 0x15, 4) | inferred |
| 7 | 0x41be7c | (unique, 0x23700, 8) = ptrsub((stack, 0xffffffffffffffb8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x18, 8) | inferred |
| 8 | 0x41be80 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x41be80 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 10 | 0x41be80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 11 | 0x41be90 | (register, 0x4000, 4) = (ram, 0x41b7cc, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x41b7cc, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 12 | 0x41be90 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | inferred |
| 13 | 0x41be94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x41be94 | if ((unique, 0x31500, 1)) goto (ram, 0x41beac, 1) |  | (ram, 0x41beac, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x41be9c | (ram, 0x32f090, 8)((const, 0x1e, 4)) |  | (ram, 0x32f090, 8), (const, 0x1e, 4) | inferred |
| 16 | 0x41be9c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4) | inferred |
| 17 | 0x41bea0 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 18 | 0x41bea8 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x41bea8 | if ((unique, 0x2800, 1)) goto (ram, 0x41be80, 1) |  | (ram, 0x41be80, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x41beac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x41beac | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x41beac | (unique, 0x1000004c, 8) = ptrsub((stack, 0xffffffffffffffb8, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8, 8) | inferred |
| 23 | 0x41beac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 24 | 0x41beb4 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x41beb4 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 26 | 0x41beb8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 27 | 0x41beb8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x41beb8 | (unique, 0x10000064, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 29 | 0x41beb8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 30 | 0x41bec4 | (ram, 0x41bf34, 8)((stack, 0xffffffffffffffc8, 8), (unique, 0x47c00, 4)) |  | (ram, 0x41bf34, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x47c0... | inferred |
| 31 | 0x41bec8 | (unique, 0x10000084, 8) = (unique, 0x1000007c, 8) + (const, 0x34, 8) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x34, 8) | exact |
| 32 | 0x41bec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x41bec8 | (unique, 0x1000007c, 8) = cast((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000007c, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 34 | 0x41bec8 | (unique, 0xc000, 8) = cast((unique, 0x10000084, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8) | inferred |
| 35 | 0x41becc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 36 | 0x41bed0 | (unique, 0x10000094, 8) = (unique, 0x1000008c, 8) + (const, 0x30, 8) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x30, 8) | exact |
| 37 | 0x41bed0 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 38 | 0x41bed0 | (unique, 0x100000a4, 8) = (unique, 0x1000009c, 8) + (const, 0x34, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x34, 8) | exact |
| 39 | 0x41bed0 | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 40 | 0x41bed0 | (unique, 0x1000008c, 8) = cast((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000008c, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x41bed0 | (unique, 0xef00, 8) = cast((unique, 0x10000094, 8)) | (unique, 0xef00, 8) | (unique, 0x10000094, 8) | inferred |
| 42 | 0x41bed0 | (unique, 0x1000009c, 8) = cast((stack, 0xffffffffffffffc8, 8)) | (unique, 0x1000009c, 8) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 43 | 0x41bed0 | (unique, 0x73e00, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000a4, 8) | inferred |
| 44 | 0x41bed4 | branch((ram, 0x41bedc, 1)) |  | (ram, 0x41bedc, 1) | inferred |
| 45 | 0x41bed8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x41bedc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x41bedc | (register, 0x4098, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4098, 8) | inferred |
| 48 | 0x41bef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41be44\n0x41be70"]
    BB1["Block 1\n0x41bed8\n0x41bed8"]
    BB2["Block 2\n0x41be74\n0x41be7c"]
    BB3["Block 3\n0x41be80\n0x41be94"]
    BB4["Block 4\n0x41be98\n0x41bea8"]
    BB5["Block 5\n0x41beac\n0x41bed4"]
    BB6["Block 6\n0x41bedc\n0x41bef4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41be44 | 0x41be70 | 0 | 2 |
| 1 | 0x41bed8 | 0x41bed8 | 1 | 1 |
| 2 | 0x41be74 | 0x41be7c | 1 | 1 |
| 3 | 0x41be80 | 0x41be94 | 2 | 2 |
| 4 | 0x41be98 | 0x41bea8 | 1 | 2 |
| 5 | 0x41beac | 0x41bed4 | 2 | 1 |
| 6 | 0x41bedc | 0x41bef4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41be44\n0x41be73"]
    BB1["Block 1\n0x41be74\n0x41be7f"]
    BB2["Block 2\n0x41be80\n0x41be97"]
    BB3["Block 3\n0x41be98\n0x41beab"]
    BB4["Block 4\n0x41beac\n0x41bed7"]
    BB5["Block 5\n0x41bed8\n0x41bedb"]
    BB6["Block 6\n0x41bedc\n0x41bef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41be44 | 0x41be73 | 12 |
| 1 | 0x41be74 | 0x41be7f | 3 |
| 2 | 0x41be80 | 0x41be97 | 6 |
| 3 | 0x41be98 | 0x41beab | 5 |
| 4 | 0x41beac | 0x41bed7 | 11 |
| 5 | 0x41bed8 | 0x41bedb | 1 |
| 6 | 0x41bedc | 0x41bef7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | access | OSFileAccessType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ffac, 8) |
| call_arg | callee: (ram, 0x41b7cc, 8) |
| call_arg | callee: (ram, 0x32f090, 8) |
| call_arg | callee: (ram, 0x41bf34, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFromStorage["OpenFromStorage"]
    FindFromStorage_callee["FindFromStorage"]
    OpenFromStorage -->|"call"| FindFromStorage_callee
    OS_FileOpen_callee["OS_FileOpen"]
    OpenFromStorage -->|"call"| OS_FileOpen_callee
    usleep_callee["usleep"]
    OpenFromStorage -->|"call"| usleep_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    OpenFromStorage -->|"call"| OS_FileSetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` | `0x41be64` | No | No |  |
| `OS_FileOpen` | `—` | `0x41b7cc` | `0x41be90` | No | No |  |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x41be9c` | No | Yes | usleep |
| `OS_FileSetPosition` | `—` | `0x41bf34` | `0x41bec4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cec0` | — | — | INDIRECTION | No | Yes |
| `0x8a0af8` | — | — | DATA | No | Yes |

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
