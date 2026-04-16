# Function: `SetupVertexState`

> **Qualified Name:** `ArrayState::SetupVertexState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3509e4` |
| **Signature** | `bool SetupVertexState(ArrayState * this, ArrayState * indexRef, bool separateIndices)` |
| **Return Type** | `bool` |
| **Namespace** | `ArrayState` |
| **Class** | `ArrayState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x3509e4` .. `0x350ac7` |

## Function Metadata

**Comment:**

ImplArrays.cpp:649
DWARF DIE: 572ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetupVertexState(ArrayState * this, ArrayState * indexRef, bool separateIndices)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3509e4
 * Qualified namespace: ArrayState
 * Class / struct (namespace): ArrayState
 * Signature: bool SetupVertexState(ArrayState * this, ArrayState * indexRef, bool separateIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x3271b0 | RQVertexBuffer
 * CALLEE: Set @ 0x324eb0 | RQVertexBuffer
 * CALLEE: Set @ 0x32fe90 | RQIndexBuffer
 * CALLEE: Set @ 0x32bd70 | RQIndexBuffer
 * CALLEE: RQSetDescription @ 0x324620 | (global)
 * TYPE: ArrayState * | ArrayState
 * TYPE: void * | void
 * TYPE: SharedGPUResource * | SharedGPUResource
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: bool | bool
 */

/* ImplArrays.cpp:649
   DWARF DIE: 572ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetupVertexState(ArrayState * this, ArrayState * indexRef, bool
   separateIndices) */

bool __thiscall
ArrayState::SetupVertexState(ArrayState *this,ArrayState *indexRef,bool separateIndices)

{
  void *data;
  GLuint GVar1;
  SharedGPUResource *pSVar2;
  
  if ((this->desc).attributes[0].stride == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    GVar1 = this->vertexStride;
    (this->desc).attributes[0].stride = GVar1;
    (this->desc).attributes[1].stride = GVar1;
    (this->desc).attributes[2].stride = GVar1;
    (this->desc).attributes[3].stride = GVar1;
    (this->desc).attributes[4].stride = GVar1;
    (this->desc).attributes[5].stride = GVar1;
    (this->desc).attributes[6].stride = GVar1;
    pSVar2 = this->GPUresource;
    if (pSVar2 == (SharedGPUResource *)0x0) goto LAB_00350a58;
LAB_00350a14:
    RQVertexBuffer::Set(pSVar2->vertexGPU);
    if (separateIndices) {
LAB_00350a70:
      if ((indexRef == (ArrayState *)0x0) || (!separateIndices)) goto LAB_00350aac;
      pSVar2 = indexRef->GPUresource;
      if (pSVar2 == (SharedGPUResource *)0x0) {
        GVar1 = indexRef->indexCount;
        data = indexRef->indexPtr;
        goto LAB_00350aa4;
      }
    }
    else {
      if (this->indexPtr == (void *)0x0) goto LAB_00350aac;
      pSVar2 = this->GPUresource;
    }
    RQIndexBuffer::Set(pSVar2->indexGPU);
  }
  else {
    pSVar2 = this->GPUresource;
    if (pSVar2 != (SharedGPUResource *)0x0) goto LAB_00350a14;
LAB_00350a58:
    RQVertexBuffer::Set(this->vertexPtr,this->vertexCount * this->vertexStride,(_func_void *)0x0);
    if (separateIndices) goto LAB_00350a70;
    data = this->indexPtr;
    if (data == (void *)0x0) goto LAB_00350aac;
    GVar1 = this->indexCount;
LAB_00350aa4:
    RQIndexBuffer::Set(data,GVar1 << 1);
  }
LAB_00350aac:
  RQSetDescription(&this->desc);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3509f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3509f8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3509f8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3509f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x350a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x350a08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x350a08` | **CBRANCH** | `` | `(ram, 0x350a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x350a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x350a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x350a10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x350a10` | **CBRANCH** | `` | `(ram, 0x350a58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x350a14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x350a14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x350a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x350a18` | **CALL** | `` | `(ram, 0x3271b0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x350a1c` | **CBRANCH** | `` | `(ram, 0x350a70, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 16 | `0x350a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 17 | `0x350a20` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x350a24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x350a24` | **CBRANCH** | `` | `(ram, 0x350aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x350a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x350a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x350a2c` | **BRANCH** | `` | `(ram, 0x350a80, 1)` | Unconditional jump to target address |
| 23 | `0x350a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x350a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x350a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x350a34` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x350a34` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x350a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x350a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x350a38` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x350a38` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x350a38` | **PTRADD** | `(unique, 0x100001db, 8)` | `(unique, 0x1000016b, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x350a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x350a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x350a3c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x350a3c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x350a3c` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000017b, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x350a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x350a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x350a40` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x350a40` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x350a40` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x350a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x350a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x350a44` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x350a44` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x350a44` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x350a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x350a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x350a48` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x350a48` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x350a48` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001ab, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x350a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x350a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x350a4c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x350a4c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x350a4c` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x350a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x350a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x350a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x350a54` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x350a54` | **CBRANCH** | `` | `(ram, 0x350a14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x350a58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x350a58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 65 | `0x350a58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x350a58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x350a5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x350a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x350a64` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 70 | `0x350a68` | **CALL** | `` | `(ram, 0x324eb0, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (con...` | Direct function call |
| 71 | `0x350a6c` | **CBRANCH** | `` | `(ram, 0x350a8c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 72 | `0x350a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x350a70` | **CBRANCH** | `` | `(ram, 0x350aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x350a74` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 75 | `0x350a74` | **CBRANCH** | `` | `(ram, 0x350aac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x350a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x350a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x350a7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x350a7c` | **CBRANCH** | `` | `(ram, 0x350a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x350a80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x350a80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x350a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x350a84` | **CALL** | `` | `(ram, 0x32fe90, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x350a88` | **BRANCH** | `` | `(ram, 0x350aac, 1)` | Unconditional jump to target address |
| 85 | `0x350a8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 86 | `0x350a8c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x350a90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x350a90` | **CBRANCH** | `` | `(ram, 0x350aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x350a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x350a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x350a98` | **BRANCH** | `` | `(ram, 0x350aa4, 1)` | Unconditional jump to target address |
| 92 | `0x350a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x350a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x350aa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 95 | `0x350aa0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x350aa4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 97 | `0x350aa4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x350aa4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x350aa8` | **CALL** | `` | `(ram, 0x32bd70, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 100 | `0x350ab0` | **CALL** | `` | `(ram, 0x324620, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x350ac4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x350ac4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 440 | 469 | 29 |
| data | (register, 0x4000, 8) | ? | — | 110 | 300 | 190 |
| data | (register, 0x4000, 8) | ? | — | 106 | 300 | 194 |
| data | (register, 0x4000, 8) | ? | — | 132 | 300 | 168 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 346 | 444 | 98 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 41 | 346 | 305 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 157 | 346 | 189 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 342 | 467 | 125 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 58 | 342 | 284 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 99 | 342 | 243 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 140 | 155 | 15 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 103 | 376 | 273 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 136 | 376 | 240 |
| GVar1 | (register, 0x4040, 4) | ? | — | 107 | 376 | 269 |
| indexRef | (register, 0x4008, 8) | ? | — | 91 | 471 | 380 |
| separateIndices | (register, 0x4010, 1) | ? | — | 52 | 130 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ArrayState * | 1 |
| indexRef | ArrayState * | 1 |
| separateIndices | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| data | (register, 0x4000, 8) | 0x350aa4 | CALL@0x350aa8 |
| pSVar2 | (register, 0x4040, 8) | 0x350a14 | PTRSUB@0x350a14 |
| pSVar2 | (register, 0x4040, 8) | 0x350a80 | PTRSUB@0x350a80 |
| GVar1 | (register, 0x4040, 4) | 0x350aa4 | INT_LEFT@0x350aa4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 62

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3509e4 | — |
| block_1 | BlockNode | B1 | 0x350a30 | — |
| block_2 | BlockNode | B2 | 0x350a0c | — |
| block_3 | BlockNode | B3 | 0x350a58 | — |
| block_4 | BlockNode | B4 | 0x350a8c | — |
| block_5 | BlockNode | B5 | 0x350a94 | — |
| block_6 | BlockNode | B6 | 0x350a14 | — |
| block_7 | BlockNode | B7 | 0x350a70 | — |
| block_8 | BlockNode | B8 | 0x350a74 | — |
| block_9 | BlockNode | B9 | 0x350a78 | — |
| block_10 | BlockNode | B10 | 0x350a9c | — |
| block_11 | BlockNode | B11 | 0x350aa4 | — |
| block_12 | BlockNode | B12 | 0x350a20 | — |
| block_13 | BlockNode | B13 | 0x350a28 | — |
| block_14 | BlockNode | B14 | 0x350a80 | — |
| block_15 | BlockNode | B15 | 0x350aac | — |
| stmt_0 | StmtNode | load | 0x3509f8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3509f8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3509f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3509f8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x350a04 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x350a08 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x350a08 | 6 |
| expr_13 | ExprNode | None (ram, 0x350a30, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x350a0c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x350a0c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x350a10 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x350a10 | 10 |
| expr_21 | ExprNode | None (ram, 0x350a58, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x350a14 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350a14 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x350a14 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x350a18 | 14 |
| expr_29 | ExprNode | None (ram, 0x3271b0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x350a1c | 15 |
| expr_31 | ExprNode | None (ram, 0x350a70, 1), (register, 0x4010, 1) | — | — |
| stmt_32 | StmtNode | load | 0x350a20 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x350a20 | 17 |
| expr_35 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x350a24 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x350a24 | 19 |
| expr_39 | ExprNode | None (ram, 0x350aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x350a28 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x350a28 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x350a2c | 22 |
| expr_45 | ExprNode | None (ram, 0x350a80, 1) | — | — |
| stmt_46 | StmtNode | load | 0x350a30 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x350a30 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | store | 0x350a34 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x350a34 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x350a34 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x350a34 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x350a38 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x350a38 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x350a38 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x350a38 | 32 |
| expr_65 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000016b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x350a38 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x350a3c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x350a3c | 35 |
| expr_71 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x350a3c | 36 |
| expr_73 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x350a3c | 37 |
| expr_75 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000017b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x350a3c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x350a40 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x350a40 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x350a40 | 41 |
| expr_83 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x350a40 | 42 |
| expr_85 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x350a40 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x350a44 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x350a44 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x350a44 | 46 |
| expr_93 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x350a44 | 47 |
| expr_95 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000019b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x350a44 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x350a48 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x350a48 | 50 |
| expr_101 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x350a48 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x350a48 | 52 |
| expr_105 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001ab, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x350a48 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x350a4c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x350a4c | 55 |
| expr_111 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x350a4c | 56 |
| expr_113 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x350a4c | 57 |
| expr_115 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x350a4c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x350a50 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x350a50 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x350a54 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x350a54 | 62 |
| expr_125 | ExprNode | None (ram, 0x350a14, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | load | 0x350a58 | 63 |
| expr_127 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x350a58 | 64 |
| expr_129 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x350a58 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x350a58 | 66 |
| expr_133 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x350a5c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x350a5c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x350a64 | 69 |
| expr_139 | ExprNode | (unique, 0x55e00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_140 | StmtNode | call | 0x350a68 | 70 |
| expr_141 | ExprNode | None (ram, 0x324eb0, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (const,... | — | — |
| stmt_142 | StmtNode | branch | 0x350a6c | 71 |
| expr_143 | ExprNode | None (ram, 0x350a8c, 1), (register, 0x4010, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x350a70 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x350a70 | 73 |
| expr_147 | ExprNode | None (ram, 0x350aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x350a74 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x350a74 | 75 |
| expr_151 | ExprNode | None (ram, 0x350aac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | load | 0x350a78 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x350a78 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x350a7c | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x350a7c | 79 |
| expr_159 | ExprNode | None (ram, 0x350a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x350a80 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x350a80 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x350a80 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | call | 0x350a84 | 83 |
| expr_167 | ExprNode | None (ram, 0x32fe90, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x350a88 | 84 |
| expr_169 | ExprNode | None (ram, 0x350aac, 1) | — | — |
| stmt_170 | StmtNode | load | 0x350a8c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x350a8c | 86 |
| expr_173 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x350a90 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x350a90 | 88 |
| expr_177 | ExprNode | None (ram, 0x350aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x350a94 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x350a94 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x350a98 | 91 |
| expr_183 | ExprNode | None (ram, 0x350aa4, 1) | — | — |
| stmt_184 | StmtNode | load | 0x350a9c | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x350a9c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | load | 0x350aa0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x350aa0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x350aa4 | 96 |
| expr_193 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x350aa4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x350aa4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | call | 0x350aa8 | 99 |
| expr_199 | ExprNode | None (ram, 0x32bd70, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_200 | StmtNode | call | 0x350ab0 | 100 |
| expr_201 | ExprNode | None (ram, 0x324620, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | return | 0x350ac4 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x350ac4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3509f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3509f8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x3509f8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3509f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 4 | 0x350a04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x350a08 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x350a08 | if ((unique, 0x31500, 1)) goto (ram, 0x350a30, 1) |  | (ram, 0x350a30, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x350a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x350a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x350a10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x350a10 | if ((unique, 0x31600, 1)) goto (ram, 0x350a58, 1) |  | (ram, 0x350a58, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x350a14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x350a14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x350a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x350a18 | (ram, 0x3271b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3271b0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x350a1c | if ((register, 0x4010, 1)) goto (ram, 0x350a70, 1) |  | (ram, 0x350a70, 1), (register, 0x4010, 1) | inferred |
| 16 | 0x350a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 17 | 0x350a20 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x350a24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x350a24 | if ((unique, 0x31600, 1)) goto (ram, 0x350aac, 1) |  | (ram, 0x350aac, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x350a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x350a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x350a2c | branch((ram, 0x350a80, 1)) |  | (ram, 0x350a80, 1) | inferred |
| 23 | 0x350a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x350a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x350a34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x350a34 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 27 | 0x350a34 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x350a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 29 | 0x350a38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x350a38 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 31 | 0x350a38 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x350a38 | (unique, 0x100001db, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000016b, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 33 | 0x350a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 34 | 0x350a3c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x350a3c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x350a3c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 37 | 0x350a3c | (unique, 0x100001eb, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000017b, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 38 | 0x350a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 39 | 0x350a40 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x350a40 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 41 | 0x350a40 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 42 | 0x350a40 | (unique, 0x100001fb, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000018b, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 43 | 0x350a40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 44 | 0x350a44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x350a44 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 46 | 0x350a44 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x350a44 | (unique, 0x1000020b, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 48 | 0x350a44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 49 | 0x350a48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x350a48 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 51 | 0x350a48 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 52 | 0x350a48 | (unique, 0x1000021b, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001ab, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 53 | 0x350a48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 54 | 0x350a4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x350a4c | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 56 | 0x350a4c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 57 | 0x350a4c | (unique, 0x1000022b, 8) = ptradd((unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 58 | 0x350a4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 59 | 0x350a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x350a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x350a54 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x350a54 | if ((unique, 0x31400, 1)) goto (ram, 0x350a14, 1) |  | (ram, 0x350a14, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x350a58 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x350a58 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 65 | 0x350a58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 66 | 0x350a58 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x350a5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x350a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x350a64 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 70 | 0x350a68 | (ram, 0x324eb0, 8)((register, 0x4000, 8), (unique, 0x55e00, 4), (const, 0x0, 8)) |  | (ram, 0x324eb0, 8), (register, 0x4000, 8), (unique, 0x55e00, 4), (c... | inferred |
| 71 | 0x350a6c | if ((register, 0x4010, 1)) goto (ram, 0x350a8c, 1) |  | (ram, 0x350a8c, 1), (register, 0x4010, 1) | inferred |
| 72 | 0x350a70 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x350a70 | if ((unique, 0x31600, 1)) goto (ram, 0x350aac, 1) |  | (ram, 0x350aac, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x350a74 | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 75 | 0x350a74 | if ((unique, 0x30c00, 1)) goto (ram, 0x350aac, 1) |  | (ram, 0x350aac, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x350a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x350a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 78 | 0x350a7c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x350a7c | if ((unique, 0x31600, 1)) goto (ram, 0x350a9c, 1) |  | (ram, 0x350a9c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x350a80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x350a80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x350a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 83 | 0x350a84 | (ram, 0x32fe90, 8)((register, 0x4000, 8)) |  | (ram, 0x32fe90, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x350a88 | branch((ram, 0x350aac, 1)) |  | (ram, 0x350aac, 1) | inferred |
| 85 | 0x350a8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 86 | 0x350a8c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x350a90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x350a90 | if ((unique, 0x31600, 1)) goto (ram, 0x350aac, 1) |  | (ram, 0x350aac, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x350a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x350a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 91 | 0x350a98 | branch((ram, 0x350aa4, 1)) |  | (ram, 0x350aa4, 1) | inferred |
| 92 | 0x350a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x350a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 94 | 0x350aa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 95 | 0x350aa0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x350aa4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 97 | 0x350aa4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x350aa4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 99 | 0x350aa8 | (ram, 0x32bd70, 8)((register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x32bd70, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | inferred |
| 100 | 0x350ab0 | (ram, 0x324620, 8)((unique, 0x23700, 8)) |  | (ram, 0x324620, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x350ac4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x350ac4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3509e4\n0x350a08"]
    BB1["Block 1\n0x350a30\n0x350a54"]
    BB2["Block 2\n0x350a0c\n0x350a10"]
    BB3["Block 3\n0x350a58\n0x350a6c"]
    BB4["Block 4\n0x350a8c\n0x350a90"]
    BB5["Block 5\n0x350a94\n0x350a98"]
    BB6["Block 6\n0x350a14\n0x350a1c"]
    BB7["Block 7\n0x350a70\n0x350a70"]
    BB8["Block 8\n0x350a74\n0x350a74"]
    BB9["Block 9\n0x350a78\n0x350a7c"]
    BB10["Block 10\n0x350a9c\n0x350aa0"]
    BB11["Block 11\n0x350aa4\n0x350aa8"]
    BB12["Block 12\n0x350a20\n0x350a24"]
    BB13["Block 13\n0x350a28\n0x350a2c"]
    BB14["Block 14\n0x350a80\n0x350a88"]
    BB15["Block 15\n0x350aac\n0x350ac4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3509e4 | 0x350a08 | 0 | 2 |
| 1 | 0x350a30 | 0x350a54 | 1 | 2 |
| 2 | 0x350a0c | 0x350a10 | 1 | 2 |
| 3 | 0x350a58 | 0x350a6c | 2 | 2 |
| 4 | 0x350a8c | 0x350a90 | 1 | 2 |
| 5 | 0x350a94 | 0x350a98 | 1 | 1 |
| 6 | 0x350a14 | 0x350a1c | 2 | 2 |
| 7 | 0x350a70 | 0x350a70 | 2 | 2 |
| 8 | 0x350a74 | 0x350a74 | 1 | 2 |
| 9 | 0x350a78 | 0x350a7c | 1 | 2 |
| 10 | 0x350a9c | 0x350aa0 | 1 | 1 |
| 11 | 0x350aa4 | 0x350aa8 | 2 | 1 |
| 12 | 0x350a20 | 0x350a24 | 1 | 2 |
| 13 | 0x350a28 | 0x350a2c | 1 | 1 |
| 14 | 0x350a80 | 0x350a88 | 2 | 1 |
| 15 | 0x350aac | 0x350ac4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3509e4\n0x350a0b"]
    BB1["Block 1\n0x350a0c\n0x350a13"]
    BB2["Block 2\n0x350a14\n0x350a1f"]
    BB3["Block 3\n0x350a20\n0x350a27"]
    BB4["Block 4\n0x350a28\n0x350a2f"]
    BB5["Block 5\n0x350a30\n0x350a57"]
    BB6["Block 6\n0x350a58\n0x350a6f"]
    BB7["Block 7\n0x350a70\n0x350a73"]
    BB8["Block 8\n0x350a74\n0x350a77"]
    BB9["Block 9\n0x350a78\n0x350a7f"]
    BB10["Block 10\n0x350a80\n0x350a8b"]
    BB11["Block 11\n0x350a8c\n0x350a93"]
    BB12["Block 12\n0x350a94\n0x350a9b"]
    BB13["Block 13\n0x350a9c\n0x350aa3"]
    BB14["Block 14\n0x350aa4\n0x350aab"]
    BB15["Block 15\n0x350aac\n0x350ac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3509e4 | 0x350a0b | 10 |
| 1 | 0x350a0c | 0x350a13 | 2 |
| 2 | 0x350a14 | 0x350a1f | 3 |
| 3 | 0x350a20 | 0x350a27 | 2 |
| 4 | 0x350a28 | 0x350a2f | 2 |
| 5 | 0x350a30 | 0x350a57 | 10 |
| 6 | 0x350a58 | 0x350a6f | 6 |
| 7 | 0x350a70 | 0x350a73 | 1 |
| 8 | 0x350a74 | 0x350a77 | 1 |
| 9 | 0x350a78 | 0x350a7f | 2 |
| 10 | 0x350a80 | 0x350a8b | 3 |
| 11 | 0x350a8c | 0x350a93 | 2 |
| 12 | 0x350a94 | 0x350a9b | 2 |
| 13 | 0x350a9c | 0x350aa3 | 2 |
| 14 | 0x350aa4 | 0x350aab | 2 |
| 15 | 0x350aac | 0x350ac7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 6 | 12 |
| 12 | 13 |
| 0 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ArrayState * |
| parameter | indexRef | ArrayState * |
| parameter | separateIndices | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3271b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324eb0, 8) |
| call_arg | callee: (ram, 0x32fe90, 8) |
| call_arg | callee: (ram, 0x32bd70, 8) |
| call_arg | callee: (ram, 0x324620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupVertexState["SetupVertexState"]
    DrawWithIndex_caller["DrawWithIndex"]
    DrawWithIndex_caller --> SetupVertexState
    Draw_caller["Draw"]
    Draw_caller --> SetupVertexState
    Set_callee["Set"]
    SetupVertexState -->|"call"| Set_callee
    Set_callee["Set"]
    SetupVertexState -->|"call"| Set_callee
    Set_callee["Set"]
    SetupVertexState -->|"call"| Set_callee
    Set_callee["Set"]
    SetupVertexState -->|"call"| Set_callee
    RQSetDescription_callee["RQSetDescription"]
    SetupVertexState -->|"call"| RQSetDescription_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWithIndex` | `ArrayState` | `0x3504b0` |
| `Draw` | `ArrayState` | `0x3503bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `RQVertexBuffer` | `0x3271b0` | `0x350a18` | No | Yes | Set |
| `Set` | `RQVertexBuffer` | `0x324eb0` | `0x350a68` | No | Yes | Set |
| `Set` | `RQIndexBuffer` | `0x32fe90` | `0x350a84` | No | Yes | Set |
| `Set` | `RQIndexBuffer` | `0x32bd70` | `0x350aa8` | No | Yes | Set |
| `RQSetDescription` | `—` | `0x324620` | `0x350ab0` | No | Yes | RQSetDescription |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867838` | — | — | INDIRECTION | No | Yes |
| `0x88ad28` | — | — | DATA | No | Yes |
| `0x350400` | ArrayState::Draw | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350508` | ArrayState::DrawWithIndex | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ArrayState::SetupVertexState | ArrayState | WRITE | Yes | Yes |

## Class Context: `ArrayState`

```mermaid
classDiagram
    class ArrayState {
        void * indexPtr
        GLenum indexType
        GLuint indexCount
        GLuint indexSize
        void * vertexPtr
        Draw()
        DrawWithIndex()
        ArrayState()
        ~ArrayState()
        SetupVertexState()
    }
    note "No inheritance relations found"
```

