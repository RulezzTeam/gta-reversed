# Function: `AsyncFlush`

> **Qualified Name:** `AndroidFile::AsyncFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4365dc` |
| **Signature** | `OSFileError AsyncFlush(AndroidFile * this)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `AndroidFile` |
| **Class** | `AndroidFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4365dc` .. `0x4366ab` |

## Function Metadata

**Comment:**

ANDFile.cpp:178
DWARF DIE: 237edd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: OSFileError AsyncFlush(AndroidFile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4365dc
 * Qualified namespace: AndroidFile
 * Class / struct (namespace): AndroidFile
 * Signature: OSFileError AsyncFlush(AndroidFile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: AndroidFile * | AndroidFile
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

/* ANDFile.cpp:178
   DWARF DIE: 237edd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: OSFileError AsyncFlush(AndroidFile * this) */

OSFileError __thiscall AndroidFile::AsyncFlush(AndroidFile *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__ptr;
  FILE *__stream;
  
                    /* Begin: inline void AsyncFileLock(void) */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(fileMutex);
  __ptr = this->readBuffer;
  if (__ptr != (char *)0x0) {
    iVar1 = this->numReadBytes;
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    __stream = *(FILE **)((long)this->readFileHandle + 8);
    if (*(int *)this->readFileHandle == 1) {
      fread(__ptr,1,(long)iVar1,__stream);
    }
    else {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: int avail@[???]
                       Unresolved local var: jint readLength@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar2 = AAsset_getLength(__stream);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar3 = AAsset_getLength(__stream);
      iVar4 = AAsset_getRemainingLength(__stream);
      iVar2 = (iVar4 - iVar3) + iVar2;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
      AAsset_read(__stream,__ptr,(long)iVar2);
    }
    this->readBuffer = (char *)0x0;
  }
                    /* Begin: inline void AsyncFileUnlock(void) */
  pthread_mutex_unlock(fileMutex);
  return OSFE_NoError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x436608` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 1 | `0x436608` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43660c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43660c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x436610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x436610` | **CBRANCH** | `` | `(ram, 0x436688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x436614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 7 | `0x436614` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x436618` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x436618` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x436618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43661c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 12 | `0x43661c` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x436620` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x436620` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x436620` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x436620` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 17 | `0x436624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 18 | `0x436628` | **CBRANCH** | `` | `(ram, 0x436644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x43663c` | **CALL** | `` | `(ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (register...` | Direct function call |
| 20 | `0x43663c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x436640` | **BRANCH** | `` | `(ram, 0x436684, 1)` | Unconditional jump to target address |
| 22 | `0x436648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 23 | `0x436648` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x436654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 25 | `0x436654` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x436660` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40a8, 8)` | Direct function call |
| 27 | `0x436660` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x436664` | **INT_SUB** | `(unique, 0x10000051, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 29 | `0x436668` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x10000051, 4), (register, 0x4000, 4)` | Integer addition |
| 30 | `0x436670` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4cd00, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x436670` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x436670` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x436670` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 34 | `0x436670` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x4cd00, 4)` | Direct copy/assignment of a value |
| 35 | `0x436674` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x436680` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 37 | `0x436680` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x436684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x436684` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x436684` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x436684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x436688` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x43668c` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 44 | `0x43668c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4366a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x4366a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x4366a8` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 464 | 468 | 4 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 50 | 470 | 420 |
| iVar2 | (unique, 0x3b500, 4) | ? | — | 149 | 443 | 294 |
| iVar2 | (unique, 0x10000091, 4) | ? | — | 443 | 469 | 26 |
| iVar2 | (unique, 0x10000095, 4) | ? | — | 443 | 470 | 27 |
| iVar2 | (register, 0x4000, 4) | ? | — | 116 | 129 | 13 |
| iVar2 | (register, 0x4040, 4) | ? | — | 129 | 469 | 340 |
| iVar3 | (register, 0x4000, 4) | ? | — | 120 | 125 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 124 | 125 | 1 |
| __ptr | (register, 0x40a0, 8) | ? | — | 44 | 153 | 109 |
| __stream | (register, 0x40a8, 8) | ? | — | 56 | 153 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AndroidFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b500, 4) | 0x436670 | INT_SEXT@0x436674 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4365dc | — |
| block_1 | BlockNode | B1 | 0x436614 | — |
| block_2 | BlockNode | B2 | 0x436644 | — |
| block_3 | BlockNode | B3 | 0x436670 | — |
| block_4 | BlockNode | B4 | 0x436670 | — |
| block_5 | BlockNode | B5 | 0x43662c | — |
| block_6 | BlockNode | B6 | 0x436684 | — |
| block_7 | BlockNode | B7 | 0x436688 | — |
| stmt_0 | StmtNode | call | 0x436608 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x436608 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43660c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43660c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x436610 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x436610 | 5 |
| expr_11 | ExprNode | None (ram, 0x436688, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x436614 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x436614 | 7 |
| expr_15 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x436618 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x436618 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x436618 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43661c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43661c | 12 |
| expr_25 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x436620 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x436620 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x436620 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x436620 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x436624 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x436628 | 18 |
| expr_37 | ExprNode | None (ram, 0x436644, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x43663c | 19 |
| expr_39 | ExprNode | None (ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x43663c | 20 |
| expr_41 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x436640 | 21 |
| expr_43 | ExprNode | None (ram, 0x436684, 1) | — | — |
| stmt_44 | StmtNode | call | 0x436648 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x436648 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x74, 4) | — | — |
| stmt_48 | StmtNode | call | 0x436654 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x436654 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x78, 4) | — | — |
| stmt_52 | StmtNode | call | 0x436660 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x436660 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x7c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x436664 | 28 |
| expr_57 | ExprNode | (unique, 0x10000051, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x436668 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x10000051, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x436670 | 30 |
| expr_61 | ExprNode | (unique, 0x4100, 1) (unique, 0x4cd00, 4), (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x436670 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x436670 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 4) (unique, 0x10000091, 4), (unique, 0x10000095, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x436670 | 33 |
| expr_67 | ExprNode | (unique, 0x10000091, 4) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x436670 | 34 |
| expr_69 | ExprNode | (unique, 0x10000095, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x436674 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_72 | StmtNode | call | 0x436680 | 36 |
| expr_73 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_74 | StmtNode | assignment | 0x436680 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x99, 4) | — | — |
| stmt_76 | StmtNode | store | 0x436684 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x436684 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x436684 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x436684 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x436688 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_86 | StmtNode | call | 0x43668c | 43 |
| expr_87 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43668c | 44 |
| expr_89 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | return | 0x4366a8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4366a8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4366a8 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x436608 | (ram, 0x326d00, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | inferred |
| 1 | 0x436608 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2a, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2a, 4) | inferred |
| 2 | 0x43660c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43660c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x436610 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x436610 | if ((unique, 0x31600, 1)) goto (ram, 0x436688, 1) |  | (ram, 0x436688, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x436614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 7 | 0x436614 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x436618 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x436618 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x436618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x43661c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 12 | 0x43661c | (unique, 0x10000099, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x436620 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x436620 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (const, 0x8, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | exact |
| 15 | 0x436620 | (unique, 0x100000a1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x436620 | (unique, 0xc200, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8) | inferred |
| 17 | 0x436624 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 18 | 0x436628 | if ((register, 0x108, 1)) goto (ram, 0x436644, 1) |  | (ram, 0x436644, 1), (register, 0x108, 1) | inferred |
| 19 | 0x43663c | (ram, 0x3294a0, 8)((register, 0x40a0, 8), (const, 0x1, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x3294a0, 8), (register, 0x40a0, 8), (const, 0x1, 8), (regist... | inferred |
| 20 | 0x43663c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x4a, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x4a, 4) | inferred |
| 21 | 0x436640 | branch((ram, 0x436684, 1)) |  | (ram, 0x436684, 1) | inferred |
| 22 | 0x436648 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a8, 8) | inferred |
| 23 | 0x436648 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x74, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x74, 4) | inferred |
| 24 | 0x436654 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x436654 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x78, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x78, 4) | inferred |
| 26 | 0x436660 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x436660 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x7c, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x7c, 4) | inferred |
| 28 | 0x436664 | (unique, 0x10000051, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x10000051, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 29 | 0x436668 | (register, 0x4040, 4) = (unique, 0x10000051, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x10000051, 4), (register, 0x4000, 4) | exact |
| 30 | 0x436670 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4cd00, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (unique, 0x4cd00, 4), (register, 0x4040, 4) | inferred |
| 31 | 0x436670 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 32 | 0x436670 | (unique, 0x3b500, 4) = phi((unique, 0x10000091, 4), (unique, 0x10000095, 4)) | (unique, 0x3b500, 4) | (unique, 0x10000091, 4), (unique, 0x10000095, 4) | inferred |
| 33 | 0x436670 | (unique, 0x10000091, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000091, 4) | (register, 0x4040, 4) | inferred |
| 34 | 0x436670 | (unique, 0x10000095, 4) = copy((unique, 0x4cd00, 4)) | (unique, 0x10000095, 4) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x436674 | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 36 | 0x436680 | (ram, 0x31cd40, 8)((register, 0x40a8, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31cd40, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (... | inferred |
| 37 | 0x436680 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x99, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x99, 4) | inferred |
| 38 | 0x436684 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x436684 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x4e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x4e, 4) | inferred |
| 40 | 0x436684 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 41 | 0x436684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x436688 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 43 | 0x43668c | (ram, 0x31c990, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | inferred |
| 44 | 0x43668c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x52, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x52, 4) | inferred |
| 45 | 0x4366a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x4366a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x4366a8 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4365dc\n0x436610"]
    BB1["Block 1\n0x436614\n0x436628"]
    BB2["Block 2\n0x436644\n0x436670"]
    BB3["Block 3\n0x436670\n0x436670"]
    BB4["Block 4\n0x436670\n0x436680"]
    BB5["Block 5\n0x43662c\n0x436640"]
    BB6["Block 6\n0x436684\n0x436684"]
    BB7["Block 7\n0x436688\n0x4366a8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4365dc | 0x436610 | 0 | 2 |
| 1 | 0x436614 | 0x436628 | 1 | 2 |
| 2 | 0x436644 | 0x436670 | 1 | 2 |
| 3 | 0x436670 | 0x436670 | 1 | 1 |
| 4 | 0x436670 | 0x436680 | 2 | 1 |
| 5 | 0x43662c | 0x436640 | 1 | 1 |
| 6 | 0x436684 | 0x436684 | 2 | 1 |
| 7 | 0x436688 | 0x4366a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4365dc\n0x436613"]
    BB1["Block 1\n0x436614\n0x43662b"]
    BB2["Block 2\n0x43662c\n0x436643"]
    BB3["Block 3\n0x436644\n0x436683"]
    BB4["Block 4\n0x436684\n0x436687"]
    BB5["Block 5\n0x436688\n0x4366ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4365dc | 0x436613 | 14 |
| 1 | 0x436614 | 0x43662b | 6 |
| 2 | 0x43662c | 0x436643 | 6 |
| 3 | 0x436644 | 0x436683 | 16 |
| 4 | 0x436684 | 0x436687 | 1 |
| 5 | 0x436688 | 0x4366ab | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AndroidFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AsyncFlush["AsyncFlush"]
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> AsyncFlush
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AsyncFlush -->|"call"| pthread_mutex_lock_callee
    fread_callee["fread"]
    AsyncFlush -->|"call"| fread_callee
    AAsset_getLength_callee["AAsset_getLength"]
    AsyncFlush -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    AsyncFlush -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    AsyncFlush -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    AsyncFlush -->|"call"| AAsset_read_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AsyncFlush -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x31e320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x436608` | No | Yes | pthread_mutex_lock |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x43663c` | No | Yes | fread |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x436648` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x436654` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x436660` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x436680` | No | Yes | AAsset_read |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x43668c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940240` | — | — | DATA | No | Yes |
| `0x31e32c` | AndroidFile::AsyncFlush | AndroidFile | COMPUTED_CALL | Yes | Yes |
| `0x86dd98` | — | — | INDIRECTION | No | Yes |
| `0x8a0b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | AndroidFile::AsyncFlush | AndroidFile | WRITE | Yes | Yes |

## Class Context: `AndroidFile`

```mermaid
classDiagram
    class AndroidFile {
        NvFile * readFileHandle
        FILE * writeFileHandle
        bool fileAsync
        bool justCreated
        char * readBuffer
        UpdateRead()
        AsyncFlush()
        UpdateRead()
        AsyncFlush()
    }
    note "No inheritance relations found"
```

