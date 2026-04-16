# Function: `load_file`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4315cc` |
| **Signature** | `char * load_file(char * file)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4315cc` .. `0x43170b` |

## Function Metadata

**Comment:**

nv_shader.cpp:31
DWARF DIE: 24d679
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4315cc
 * Signature: char * load_file(char * file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NvFOpen @ 0x41bbe4 | (global)
 * CALLEE: ftell @ 0x31dda0 | <EXTERNAL>
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * CALLEE: AAsset_close @ 0x31c790 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int * | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

/* nv_shader.cpp:31
   DWARF DIE: 24d679
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * load_file(char *file)

{
  size_t sVar1;
  int *__ptr;
  long lVar2;
  long lVar3;
  char *__ptr_00;
  long lVar4;
  size_t __n;
  FILE *pFVar5;
  
                    /* Unresolved local var: NvFile * f@[???]
                       Unresolved local var: size_t size@[???]
                       Unresolved local var: char * buffer@[???] */
  __ptr = NvFOpen("",file,false,true);
                    /* Begin: inline size_t NvFSize(NvFile * stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
  if (*__ptr == 1) {
    pFVar5 = *(FILE **)(__ptr + 2);
    lVar2 = ftell(pFVar5);
    fseek(pFVar5,0,2);
    lVar3 = ftell(pFVar5);
    fseek(pFVar5,(long)(int)lVar2,0);
    __n = (size_t)(int)lVar3;
    __ptr_00 = operator_new__(__n + 1);
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    fread(__ptr_00,1,__n,pFVar5);
    pFVar5 = *(FILE **)(__ptr + 2);
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???] */
    if (*__ptr == 1) {
      fclose(pFVar5);
      goto LAB_004316e8;
    }
  }
  else {
    pFVar5 = *(FILE **)(__ptr + 2);
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    __n = AAsset_getLength(pFVar5);
    __ptr_00 = operator_new__(__n + 1);
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    lVar2 = AAsset_getLength(pFVar5);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    lVar3 = AAsset_getLength(pFVar5);
    lVar4 = AAsset_getRemainingLength(pFVar5);
    sVar1 = (lVar4 - lVar3) + lVar2;
    if ((int)__n <= (int)sVar1) {
      sVar1 = __n;
    }
    AAsset_read(pFVar5,__ptr_00,(long)(int)sVar1);
  }
                    /* Begin: inline void NvAPKClose(NvAPKFile * file) */
  AAsset_close(pFVar5);
