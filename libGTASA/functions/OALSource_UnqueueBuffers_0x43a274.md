# Function: `UnqueueBuffers`

> **Qualified Name:** `OALSource::UnqueueBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a274` |
| **Signature** | `void UnqueueBuffers(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x43a274` .. `0x43a353` |

## Function Metadata

**Comment:**

OALManagement.cpp:173
DWARF DIE: 264b91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UnqueueBuffers(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a274
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void UnqueueBuffers(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: alSourceUnqueueBuffers @ 0x324290 | (global)
 * TYPE: uint | uint
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: OALSource * | OALSource
 * TYPE: typedef ALint int | typedef ALint int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:173
   DWARF DIE: 264b91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UnqueueBuffers(OALSource * this) */

void __thiscall OALSource::UnqueueBuffers(OALSource *this)

{
  OALBuffer **__dest;
  uint uVar1;
  uint uVar2;
  OALBuffer *this_00;
  ALuint local_28;
  ALint local_24;
  
                    /* Unresolved local var: ALint processed@[???] */
  local_24 = 0;
  alGetSourcei(*(ALuint *)&(this->super_OALBase).field_0xc,0x1016,&local_24);
  do {
    do {
      if (local_24 == 0) {
        return;
      }
      local_28 = 0;
      local_24 = local_24 + -1;
      alSourceUnqueueBuffers(*(ALuint *)&(this->super_OALBase).field_0xc,1,&local_28);
      uVar1 = (this->queuedBuffers).numEntries;
    } while (uVar1 == 0);
    uVar2 = 0;
    do {
      __dest = (this->queuedBuffers).dataPtr + uVar2;
      this_00 = *__dest;
      if ((*(ALuint *)&(this_00->super_OALBase).field_0xc == local_28) ||
         (this_00->preloopBufferId == local_28)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: OALBuffer * found@[???]
                       Unresolved local var: ALuint unqueued@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
                    /* Begin: inline void Remove(OSArray<OALBuffer_*> * this, uint index) */
        this->posOffset = this->posOffset + this_00->bufferSize;
        memmove(__dest,__dest + 1,(ulong)((uVar1 - 1) - uVar2) << 3);
        (this->queuedBuffers).numEntries = (this->queuedBuffers).numEntries - 1;
        if (this_00 != (OALBuffer *)0x0) {
          OALBase::Release(&this_00->super_OALBase);
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a288` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x43a28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 2 | `0x43a28c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a28c` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x43a294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43a298` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (unique...` | Direct function call |
| 7 | `0x43a298` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43a29c` | **BRANCH** | `` | `(ram, 0x43a2dc, 1)` | Unconditional jump to target address |
| 9 | `0x43a2a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x43a2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43a2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x43a2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43a2a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x43a2ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 15 | `0x43a2ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x43a2b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x43a2b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 18 | `0x43a2b8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 19 | `0x43a2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 20 | `0x43a2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43a2c0` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 22 | `0x43a2c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43a2c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43a2c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x43a2c4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43a2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43a2c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 28 | `0x43a2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 29 | `0x43a2cc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43a2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43a2d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x43a2d0` | **CBRANCH** | `` | `(ram, 0x43a2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x43a2d8` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000149, 8)` | Direct function call |
| 34 | `0x43a2d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43a2d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43a2d8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x43a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x43a2e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x43a2e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x43a2e8` | **CBRANCH** | `` | `(ram, 0x43a344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x43a2ec` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x43a2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 43 | `0x43a2f0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43a2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x43a2f0` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x43a2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43a2fc` | **CALL** | `` | `(ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 48 | `0x43a2fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x43a2fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000012d, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43a2fc` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 51 | `0x43a300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x43a300` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x43a300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43a304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x43a304` | **CBRANCH** | `` | `(ram, 0x43a2dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x43a308` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x43a308` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43a308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43a310` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x43a314` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x43a314` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x43a314` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x43a318` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 64 | `0x43a31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 65 | `0x43a31c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43a31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x43a31c` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x43a320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)` | Integer equality comparison (==) |
| 69 | `0x43a324` | **CBRANCH** | `` | `(ram, 0x43a2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x43a328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x43a328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x43a32c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)` | Integer equality comparison (==) |
| 73 | `0x43a330` | **CBRANCH** | `` | `(ram, 0x43a2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x43a334` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x43a338` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x43a33c` | **CBRANCH** | `` | `(ram, 0x43a314, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x43a350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 116 | 392 | 276 |
| uVar2 | (register, 0x4048, 4) | ? | — | 75 | 392 | 317 |
| uVar2 | (register, 0x4048, 4) | ? | — | 392 | 394 | 2 |
| this_00 | (register, 0x40a0, 8) | ? | — | 86 | 473 | 387 |
| __dest | (unique, 0x22800, 8) | ? | — | 86 | 458 | 372 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 138 | 74 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 411 | 412 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 412 | 412 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 49 | 410 | 361 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 94 | 411 | 317 |
| this | (register, 0x4000, 8) | ? | — | 440 | 456 | 16 |
| local_24 | (unique, 0x1000012d, 4) | ? | — | 415 | 469 | 54 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 23 | 414 | 391 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 414 | 418 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 416 | 418 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 417 | 418 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 41 | 418 | 377 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 415 | 418 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | 0x43a314 | INT_ZEXT@0x43a314, INT_SUB@0x43a2ac, INT_ADD@0x43a334 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x43a2dc | INT_ADD@0x43a2e0, INT_EQUAL@0x43a2e8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a274 | — |
| block_1 | BlockNode | B1 | 0x43a2dc | — |
| block_2 | BlockNode | B2 | 0x43a344 | — |
| block_3 | BlockNode | B3 | 0x43a2ec | — |
| block_4 | BlockNode | B4 | 0x43a308 | — |
| block_5 | BlockNode | B5 | 0x43a314 | — |
| block_6 | BlockNode | B6 | 0x43a328 | — |
| block_7 | BlockNode | B7 | 0x43a2a0 | — |
| block_8 | BlockNode | B8 | 0x43a2d4 | — |
| block_9 | BlockNode | B9 | 0x43a334 | — |
| stmt_0 | StmtNode | assignment | 0x43a288 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x43a28c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a28c | 2 |
| expr_5 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a28c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a28c | 4 |
| expr_9 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a294 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_12 | StmtNode | call | 0x43a298 | 6 |
| expr_13 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x43a298 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x43a29c | 8 |
| expr_17 | ExprNode | None (ram, 0x43a2dc, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43a2a0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a2a0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | load | 0x43a2a4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a2a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a2a8 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a2ac | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a2ac | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a2b0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a2b4 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a2b8 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | store | 0x43a2bc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a2bc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | call | 0x43a2c0 | 21 |
| expr_43 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_44 | StmtNode | assignment | 0x43a2c0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43a2c0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x43a2c4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a2c4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a2c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a2c8 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x43a2cc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a2cc | 29 |
| expr_59 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43a2cc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a2d0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x43a2d0 | 32 |
| expr_65 | ExprNode | None (ram, 0x43a2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x43a2d8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000149, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43a2d8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xac, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a2d8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a2d8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000149, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43a2dc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x43a2e0 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43a2e8 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x43a2e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x43a344, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x43a2ec | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x43a2f0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43a2f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43a2f0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43a2f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000139, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43a2f8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x43a2fc | 47 |
| expr_95 | ExprNode | None (ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23... | — | — |
| stmt_96 | StmtNode | assignment | 0x43a2fc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43a2fc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x1000012d, 4), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43a2fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000012d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x43a300 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43a300 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43a300 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43a304 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x43a304 | 55 |
| expr_111 | ExprNode | None (ram, 0x43a2dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x43a308 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43a308 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43a308 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43a310 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43a314 | 60 |
| expr_121 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43a314 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43a314 | 62 |
| expr_125 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x43a318 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_128 | StmtNode | load | 0x43a31c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43a31c | 65 |
| expr_131 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43a31c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43a31c | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43a320 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x43a324 | 69 |
| expr_139 | ExprNode | None (ram, 0x43a2a0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x43a328 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43a328 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43a32c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x43a330 | 73 |
| expr_147 | ExprNode | None (ram, 0x43a2a0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x43a334 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43a338 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x43a33c | 76 |
| expr_153 | ExprNode | None (ram, 0x43a314, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | return | 0x43a350 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a288 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x43a28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 2 | 0x43a28c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43a28c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0xc, 8) | inferred |
| 4 | 0x43a28c | (unique, 0x10000131, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x43a294 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 6 | 0x43a298 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1016, 4), (unique, 0x23700, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1016, 4), (uniq... | inferred |
| 7 | 0x43a298 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x24, 4) | inferred |
| 8 | 0x43a29c | branch((ram, 0x43a2dc, 1)) |  | (ram, 0x43a2dc, 1) | inferred |
| 9 | 0x43a2a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x43a2a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 11 | 0x43a2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x43a2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x43a2a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 14 | 0x43a2ac | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 15 | 0x43a2ac | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 16 | 0x43a2b0 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x43a2b4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 18 | 0x43a2b8 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 19 | 0x43a2bc | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 20 | 0x43a2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x43a2c0 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 22 | 0x43a2c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4) | inferred |
| 23 | 0x43a2c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4) | inferred |
| 24 | 0x43a2c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x43a2c4 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x43a2c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 27 | 0x43a2c8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 28 | 0x43a2cc | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 29 | 0x43a2cc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x43a2cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 31 | 0x43a2d0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x43a2d0 | if ((unique, 0x31600, 1)) goto (ram, 0x43a2dc, 1) |  | (ram, 0x43a2dc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x43a2d8 | (ram, 0x3263a0, 8)((unique, 0x10000149, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000149, 8) | inferred |
| 34 | 0x43a2d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xac, 4) | inferred |
| 35 | 0x43a2d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xac, 4) | inferred |
| 36 | 0x43a2d8 | (unique, 0x10000149, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000149, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 37 | 0x43a2dc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 38 | 0x43a2e0 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | exact |
| 39 | 0x43a2e8 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x0, 4) | inferred |
| 40 | 0x43a2e8 | if ((unique, 0x31500, 1)) goto (ram, 0x43a344, 1) |  | (ram, 0x43a344, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x43a2ec | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x43a2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 43 | 0x43a2f0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x43a2f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0xc, 8) | inferred |
| 45 | 0x43a2f0 | (unique, 0x10000139, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000139, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x43a2f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 47 | 0x43a2fc | (ram, 0x324290, 8)((unique, 0x48f00, 4), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x324290, 8), (unique, 0x48f00, 4), (const, 0x1, 4), (unique,... | inferred |
| 48 | 0x43a2fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4) | inferred |
| 49 | 0x43a2fc | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x1000012d, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x1000012d, 4), (const, 0x3e, 4) | inferred |
| 50 | 0x43a2fc | (unique, 0x1000012d, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000012d, 4) | (unique, 0x78c00, 4) | inferred |
| 51 | 0x43a300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x43a300 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x43a300 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | inferred |
| 54 | 0x43a304 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x43a304 | if ((unique, 0x31500, 1)) goto (ram, 0x43a2dc, 1) |  | (ram, 0x43a2dc, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x43a308 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x43a308 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x43a308 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x43a310 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x43a314 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 61 | 0x43a314 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x43a314 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 63 | 0x43a318 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 64 | 0x43a31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 65 | 0x43a31c | (unique, 0x100000dd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x43a31c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0xc, 8) | inferred |
| 67 | 0x43a31c | (unique, 0x10000141, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000141, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x43a320 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 69 | 0x43a324 | if ((register, 0x108, 1)) goto (ram, 0x43a2a0, 1) |  | (ram, 0x43a2a0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x43a328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x43a328 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 72 | 0x43a32c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 73 | 0x43a330 | if ((register, 0x108, 1)) goto (ram, 0x43a2a0, 1) |  | (ram, 0x43a2a0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x43a334 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 75 | 0x43a338 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x43a33c | if ((register, 0x105, 1)) goto (ram, 0x43a314, 1) |  | (ram, 0x43a314, 1), (register, 0x105, 1) | inferred |
| 77 | 0x43a350 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43a274\n0x43a29c"]
    BB1["Block 1\n0x43a2dc\n0x43a2e8"]
    BB2["Block 2\n0x43a344\n0x43a350"]
    BB3["Block 3\n0x43a2ec\n0x43a304"]
    BB4["Block 4\n0x43a308\n0x43a310"]
    BB5["Block 5\n0x43a314\n0x43a324"]
    BB6["Block 6\n0x43a328\n0x43a330"]
    BB7["Block 7\n0x43a2a0\n0x43a2d0"]
    BB8["Block 8\n0x43a2d4\n0x43a2d8"]
    BB9["Block 9\n0x43a334\n0x43a33c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a274 | 0x43a29c | 0 | 1 |
| 1 | 0x43a2dc | 0x43a2e8 | 5 | 2 |
| 2 | 0x43a344 | 0x43a350 | 1 | 0 |
| 3 | 0x43a2ec | 0x43a304 | 1 | 2 |
| 4 | 0x43a308 | 0x43a310 | 1 | 1 |
| 5 | 0x43a314 | 0x43a324 | 2 | 2 |
| 6 | 0x43a328 | 0x43a330 | 1 | 2 |
| 7 | 0x43a2a0 | 0x43a2d0 | 2 | 2 |
| 8 | 0x43a2d4 | 0x43a2d8 | 1 | 1 |
| 9 | 0x43a334 | 0x43a33c | 1 | 2 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x43a274\n0x43a29f"]
    BB1["Block 1\n0x43a2a0\n0x43a2d3"]
    BB2["Block 2\n0x43a2d4\n0x43a2db"]
    BB3["Block 3\n0x43a2dc\n0x43a2eb"]
    BB4["Block 4\n0x43a2ec\n0x43a307"]
    BB5["Block 5\n0x43a308\n0x43a313"]
    BB6["Block 6\n0x43a314\n0x43a327"]
    BB7["Block 7\n0x43a328\n0x43a333"]
    BB8["Block 8\n0x43a334\n0x43a33f"]
    BB9["Block 9\n0x43a340\n0x43a343"]
    BB10["Block 10\n0x43a344\n0x43a353"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a274 | 0x43a29f | 11 |
| 1 | 0x43a2a0 | 0x43a2d3 | 13 |
| 2 | 0x43a2d4 | 0x43a2db | 2 |
| 3 | 0x43a2dc | 0x43a2eb | 4 |
| 4 | 0x43a2ec | 0x43a307 | 7 |
| 5 | 0x43a308 | 0x43a313 | 3 |
| 6 | 0x43a314 | 0x43a327 | 5 |
| 7 | 0x43a328 | 0x43a333 | 3 |
| 8 | 0x43a334 | 0x43a33f | 3 |
| 9 | 0x43a340 | 0x43a343 | 1 |
| 10 | 0x43a344 | 0x43a353 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320e40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| call_arg | callee: (ram, 0x324290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnqueueBuffers["UnqueueBuffers"]
    Play_caller["Play"]
    Play_caller --> UnqueueBuffers
    QueueBuffer_caller["QueueBuffer"]
    QueueBuffer_caller --> UnqueueBuffers
    _OALSource_caller["~OALSource"]
    _OALSource_caller --> UnqueueBuffers
    UnqueueBuffers_caller["UnqueueBuffers"]
    UnqueueBuffers_caller --> UnqueueBuffers
    alGetSourcei_callee["alGetSourcei"]
    UnqueueBuffers -->|"call"| alGetSourcei_callee
    memmove_callee["memmove"]
    UnqueueBuffers -->|"call"| memmove_callee
    Release_callee["Release"]
    UnqueueBuffers -->|"call"| Release_callee
    alSourceUnqueueBuffers_callee["alSourceUnqueueBuffers"]
    UnqueueBuffers -->|"call"| alSourceUnqueueBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `OALSource` | `0x43a750` |
| `QueueBuffer` | `OALSource` | `0x43a65c` |
| `~OALSource` | `OALSource` | `0x43a13c` |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetSourcei` | `—` | `0x320e40` | `0x43a298` | No | Yes | alGetSourcei |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x43a2c0` | No | Yes | memmove |
| `Release` | `OALBase` | `0x3263a0` | `0x43a2d8` | No | Yes | Release |
| `alSourceUnqueueBuffers` | `—` | `0x324290` | `0x43a2fc` | No | Yes | alSourceUnqueueBuffers |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483a8` | — | — | DATA | No | Yes |
| `0x32e5fc` | OALSource::UnqueueBuffers | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86dff8` | — | — | INDIRECTION | No | Yes |
| `0x8a5220` | — | — | DATA | No | Yes |
| `0x43a1bc` | OALSource::~OALSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a680` | OALSource::QueueBuffer | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a774` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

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
