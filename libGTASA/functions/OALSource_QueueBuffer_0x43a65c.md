# Function: `QueueBuffer`

> **Qualified Name:** `OALSource::QueueBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a65c` |
| **Signature** | `void QueueBuffer(OALSource * this, OALBuffer * toQueue)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x43a65c` .. `0x43a72b` |

## Function Metadata

**Comment:**

OALManagement.cpp:241
DWARF DIE: 26501b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void QueueBuffer(OALSource * this, OALBuffer * toQueue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a65c
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void QueueBuffer(OALSource * this, OALBuffer * toQueue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x43a378 | OALSource
 * CALLEE: UnqueueBuffers @ 0x43a274 | OALSource
 * CALLEE: alSourceQueueBuffers @ 0x31baa0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: OALSource * | OALSource
 * TYPE: OALBuffer * * | OALBuffer
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:241
   DWARF DIE: 26501b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void QueueBuffer(OALSource * this, OALBuffer * toQueue) */

void __thiscall OALSource::QueueBuffer(OALSource *this,OALBuffer *toQueue)

{
  uint uVar1;
  OALBuffer **__dest;
  OALBuffer **__src;
  ulong uVar2;
  
  ObtainSource(this);
  UnqueueBuffers(this);
  alSourceQueueBuffers
            (*(ALuint *)&(this->super_OALBase).field_0xc,1,
             (ALuint *)&(toQueue->super_OALBase).field_0xc);
                    /* Begin: inline uint Add(OSArray<OALBuffer_*> * this, OALBuffer * * Item) */
  uVar1 = (this->queuedBuffers).numEntries;
  uVar2 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<OALBuffer_*> * this, uint neededSize) */
  if ((this->queuedBuffers).numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<OALBuffer_*> * this, uint newSize)
                       Unresolved local var: OALBuffer * * newPtr@[???] */
    __dest = malloc((ulong)uVar1 << 3);
    __src = (this->queuedBuffers).dataPtr;
    if (__src != (OALBuffer **)0x0) {
      memcpy(__dest,__src,uVar2 << 3);
      free(__src);
      uVar2 = (ulong)(this->queuedBuffers).numEntries;
    }
    (this->queuedBuffers).numAlloced = uVar1;
    (this->queuedBuffers).dataPtr = __dest;
  }
  else {
    __dest = (this->queuedBuffers).dataPtr;
  }
  __dest[uVar2] = toQueue;
  (this->queuedBuffers).numEntries = (this->queuedBuffers).numEntries + 1;
                    /* Begin: inline void AddRef(OALBase * this) */
  (toQueue->super_OALBase).refCount = (toQueue->super_OALBase).refCount + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a678` | **CALL** | `` | `(ram, 0x43a378, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x43a680` | **CALL** | `` | `(ram, 0x43a274, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x43a684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 3 | `0x43a684` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43a684` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 6 | `0x43a688` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43a688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43a690` | **CALL** | `` | `(ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 9 | `0x43a690` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x43a694` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 11 | `0x43a694` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 12 | `0x43a694` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x43a694` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43a694` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43a694` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43a694` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000006b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43a698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x43a69c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 19 | `0x43a6a0` | **CBRANCH** | `` | `(ram, 0x43a6f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43a6a8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x43a6b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 22 | `0x43a6b8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x43a6b8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 24 | `0x43a6bc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 25 | `0x43a6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x43a6c4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x43a6c4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43a6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x43a6cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x43a6cc` | **CBRANCH** | `` | `(ram, 0x43a6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x43a6d0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 32 | `0x43a6dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 33 | `0x43a6e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 34 | `0x43a6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x43a6e8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x43a6e8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x43a6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 39 | `0x43a6ec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x43a6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x43a6ec` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43a6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x43a6f0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43a6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x43a6f4` | **BRANCH** | `` | `(ram, 0x43a6fc, 1)` | Unconditional jump to target address |
| 46 | `0x43a6f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x43a6f8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43a6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43a6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 50 | `0x43a6fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x43a6fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x43a6fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x43a700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x43a700` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x43a700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x43a704` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x43a708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 58 | `0x43a708` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43a708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x43a70c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x43a70c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x43a70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x43a710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x43a714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 65 | `0x43a714` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43a714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x43a728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 442 | 408 |
| __dest | (register, 0x4000, 8) | ? | — | 95 | 333 | 238 |
| __dest | (register, 0x40a8, 8) | ? | — | 333 | 439 | 106 |
| __dest | (register, 0x40a8, 8) | ? | — | 175 | 333 | 158 |
| __src | (register, 0x40b0, 8) | ? | — | 97 | 108 | 11 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 62 | 77 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 89 | 113 | 24 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 55 | 62 | 7 |
| toQueue | (register, 0x4008, 8) | ? | — | 122 | 446 | 324 |
| uVar2 | (unique, 0x48200, 8) | ? | — | 56 | 340 | 284 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 340 | 439 | 99 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 339 | 340 | 1 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 111 | 339 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |
| toQueue | OALBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40a8, 8) | 0x43a6fc | PTRADD@0x43a6fc |
| uVar2 | (register, 0x40b8, 8) | 0x43a6fc | PTRADD@0x43a6fc |
| uVar2 | (register, 0x40b8, 8) | 0x43a6ec | MULTIEQUAL@0x43a6fc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a65c | — |
| block_1 | BlockNode | B1 | 0x43a6f8 | — |
| block_2 | BlockNode | B2 | 0x43a6a4 | — |
| block_3 | BlockNode | B3 | 0x43a6d0 | — |
| block_4 | BlockNode | B4 | 0x43a6ec | — |
| block_5 | BlockNode | B5 | 0x43a6fc | — |
| stmt_0 | StmtNode | call | 0x43a678 | 0 |
| expr_1 | ExprNode | None (ram, 0x43a378, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x43a680 | 1 |
| expr_3 | ExprNode | None (ram, 0x43a274, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43a684 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a684 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a684 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a684 | 5 |
| expr_11 | ExprNode | (unique, 0x1000016b, 8) (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a688 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a688 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | call | 0x43a690 | 8 |
| expr_17 | ExprNode | None (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10... | — | — |
| stmt_18 | StmtNode | assignment | 0x43a690 | 9 |
| expr_19 | ExprNode | (unique, 0x10000173, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x43a694 | 10 |
| expr_21 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43a694 | 11 |
| expr_23 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a694 | 12 |
| expr_25 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a694 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a694 | 14 |
| expr_29 | ExprNode | (unique, 0x10000063, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a694 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a694 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000006b, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a698 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a69c | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x43a6a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x43a6f8, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a6a8 | 20 |
| expr_41 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a6b8 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a6b8 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43a6b8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a6bc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_50 | StmtNode | call | 0x43a6c0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43a6c4 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a6c4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a6c4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a6cc | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x43a6cc | 30 |
| expr_61 | ExprNode | None (ram, 0x43a6ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a6d0 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | call | 0x43a6dc | 32 |
| expr_65 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_66 | StmtNode | call | 0x43a6e4 | 33 |
| expr_67 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x43a6e8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a6e8 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a6e8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43a6e8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x43a6ec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43a6ec | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43a6ec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43a6ec | 41 |
| expr_83 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x43a6f0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43a6f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43a6f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x43a6f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x43a6fc, 1) | — | — |
| stmt_92 | StmtNode | load | 0x43a6f8 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43a6f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43a6f8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x43a6fc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43a6fc | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43a6fc | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43a6fc | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | load | 0x43a700 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43a700 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43a700 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43a704 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | store | 0x43a708 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43a708 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43a708 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x43a70c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43a70c | 61 |
| expr_123 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43a70c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43a710 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | store | 0x43a714 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43a714 | 65 |
| expr_131 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43a714 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | return | 0x43a728 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a678 | (ram, 0x43a378, 8)((register, 0x4000, 8)) |  | (ram, 0x43a378, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x43a680 | (ram, 0x43a274, 8)((register, 0x4000, 8)) |  | (ram, 0x43a274, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x43a684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 3 | 0x43a684 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43a684 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0xc, 8) | inferred |
| 5 | 0x43a684 | (unique, 0x1000016b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016b, 8) | (unique, 0xc000, 8) | inferred |
| 6 | 0x43a688 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43a688 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0xc, 8) | inferred |
| 8 | 0x43a690 | (ram, 0x31baa0, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x10000173, 8)) |  | (ram, 0x31baa0, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 9 | 0x43a690 | (unique, 0x10000173, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000173, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x43a694 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 11 | 0x43a694 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 12 | 0x43a694 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 13 | 0x43a694 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x43a694 | (unique, 0x10000063, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x43a694 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x43a694 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000006b, 8), (const, 0x4, 8) | inferred |
| 17 | 0x43a698 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 18 | 0x43a69c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x43a6a0 | if ((register, 0x105, 1)) goto (ram, 0x43a6f8, 1) |  | (ram, 0x43a6f8, 1), (register, 0x105, 1) | inferred |
| 20 | 0x43a6a8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 21 | 0x43a6b8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 22 | 0x43a6b8 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 23 | 0x43a6b8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 24 | 0x43a6bc | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 25 | 0x43a6c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x43a6c4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x43a6c4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x43a6c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 29 | 0x43a6cc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43a6cc | if ((unique, 0x31600, 1)) goto (ram, 0x43a6ec, 1) |  | (ram, 0x43a6ec, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x43a6d0 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 32 | 0x43a6dc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 33 | 0x43a6e4 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 34 | 0x43a6e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x43a6e8 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x43a6e8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x43a6e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8) | inferred |
| 38 | 0x43a6ec | *((unique, 0x100000a3, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x22f00, 4) | exact |
| 39 | 0x43a6ec | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 40 | 0x43a6ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x43a6ec | (unique, 0x100000a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x43a6f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x43a6f0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x43a6f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 45 | 0x43a6f4 | branch((ram, 0x43a6fc, 1)) |  | (ram, 0x43a6fc, 1) | inferred |
| 46 | 0x43a6f8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x43a6f8 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x43a6f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 49 | 0x43a6fc | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 50 | 0x43a6fc | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 51 | 0x43a6fc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 52 | 0x43a6fc | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 53 | 0x43a700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x43a700 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x43a700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x43a704 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 57 | 0x43a708 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 58 | 0x43a708 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x43a708 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 60 | 0x43a70c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x43a70c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x43a70c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 63 | 0x43a710 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 64 | 0x43a714 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 65 | 0x43a714 | (unique, 0x10000103, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x43a714 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 67 | 0x43a728 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x43a65c\n0x43a6a0"]
    BB1["Block 1\n0x43a6f8\n0x43a6f8"]
    BB2["Block 2\n0x43a6a4\n0x43a6cc"]
    BB3["Block 3\n0x43a6d0\n0x43a6e8"]
    BB4["Block 4\n0x43a6ec\n0x43a6f4"]
    BB5["Block 5\n0x43a6fc\n0x43a728"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a65c | 0x43a6a0 | 0 | 2 |
| 1 | 0x43a6f8 | 0x43a6f8 | 1 | 1 |
| 2 | 0x43a6a4 | 0x43a6cc | 1 | 2 |
| 3 | 0x43a6d0 | 0x43a6e8 | 1 | 1 |
| 4 | 0x43a6ec | 0x43a6f4 | 2 | 1 |
| 5 | 0x43a6fc | 0x43a728 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x43a65c\n0x43a6a3"]
    BB1["Block 1\n0x43a6a4\n0x43a6cf"]
    BB2["Block 2\n0x43a6d0\n0x43a6eb"]
    BB3["Block 3\n0x43a6ec\n0x43a6f7"]
    BB4["Block 4\n0x43a6f8\n0x43a6fb"]
    BB5["Block 5\n0x43a6fc\n0x43a72b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a65c | 0x43a6a3 | 18 |
| 1 | 0x43a6a4 | 0x43a6cf | 11 |
| 2 | 0x43a6d0 | 0x43a6eb | 7 |
| 3 | 0x43a6ec | 0x43a6f7 | 3 |
| 4 | 0x43a6f8 | 0x43a6fb | 1 |
| 5 | 0x43a6fc | 0x43a72b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |
| parameter | toQueue | OALBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a378, 8) |
| call_arg | callee: (ram, 0x43a274, 8) |
| call_arg | callee: (ram, 0x31baa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    QueueBuffer["QueueBuffer"]
    QueueBuffer_caller["QueueBuffer"]
    QueueBuffer_caller --> QueueBuffer
    ObtainSource_callee["ObtainSource"]
    QueueBuffer -->|"call"| ObtainSource_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    QueueBuffer -->|"call"| UnqueueBuffers_callee
    alSourceQueueBuffers_callee["alSourceQueueBuffers"]
    QueueBuffer -->|"call"| alSourceQueueBuffers_callee
    malloc_callee["malloc"]
    QueueBuffer -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    QueueBuffer -->|"call"| memcpy_callee
    free_callee["free"]
    QueueBuffer -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `QueueBuffer` | `OALSource` | `0x3305c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x43a378` | `0x43a678` | No | No |  |
| `UnqueueBuffers` | `OALSource` | `0x43a274` | `0x43a680` | No | No |  |
| `alSourceQueueBuffers` | `—` | `0x31baa0` | `0x43a690` | No | Yes | alSourceQueueBuffers |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43a6c0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x43a6dc` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43a6e4` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949390` | — | — | DATA | No | Yes |
| `0x3305cc` | OALSource::QueueBuffer | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e030` | — | — | INDIRECTION | No | Yes |
| `0x8a5318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OALSource::QueueBuffer | OALSource | WRITE | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