LAB_004316e8:
  free(__ptr);
  __ptr_00[__n] = '\0';
  return __ptr_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4315f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41bbe4, 8), (unique, 0x100000a6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1 | `0x4315f8` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2 | `0x431600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x431604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x431608` | **CBRANCH** | `` | `(ram, 0x431684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x43160c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 6 | `0x43160c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x43160c` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x431614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x40b0, 8)` | Direct function call |
| 9 | `0x431628` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 10 | `0x431630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x40b0, 8)` | Direct function call |
| 11 | `0x431638` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x431638` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x431644` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 14 | `0x431648` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x431648` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x43164c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x431650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x431664` | **CALL** | `` | `(ram, 0x3294a0, 8), (register, 0x4000, 8), (const, 0x1, 8), (register...` | Direct function call |
| 19 | `0x431668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 20 | `0x43166c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 21 | `0x43166c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x43166c` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 23 | `0x431670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 24 | `0x431674` | **CBRANCH** | `` | `(ram, 0x4316e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43167c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x40b0, 8)` | Direct function call |
| 26 | `0x431680` | **BRANCH** | `` | `(ram, 0x4316e8, 1)` | Unconditional jump to target address |
| 27 | `0x431684` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 28 | `0x431684` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x431684` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 30 | `0x43168c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x40b0, 8)` | Direct function call |
| 31 | `0x431694` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x431698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x4316a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x40b0, 8)` | Direct function call |
| 34 | `0x4316b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x40b0, 8)` | Direct function call |
| 35 | `0x4316bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x40b0, 8)` | Direct function call |
| 36 | `0x4316c0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 37 | `0x4316c4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 38 | `0x4316c8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x4316c8` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4316cc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x40a0, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x4316cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4316cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c6, 8), (unique, 0x100000ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4316cc` | **COPY** | `(unique, 0x100000c6, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 44 | `0x4316cc` | **COPY** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x4316d0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4316d0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x4316dc` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x40b0, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 48 | `0x4316e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4316e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4316e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4316e4` | **CALL** | `` | `(ram, 0x31c790, 8), (register, 0x40b0, 8)` | Direct function call |
| 52 | `0x4316e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4316e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4316ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x4316f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4316f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x4316f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 58 | `0x431708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | ? | — | 179 | 192 | 13 |
| lVar2 | (register, 0x4000, 8) | ? | — | 66 | 555 | 489 |
| lVar3 | (register, 0x4000, 8) | ? | — | 183 | 188 | 5 |
| lVar3 | (register, 0x4000, 8) | ? | — | 75 | 561 | 486 |
| sVar1 | (unique, 0x24100, 8) | ? | — | 192 | 728 | 536 |
| sVar1 | (unique, 0x3b500, 8) | ? | — | 280 | 536 | 256 |
| sVar1 | (unique, 0x100000c6, 8) | ? | — | 280 | 728 | 448 |
| sVar1 | (unique, 0x100000ce, 8) | ? | — | 280 | 729 | 449 |
| __ptr | (register, 0x4000, 8) | ? | — | 45 | 727 | 682 |
| __n | (register, 0x4000, 8) | ? | — | 165 | 729 | 564 |
| __n | (register, 0x40a0, 8) | ? | — | 128 | 560 | 432 |
| __n | (register, 0x40a0, 8) | ? | — | 559 | 560 | 1 |
| __n | (register, 0x40a0, 8) | ? | — | 83 | 560 | 477 |
| pFVar5 | (register, 0x40b0, 8) | ? | — | 160 | 564 | 404 |
| pFVar5 | (register, 0x40b0, 8) | ? | — | 103 | 564 | 461 |
| pFVar5 | (register, 0x40b0, 8) | ? | — | 162 | 564 | 402 |
| pFVar5 | (register, 0x40b0, 8) | ? | — | 63 | 98 | 35 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 92 | 563 | 471 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 175 | 562 | 387 |
| __ptr_00 | (register, 0x40a8, 8) | ? | — | 128 | 563 | 435 |
| __ptr_00 | (register, 0x40a8, 8) | ? | — | 562 | 563 | 1 |
| lVar4 | (register, 0x4000, 8) | ? | — | 187 | 188 | 1 |
| file | (register, 0x4000, 8) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar2 | long | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| __ptr | int * | (register, 0x4000, 8) |
| __n | typedef size_t ulong | (register, 0x4000, 8) |
| __ptr_00 | char * | (register, 0x4000, 8) |
| __ptr_00 | char * | (register, 0x4000, 8) |
| lVar4 | long | (register, 0x4000, 8) |
| file | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x3b500, 8) | 0x4316cc | SUBPIECE@0x4316d0 |
| __n | (register, 0x40a0, 8) | 0x4316e8 | PTRADD@0x4316f0 |
| __n | (register, 0x40a0, 8) | 0x4316e0 | MULTIEQUAL@0x4316e8 |
| pFVar5 | (register, 0x40b0, 8) | 0x4316e0 | CALL@0x4316e4 |
| __ptr_00 | (register, 0x40a8, 8) | 0x4316e8 | PTRADD@0x4316f0, COPY@0x4316f4 |
| __ptr_00 | (register, 0x40a8, 8) | 0x4316e0 | MULTIEQUAL@0x4316e8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 71

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4315cc | — |
| block_1 | BlockNode | B1 | 0x431684 | — |
| block_2 | BlockNode | B2 | 0x4316cc | — |
| block_3 | BlockNode | B3 | 0x4316cc | — |
| block_4 | BlockNode | B4 | 0x43160c | — |
| block_5 | BlockNode | B5 | 0x4316e0 | — |
| block_6 | BlockNode | B6 | 0x431678 | — |
| block_7 | BlockNode | B7 | 0x4316e8 | — |
| stmt_0 | StmtNode | call | 0x4315f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41bbe4, 8), (unique, 0x100000a6, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x4315f8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a6, 8) (const, 0x856ffd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x431600 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431604 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x431608 | 4 |
| expr_9 | ExprNode | None (ram, 0x431684, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x43160c | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43160c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43160c | 7 |
| expr_15 | ExprNode | (unique, 0x100000de, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | call | 0x431614 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x40b0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x431628 | 9 |
| expr_19 | ExprNode | None (ram, 0x325690, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | call | 0x431630 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x431638 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x431638 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x431644 | 13 |
| expr_27 | ExprNode | None (ram, 0x325690, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_28 | StmtNode | assignment | 0x431648 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x431648 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43164c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | call | 0x431650 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | call | 0x431664 | 18 |
| expr_37 | ExprNode | None (ram, 0x3294a0, 8), (register, 0x4000, 8), (const, 0x1, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | load | 0x431668 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x43166c | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43166c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43166c | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x431670 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x431674 | 24 |
| expr_49 | ExprNode | None (ram, 0x4316e0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x43167c | 25 |
| expr_51 | ExprNode | None (ram, 0x330710, 8), (register, 0x40b0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x431680 | 26 |
| expr_53 | ExprNode | None (ram, 0x4316e8, 1) | — | — |
| stmt_54 | StmtNode | load | 0x431684 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x431684 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x431684 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | call | 0x43168c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x40b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x431694 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | call | 0x431698 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4316a4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4316b0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4316bc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x40b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4316c0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4316c4 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4316c8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4316c8 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4316cc | 40 |
| expr_81 | ExprNode | (unique, 0x4100, 1) (register, 0x40a0, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4316cc | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4316cc | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4316cc | 43 |
| expr_87 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4316cc | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4316d0 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4316d0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4316dc | 47 |
| expr_95 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x40b0, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_96 | StmtNode | assignment | 0x4316e0 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4316e0 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4316e0 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4316e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c790, 8), (register, 0x40b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4316e8 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4316e8 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x4316ec | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4316f0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | store | 0x4316f0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4316f4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | return | 0x431708 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4315f8 | (register, 0x4000, 8) = (ram, 0x41bbe4, 8)((unique, 0x100000a6, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x41bbe4, 8), (unique, 0x100000a6, 8), (register, 0x4000, 8),... | inferred |
| 1 | 0x4315f8 | (unique, 0x100000a6, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a6, 8) | (const, 0x856ffd, 8) | inferred |
| 2 | 0x431600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x431604 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x431608 | if ((register, 0x108, 1)) goto (ram, 0x431684, 1) |  | (ram, 0x431684, 1), (register, 0x108, 1) | inferred |
| 5 | 0x43160c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 6 | 0x43160c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 7 | 0x43160c | (unique, 0x100000de, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000de, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x431614 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x40b0, 8) | inferred |
| 9 | 0x431628 | (ram, 0x325690, 8)((register, 0x40b0, 8), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x325690, 8), (register, 0x40b0, 8), (const, 0x0, 8), (const,... | inferred |
| 10 | 0x431630 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x40b0, 8) | inferred |
| 11 | 0x431638 | (register, 0x4008, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 12 | 0x431638 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x431644 | (ram, 0x325690, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x325690, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x431648 | (register, 0x40a0, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x40a0, 8) | (register, 0x40a8, 4) | inferred |
| 15 | 0x431648 | (register, 0x40a8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x43164c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 17 | 0x431650 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x431664 | (ram, 0x3294a0, 8)((register, 0x4000, 8), (const, 0x1, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)) |  | (ram, 0x3294a0, 8), (register, 0x4000, 8), (const, 0x1, 8), (regist... | inferred |
| 19 | 0x431668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 20 | 0x43166c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 21 | 0x43166c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 22 | 0x43166c | (unique, 0x100000e6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e6, 8) | (unique, 0xc200, 8) | inferred |
| 23 | 0x431670 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 24 | 0x431674 | if ((register, 0x108, 1)) goto (ram, 0x4316e0, 1) |  | (ram, 0x4316e0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x43167c | (ram, 0x330710, 8)((register, 0x40b0, 8)) |  | (ram, 0x330710, 8), (register, 0x40b0, 8) | inferred |
| 26 | 0x431680 | branch((ram, 0x4316e8, 1)) |  | (ram, 0x4316e8, 1) | inferred |
| 27 | 0x431684 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 28 | 0x431684 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x431684 | (unique, 0x100000d6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000d6, 8) | (unique, 0xc200, 8) | inferred |
| 30 | 0x43168c | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x40b0, 8) | inferred |
| 31 | 0x431694 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 32 | 0x431698 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x4316a4 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x40b0, 8) | inferred |
| 34 | 0x4316b0 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x40b0, 8) | inferred |
| 35 | 0x4316bc | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x40b0, 8) | inferred |
| 36 | 0x4316c0 | (register, 0x4040, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 37 | 0x4316c4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 38 | 0x4316c8 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 39 | 0x4316c8 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4316cc | (unique, 0x4100, 1) = int_slessequal((register, 0x40a0, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (register, 0x40a0, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x4316cc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 42 | 0x4316cc | (unique, 0x3b500, 8) = phi((unique, 0x100000c6, 8), (unique, 0x100000ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c6, 8), (unique, 0x100000ce, 8) | inferred |
| 43 | 0x4316cc | (unique, 0x100000c6, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000c6, 8) | (unique, 0x24100, 8) | inferred |
| 44 | 0x4316cc | (unique, 0x100000ce, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x4316d0 | (register, 0x4010, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4010, 8) | (register, 0x4040, 4) | inferred |
| 46 | 0x4316d0 | (register, 0x4040, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 47 | 0x4316dc | (ram, 0x31cd40, 8)((register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31cd40, 8), (register, 0x40b0, 8), (register, 0x4000, 8), (... | inferred |
| 48 | 0x4316e0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4316e0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x4316e0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 51 | 0x4316e4 | (ram, 0x31c790, 8)((register, 0x40b0, 8)) |  | (ram, 0x31c790, 8), (register, 0x40b0, 8) | inferred |
| 52 | 0x4316e8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x4316e8 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 54 | 0x4316ec | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x4316f0 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4316f0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 57 | 0x4316f4 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 58 | 0x431708 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4315cc\n0x431608"]
    BB1["Block 1\n0x431684\n0x4316cc"]
    BB2["Block 2\n0x4316cc\n0x4316cc"]
    BB3["Block 3\n0x4316cc\n0x4316dc"]
    BB4["Block 4\n0x43160c\n0x431674"]
    BB5["Block 5\n0x4316e0\n0x4316e4"]
    BB6["Block 6\n0x431678\n0x431680"]
    BB7["Block 7\n0x4316e8\n0x431708"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4315cc | 0x431608 | 0 | 2 |
| 1 | 0x431684 | 0x4316cc | 1 | 2 |
| 2 | 0x4316cc | 0x4316cc | 1 | 1 |
| 3 | 0x4316cc | 0x4316dc | 2 | 1 |
| 4 | 0x43160c | 0x431674 | 1 | 2 |
| 5 | 0x4316e0 | 0x4316e4 | 2 | 1 |
| 6 | 0x431678 | 0x431680 | 1 | 1 |
| 7 | 0x4316e8 | 0x431708 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4315cc\n0x43160b"]
    BB1["Block 1\n0x43160c\n0x431677"]
    BB2["Block 2\n0x431678\n0x431683"]
    BB3["Block 3\n0x431684\n0x4316df"]
    BB4["Block 4\n0x4316e0\n0x4316e7"]
    BB5["Block 5\n0x4316e8\n0x43170b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4315cc | 0x43160b | 16 |
| 1 | 0x43160c | 0x431677 | 27 |
| 2 | 0x431678 | 0x431683 | 3 |
| 3 | 0x431684 | 0x4316df | 23 |
| 4 | 0x4316e0 | 0x4316e7 | 2 |
| 5 | 0x4316e8 | 0x43170b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41bbe4, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| call_arg | callee: (ram, 0x31c790, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    load_file["load_file"]
    nv_load_program_caller["nv_load_program"]
    nv_load_program_caller --> load_file
    NvFOpen_callee["NvFOpen"]
    load_file -->|"call"| NvFOpen_callee
    ftell_callee["ftell"]
    load_file -->|"call"| ftell_callee
    fseek_callee["fseek"]
    load_file -->|"call"| fseek_callee
    ftell_callee["ftell"]
    load_file -->|"call"| ftell_callee
    fseek_callee["fseek"]
    load_file -->|"call"| fseek_callee
    operator_new___callee["operator.new[]"]
    load_file -->|"call"| operator_new___callee
    fread_callee["fread"]
    load_file -->|"call"| fread_callee
    fclose_callee["fclose"]
    load_file -->|"call"| fclose_callee
    AAsset_getLength_callee["AAsset_getLength"]
    load_file -->|"call"| AAsset_getLength_callee
    operator_new___callee["operator.new[]"]
    load_file -->|"call"| operator_new___callee
    AAsset_getLength_callee["AAsset_getLength"]
    load_file -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    load_file -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    load_file -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    load_file -->|"call"| AAsset_read_callee
    AAsset_close_callee["AAsset_close"]
    load_file -->|"call"| AAsset_close_callee
    free_callee["free"]
    load_file -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nv_load_program` | `—` | `0x43170c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NvFOpen` | `—` | `0x41bbe4` | `0x4315f8` | No | No |  |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x431614` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x431628` | No | Yes | fseek |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x431630` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x431644` | No | Yes | fseek |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x431650` | No | Yes | operator.new[] |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x431664` | No | Yes | fread |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x43167c` | No | Yes | fclose |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x43168c` | No | Yes | AAsset_getLength |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x431698` | No | Yes | operator.new[] |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x4316a4` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x4316b0` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x4316bc` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x4316dc` | No | Yes | AAsset_read |
| `AAsset_close` | `<EXTERNAL>` | `0x31c790` | `0x4316e4` | No | Yes | AAsset_close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4316ec` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db28` | — | — | INDIRECTION | No | Yes |
| `0x8a3f40` | — | — | DATA | No | Yes |
| `0x43181c` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431914` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | load_file | — | WRITE | Yes | Yes |
