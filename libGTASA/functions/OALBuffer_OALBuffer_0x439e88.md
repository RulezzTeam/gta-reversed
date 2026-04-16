# Function: `OALBuffer`

> **Qualified Name:** `OALBuffer::OALBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439e88` |
| **Signature** | `void OALBuffer(OALBuffer * this, void * preloopPtr, uint preLoopSize, void * loopPtr, uint loopSize, uint freq, uint channels)` |
| **Return Type** | `void` |
| **Namespace** | `OALBuffer` |
| **Class** | `OALBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x439e88` .. `0x439feb` |

## Function Metadata

**Comment:**

OALManagement.cpp:96
DWARF DIE: 264671
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OALBuffer(OALBuffer * this, void * preloopPtr, uint preLoopSize, void * loopPtr, uint loopSize, uint freq, uint channels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439e88
 * Qualified namespace: OALBuffer
 * Class / struct (namespace): OALBuffer
 * Signature: void OALBuffer(OALBuffer * this, void * preloopPtr, uint preLoopSize, void * loopPtr, uint loopSize, uint freq, uint channels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGenBuffers @ 0x327070 | (global)
 * CALLEE: alBufferData @ 0x326820 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: OALBuffer * | OALBuffer
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* OALManagement.cpp:96
   DWARF DIE: 264671
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OALBuffer(OALBuffer * this, void * preloopPtr, uint preLoopSize,
   void * loopPtr, uint loopSize, uint freq, uint channels) */

void __thiscall
OALBuffer::OALBuffer
          (OALBuffer *this,void *preloopPtr,uint preLoopSize,void *loopPtr,uint loopSize,uint freq,
          uint channels)

{
  undefined1 *buffers;
  void *__dest;
  ALenum format;
  ulong __n;
  
                    /* Begin: inline void OALBase(OALBase * this) */
  (this->super_OALBase).refCount = 1;
  buffers = &(this->super_OALBase).field_0xc;
  OALBase::livingCount = OALBase::livingCount + 1;
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALBuffer_00924e50;
  alGenBuffers(2,(ALuint *)buffers);
  format = 0x1101;
  if (channels != 1) {
    format = 0x1103;
  }
  alBufferData(this->preloopBufferId,format,preloopPtr,preLoopSize,freq);
  if (loopSize < 400) {
                    /* Begin: lexical_block_1
                       Unresolved local var: char * tempBuffer@[???] */
    __dest = malloc((ulong)(loopSize << 2));
    __n = (ulong)loopSize;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int i@[???] */
    memcpy(__dest,loopPtr,__n);
    memcpy((void *)((long)__dest + __n),loopPtr,__n);
    memcpy((void *)((long)__dest + (ulong)(loopSize * 2)),loopPtr,__n);
    memcpy((void *)((long)__dest + (ulong)(loopSize * 3)),loopPtr,__n);
    alBufferData(*(ALuint *)buffers,format,__dest,loopSize << 2,freq);
    free(__dest);
  }
  else {
    alBufferData(*(ALuint *)buffers,format,loopPtr,loopSize,freq);
  }
  this->bufferSize = loopSize + preLoopSize;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 1 | `0x439eb8` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x439eb8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x439eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x439ec0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x439ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000087, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x439ecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x439ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8)` | Store value to memory address |
| 8 | `0x439ef8` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(unique, 0x22f00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x439ef8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x924e50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x439ef8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x439ef8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x439ef8` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 13 | `0x439efc` | **CALL** | `` | `(ram, 0x327070, 8), (const, 0x2, 4), (unique, 0x100000cf, 8)` | Direct function call |
| 14 | `0x439efc` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x439efc` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x439f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x439f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x439f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 19 | `0x439f10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x439f10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x439f10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1103, 4)` | Direct copy/assignment of a value |
| 22 | `0x439f10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1101, 4)` | Direct copy/assignment of a value |
| 23 | `0x439f24` | **CALL** | `` | `(ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 24 | `0x439f24` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x439f2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4020, 4), (const, 0x190, 4)` | Unsigned integer less-than (<) |
| 26 | `0x439f2c` | **CBRANCH** | `` | `(ram, 0x439fac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x439f30` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Left bit shift |
| 28 | `0x439f30` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x439f38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x439f38` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x439f3c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4020, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x439f4c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 33 | `0x439f4c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x439f50` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (register, 0x40e0, 8)` | Integer addition |
| 35 | `0x439f50` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x439f50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 37 | `0x439f5c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 38 | `0x439f5c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x439f60` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer multiplication |
| 40 | `0x439f60` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x439f64` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (register, 0x40d0, 8)` | Integer addition |
| 42 | `0x439f64` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x439f64` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 44 | `0x439f70` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 45 | `0x439f70` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x439f74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000006a, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x439f74` | **INT_MULT** | `(unique, 0x1000006a, 4)` | `(register, 0x4020, 4), (const, 0x3, 4)` | Integer multiplication |
| 48 | `0x439f78` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (register, 0x4040, 8)` | Integer addition |
| 49 | `0x439f78` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x439f78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 51 | `0x439f84` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 52 | `0x439f84` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x439f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 54 | `0x439f88` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x439f9c` | **CALL** | `` | `(ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 56 | `0x439f9c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x439fa4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x439fa4` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x439fa8` | **BRANCH** | `` | `(ram, 0x439fc4, 1)` | Unconditional jump to target address |
| 60 | `0x439fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 61 | `0x439fac` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x439fc0` | **CALL** | `` | `(ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (regi...` | Direct function call |
| 63 | `0x439fc0` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x439fc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4010, 4)` | Integer addition |
| 65 | `0x439fc4` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x439fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 67 | `0x439fc8` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x439fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x439fe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x439fe8` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __n | (register, 0x40e0, 8) | ? | — | 136 | 183 | 47 |
| format | (unique, 0x3b200, 4) | ? | — | 116 | 291 | 175 |
| format | (register, 0x4040, 4) | ? | — | 291 | 491 | 200 |
| format | (register, 0x4048, 4) | ? | — | 291 | 504 | 213 |
| __dest | (register, 0x4000, 8) | ? | — | 135 | 740 | 605 |
| preloopPtr | (register, 0x4008, 8) | ? | — | 116 | 116 | 0 |
| buffers | (unique, 0x23700, 8) | ? | — | 731 | 742 | 11 |
| preLoopSize | (register, 0x4010, 4) | ? | — | 116 | 201 | 85 |
| this | (register, 0x4000, 8) | ? | — | 723 | 729 | 6 |
| loopPtr | (register, 0x4018, 8) | ? | — | 141 | 260 | 119 |
| loopSize | (register, 0x4020, 4) | ? | — | 128 | 562 | 434 |
| freq | (register, 0x4028, 4) | ? | — | 116 | 260 | 144 |
| channels | (register, 0x4030, 4) | ? | — | 100 | 100 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| preloopPtr | void * | 1 |
| preLoopSize | uint | 1 |
| this | OALBuffer * | 1 |
| loopPtr | void * | 1 |
| loopSize | uint | 1 |
| freq | uint | 1 |
| channels | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| format | (unique, 0x3b200, 4) | 0x439f10 | CALL@0x439f24, CALL@0x439fc0, CALL@0x439f9c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 49

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439e88 | — |
| block_1 | BlockNode | B1 | 0x439f10 | — |
| block_2 | BlockNode | B2 | 0x439f10 | — |
| block_3 | BlockNode | B3 | 0x439fac | — |
| block_4 | BlockNode | B4 | 0x439f30 | — |
| block_5 | BlockNode | B5 | 0x439fc4 | — |
| stmt_0 | StmtNode | store | 0x439eb8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x439eb8 | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x439eb8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x439eb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x439ec0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x439ec0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000087, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x439ecc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | store | 0x439ef8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x439ef8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be388, 4) (unique, 0x22f00, 4), (const, 0x59, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x439ef8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x924e50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x439ef8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x439ef8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439ef8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_26 | StmtNode | call | 0x439efc | 13 |
| expr_27 | ExprNode | None (ram, 0x327070, 8), (const, 0x2, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x439efc | 14 |
| expr_29 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x439efc | 15 |
| expr_31 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x439f00 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x439f00 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x439f04 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x439f10 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x439f10 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x439f10 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x1103, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x439f10 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x1101, 4) | — | — |
| stmt_46 | StmtNode | call | 0x439f24 | 23 |
| expr_47 | ExprNode | None (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (registe... | — | — |
| stmt_48 | StmtNode | assignment | 0x439f24 | 24 |
| expr_49 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x74, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x439f2c | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (register, 0x4020, 4), (const, 0x190, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x439f2c | 26 |
| expr_53 | ExprNode | None (ram, 0x439fac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x439f30 | 27 |
| expr_55 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x439f30 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x439f38 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x439f38 | 30 |
| expr_61 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x87, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x439f3c | 31 |
| expr_63 | ExprNode | (register, 0x40e0, 8) (register, 0x4020, 4) | — | — |
| stmt_64 | StmtNode | call | 0x439f4c | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (regis... | — | — |
| stmt_66 | StmtNode | assignment | 0x439f4c | 33 |
| expr_67 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x8d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x439f50 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (register, 0x40e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x439f50 | 35 |
| expr_71 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x439f50 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_74 | StmtNode | call | 0x439f5c | 37 |
| expr_75 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_76 | StmtNode | assignment | 0x439f5c | 38 |
| expr_77 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x98, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x439f60 | 39 |
| expr_79 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x439f60 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x439f64 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (register, 0x40d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x439f64 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x439f64 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_88 | StmtNode | call | 0x439f70 | 44 |
| expr_89 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_90 | StmtNode | assignment | 0x439f70 | 45 |
| expr_91 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x439f74 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x439f74 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006a, 4) (register, 0x4020, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x439f78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x439f78 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x439f78 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000107, 8) | — | — |
| stmt_102 | StmtNode | call | 0x439f84 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_104 | StmtNode | assignment | 0x439f84 | 52 |
| expr_105 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xb7, 4) | — | — |
| stmt_106 | StmtNode | load | 0x439f88 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x439f88 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | call | 0x439f9c | 55 |
| expr_111 | ExprNode | None (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (registe... | — | — |
| stmt_112 | StmtNode | assignment | 0x439f9c | 56 |
| expr_113 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xc1, 4) | — | — |
| stmt_114 | StmtNode | call | 0x439fa4 | 57 |
| expr_115 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x439fa4 | 58 |
| expr_117 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xc4, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x439fa8 | 59 |
| expr_119 | ExprNode | None (ram, 0x439fc4, 1) | — | — |
| stmt_120 | StmtNode | load | 0x439fac | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x439fac | 61 |
| expr_123 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | call | 0x439fc0 | 62 |
| expr_125 | ExprNode | None (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (registe... | — | — |
| stmt_126 | StmtNode | assignment | 0x439fc0 | 63 |
| expr_127 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x104, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x439fc4 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x439fc4 | 65 |
| expr_131 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_132 | StmtNode | store | 0x439fc8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x439fc8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0xce, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x439fc8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | return | 0x439fe8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x439fe8 | 70 |
| expr_141 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439eb8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 1 | 0x439eb8 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x32, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x32, 4) | inferred |
| 2 | 0x439eb8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x439eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 4 | 0x439ec0 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x439ec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000087, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000087, 8), (const, 0xc, 8) | inferred |
| 6 | 0x439ecc | (unique, 0x22f00, 4) = (ram, 0x9be388, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 7 | 0x439ef8 | *((unique, 0x100000bf, 8)) = (unique, 0x100000c7, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | exact |
| 8 | 0x439ef8 | (ram, 0x9be388, 4) = indirect((unique, 0x22f00, 4), (const, 0x59, 4)) | (ram, 0x9be388, 4) | (unique, 0x22f00, 4), (const, 0x59, 4) | inferred |
| 9 | 0x439ef8 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x924e50, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x924e50, 8) | inferred |
| 10 | 0x439ef8 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x439ef8 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 12 | 0x439ef8 | (unique, 0x100000c7, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000006f, 8) | inferred |
| 13 | 0x439efc | (ram, 0x327070, 8)((const, 0x2, 4), (unique, 0x100000cf, 8)) |  | (ram, 0x327070, 8), (const, 0x2, 4), (unique, 0x100000cf, 8) | inferred |
| 14 | 0x439efc | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x5b, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x5b, 4) | inferred |
| 15 | 0x439efc | (unique, 0x100000cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000cf, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x439f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x439f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x439f04 | (register, 0x108, 1) = int_notequal((register, 0x4030, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0x1, 4) | inferred |
| 19 | 0x439f10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x439f10 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 21 | 0x439f10 | (register, 0x4040, 4) = copy((const, 0x1103, 4)) | (register, 0x4040, 4) | (const, 0x1103, 4) | inferred |
| 22 | 0x439f10 | (register, 0x4048, 4) = copy((const, 0x1101, 4)) | (register, 0x4048, 4) | (const, 0x1101, 4) | inferred |
| 23 | 0x439f24 | (ram, 0x326820, 8)((unique, 0x48f00, 4), (unique, 0x3b200, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4028, 4)) |  | (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (re... | inferred |
| 24 | 0x439f24 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x74, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x74, 4) | inferred |
| 25 | 0x439f2c | (unique, 0x1d00, 1) = int_less((register, 0x4020, 4), (const, 0x190, 4)) | (unique, 0x1d00, 1) | (register, 0x4020, 4), (const, 0x190, 4) | inferred |
| 26 | 0x439f2c | if ((unique, 0x1d00, 1)) goto (ram, 0x439fac, 1) |  | (ram, 0x439fac, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x439f30 | (unique, 0x4fd00, 4) = int_left((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 28 | 0x439f30 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 29 | 0x439f38 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x439f38 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x87, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x87, 4) | inferred |
| 31 | 0x439f3c | (register, 0x40e0, 8) = int_zext((register, 0x4020, 4)) | (register, 0x40e0, 8) | (register, 0x4020, 4) | inferred |
| 32 | 0x439f4c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4018, 8), (register, 0x40e0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4018, 8), (... | inferred |
| 33 | 0x439f4c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x8d, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x8d, 4) | inferred |
| 34 | 0x439f50 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (register, 0x40e0, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (register, 0x40e0, 8) | exact |
| 35 | 0x439f50 | (unique, 0x100000df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x439f50 | (unique, 0x24100, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e7, 8) | inferred |
| 37 | 0x439f5c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4018, 8), (register, 0x40e0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (r... | inferred |
| 38 | 0x439f5c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x98, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x98, 4) | inferred |
| 39 | 0x439f60 | (unique, 0x4fd00, 4) = int_mult((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 40 | 0x439f60 | (register, 0x40d0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40d0, 8) | (unique, 0x4fd00, 4) | inferred |
| 41 | 0x439f64 | (unique, 0x100000f7, 8) = (unique, 0x100000ef, 8) + (register, 0x40d0, 8) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (register, 0x40d0, 8) | exact |
| 42 | 0x439f64 | (unique, 0x100000ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x439f64 | (unique, 0x24100, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f7, 8) | inferred |
| 44 | 0x439f70 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4018, 8), (register, 0x40e0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (r... | inferred |
| 45 | 0x439f70 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xa5, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xa5, 4) | inferred |
| 46 | 0x439f74 | (register, 0x4040, 8) = int_zext((unique, 0x1000006a, 4)) | (register, 0x4040, 8) | (unique, 0x1000006a, 4) | inferred |
| 47 | 0x439f74 | (unique, 0x1000006a, 4) = int_mult((register, 0x4020, 4), (const, 0x3, 4)) | (unique, 0x1000006a, 4) | (register, 0x4020, 4), (const, 0x3, 4) | inferred |
| 48 | 0x439f78 | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (register, 0x4040, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (register, 0x4040, 8) | exact |
| 49 | 0x439f78 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x439f78 | (unique, 0x24100, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x24100, 8) | (unique, 0x10000107, 8) | inferred |
| 51 | 0x439f84 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4018, 8), (register, 0x40e0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4018, 8), (r... | inferred |
| 52 | 0x439f84 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xb7, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xb7, 4) | inferred |
| 53 | 0x439f88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 54 | 0x439f88 | (unique, 0x1000010f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010f, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x439f9c | (ram, 0x326820, 8)((unique, 0x48f00, 4), (unique, 0x3b200, 4), (register, 0x4000, 8), (unique, 0x4fd00, 4), (register, 0x4028, 4)) |  | (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (re... | inferred |
| 56 | 0x439f9c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xc1, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xc1, 4) | inferred |
| 57 | 0x439fa4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x439fa4 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xc4, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xc4, 4) | inferred |
| 59 | 0x439fa8 | branch((ram, 0x439fc4, 1)) |  | (ram, 0x439fc4, 1) | inferred |
| 60 | 0x439fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 61 | 0x439fac | (unique, 0x100000d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d7, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x439fc0 | (ram, 0x326820, 8)((unique, 0x48f00, 4), (unique, 0x3b200, 4), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x326820, 8), (unique, 0x48f00, 4), (unique, 0x3b200, 4), (re... | inferred |
| 63 | 0x439fc0 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x104, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x104, 4) | inferred |
| 64 | 0x439fc4 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4010, 4) | exact |
| 65 | 0x439fc4 | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 66 | 0x439fc8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 67 | 0x439fc8 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0xce, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0xce, 4) | inferred |
| 68 | 0x439fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 69 | 0x439fe8 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x439fe8 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x439e88\n0x439f10"]
    BB1["Block 1\n0x439f10\n0x439f10"]
    BB2["Block 2\n0x439f10\n0x439f2c"]
    BB3["Block 3\n0x439fac\n0x439fc0"]
    BB4["Block 4\n0x439f30\n0x439fa8"]
    BB5["Block 5\n0x439fc4\n0x439fe8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439e88 | 0x439f10 | 0 | 2 |
| 1 | 0x439f10 | 0x439f10 | 1 | 1 |
| 2 | 0x439f10 | 0x439f2c | 2 | 2 |
| 3 | 0x439fac | 0x439fc0 | 1 | 1 |
| 4 | 0x439f30 | 0x439fa8 | 1 | 1 |
| 5 | 0x439fc4 | 0x439fe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x439e88\n0x439f2f"]
    BB1["Block 1\n0x439f30\n0x439fab"]
    BB2["Block 2\n0x439fac\n0x439fc3"]
    BB3["Block 3\n0x439fc4\n0x439feb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439e88 | 0x439f2f | 42 |
| 1 | 0x439f30 | 0x439fab | 31 |
| 2 | 0x439fac | 0x439fc3 | 6 |
| 3 | 0x439fc4 | 0x439feb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | preloopPtr | void * |
| parameter | preLoopSize | uint |
| parameter | this | OALBuffer * |
| parameter | loopPtr | void * |
| parameter | loopSize | uint |
| parameter | freq | uint |
| parameter | channels | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| call_arg | callee: (ram, 0x327070, 8) |
| call_arg | callee: (ram, 0x326820, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x326820, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x326820, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OALBuffer["OALBuffer"]
    OALBuffer_caller["OALBuffer"]
    OALBuffer_caller --> OALBuffer
    alGenBuffers_callee["alGenBuffers"]
    OALBuffer -->|"call"| alGenBuffers_callee
    alBufferData_callee["alBufferData"]
    OALBuffer -->|"call"| alBufferData_callee
    malloc_callee["malloc"]
    OALBuffer -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    OALBuffer -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    OALBuffer -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    OALBuffer -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    OALBuffer -->|"call"| memcpy_callee
    alBufferData_callee["alBufferData"]
    OALBuffer -->|"call"| alBufferData_callee
    free_callee["free"]
    OALBuffer -->|"call"| free_callee
    alBufferData_callee["alBufferData"]
    OALBuffer -->|"call"| alBufferData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OALBuffer` | `OALBuffer` | `0x32d910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGenBuffers` | `—` | `0x327070` | `0x439efc` | No | Yes | alGenBuffers |
| `alBufferData` | `—` | `0x326820` | `0x439f24` | No | Yes | alBufferData |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x439f38` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439f4c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439f5c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439f70` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439f84` | No | Yes | memcpy |
| `alBufferData` | `—` | `0x326820` | `0x439f9c` | No | Yes | alBufferData |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x439fa4` | No | Yes | free |
| `alBufferData` | `—` | `0x326820` | `0x439fc0` | No | Yes | alBufferData |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d38` | — | — | DATA | No | Yes |
| `0x32d91c` | OALBuffer::OALBuffer | OALBuffer | COMPUTED_CALL | Yes | Yes |
| `0x86dfd0` | — | — | INDIRECTION | No | Yes |
| `0x8a5130` | — | — | DATA | No | Yes |

## Class Context: `OALBuffer`

```mermaid
classDiagram
    class OALBuffer {
        OALBase super_OALBase
        ALuint bufferId
        ALuint preloopBufferId
        uint bufferSize
        OALBuffer()
        OALBuffer()
        OALBuffer()
        OALBuffer()
        virtual ~OALBuffer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e40`
