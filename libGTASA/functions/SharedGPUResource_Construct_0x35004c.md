# Function: `Construct`

> **Qualified Name:** `SharedGPUResource::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35004c` |
| **Signature** | `void Construct(SharedGPUResource * this)` |
| **Return Type** | `void` |
| **Namespace** | `SharedGPUResource` |
| **Class** | `SharedGPUResource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x35004c` .. `0x35022b` |

## Function Metadata

**Comment:**

ImplArrays.cpp:253
DWARF DIE: 56949
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Construct(SharedGPUResource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35004c
 * Qualified namespace: SharedGPUResource
 * Class / struct (namespace): SharedGPUResource
 * Signature: void Construct(SharedGPUResource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: Update @ 0x3316d0 | RQIndexBuffer
 * CALLEE: Update @ 0x327300 | RQVertexBuffer
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: ArrayState * | ArrayState
 * TYPE: SharedGPUResource * | SharedGPUResource
 * TYPE: GLuint * | GLuint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* ImplArrays.cpp:253
   DWARF DIE: 56949
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Construct(SharedGPUResource * this) */

void __thiscall SharedGPUResource::Construct(SharedGPUResource *this)

{
  GLuint *pGVar1;
  GLuint *pGVar2;
  GLuint GVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *data;
  void *data_00;
  ArrayState *pAVar8;
  uint size;
  ArrayState *pAVar9;
  uint uVar10;
  uint uVar11;
  
                    /* Unresolved local var: int totalIndexCount@[???]
                       Unresolved local var: int totalVertexDataSize@[???]
                       Unresolved local var: ArrayState * baseArray@[???]
                       Unresolved local var: ArrayState * curArray@[???]
                       Unresolved local var: int curVertexSize@[???]
                       Unresolved local var: char * vertexToCreate@[???]
                       Unresolved local var: int curIndexSize@[???]
                       Unresolved local var: GLushort * indexToCreate@[???] */
  pAVar9 = this->firstArray;
  if (pAVar9 == (ArrayState *)0x0) {
    uVar10 = 0;
    size = 0;
  }
  else {
    size = 0;
    uVar10 = 0;
    pAVar8 = pAVar9;
    do {
      pGVar1 = &pAVar8->vertexBuffSize;
      pGVar2 = &pAVar8->indexCount;
      pAVar8 = pAVar8->nextGPUArray;
      size = (*pGVar1 + 0xf & 0xfffffff0) + size;
      uVar10 = *pGVar2 + uVar10;
    } while (pAVar8 != (ArrayState *)0x0);
  }
  data = malloc((long)(int)size);
  data_00 = malloc((long)(int)(((uVar10 & 1) + uVar10) * 2));
  uVar11 = size;
  uVar7 = uVar10;
  for (; pAVar9 != (ArrayState *)0x0; pAVar9 = pAVar9->nextGPUArray) {
    GVar3 = pAVar9->indexCount;
    if (pAVar9->vertexCount != 0) {
      uVar11 = uVar11 - (pAVar9->vertexBuffSize + 0xf & 0xfffffff0);
      memcpy((void *)((long)data + (long)(int)uVar11),pAVar9->vertexPtr,
             (ulong)pAVar9->vertexBuffSize);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
      uVar4 = (pAVar9->desc).attributes[1].offset;
      uVar5 = (pAVar9->desc).attributes[2].offset;
      (pAVar9->desc).attributes[0].offset = (pAVar9->desc).attributes[0].offset + uVar11;
      uVar6 = (pAVar9->desc).attributes[3].offset;
      (pAVar9->desc).attributes[1].offset = uVar4 + uVar11;
      uVar4 = (pAVar9->desc).attributes[4].offset;
      (pAVar9->desc).attributes[2].offset = uVar5 + uVar11;
      uVar5 = (pAVar9->desc).attributes[5].offset;
      (pAVar9->desc).attributes[3].offset = uVar6 + uVar11;
      uVar6 = (pAVar9->desc).attributes[6].offset;
      (pAVar9->desc).attributes[4].offset = uVar4 + uVar11;
      (pAVar9->desc).attributes[5].offset = uVar5 + uVar11;
      (pAVar9->desc).attributes[6].offset = uVar6 + uVar11;
    }
    uVar7 = uVar7 - GVar3;
    if (pAVar9->indexPtr != (void *)0x0) {
      memcpy((void *)((long)data_00 + (long)(int)uVar7 * 2),pAVar9->indexPtr,
             (ulong)(pAVar9->indexCount << 1));
      pAVar9->indexGPUOffset = (long)(int)(uVar7 * 2);
    }
    if ((pAVar9->desc).attributes[0].stride == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
      GVar3 = pAVar9->vertexStride;
      (pAVar9->desc).attributes[0].stride = GVar3;
      (pAVar9->desc).attributes[1].stride = GVar3;
      (pAVar9->desc).attributes[2].stride = GVar3;
      (pAVar9->desc).attributes[3].stride = GVar3;
      (pAVar9->desc).attributes[4].stride = GVar3;
      (pAVar9->desc).attributes[5].stride = GVar3;
      (pAVar9->desc).attributes[6].stride = GVar3;
    }
    pAVar9->GPUresource = this;
    if (pAVar9->isCopy != '\0') {
      if (pAVar9->indexPtr != (void *)0x0) {
        free(pAVar9->indexPtr);
        pAVar9->indexPtr = (void *)0x0;
      }
      if (pAVar9->vertexPtr != (void *)0x0) {
        free(pAVar9->vertexPtr);
        pAVar9->vertexPtr = (void *)0x0;
      }
    }
  }
  RQIndexBuffer::Update(this->indexGPU,data_00,uVar10 << 1);
  RQVertexBuffer::Update(this->vertexGPU,data,size);
  free(data);
  free(data_00);
  this->firstArray = (ArrayState *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35006c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35006c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x350070` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x350070` | **CBRANCH** | `` | `(ram, 0x3500a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x350074` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x350078` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x35007c` | **COPY** | `(unique, 0x1000052e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 7 | `0x350080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x350080` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000052e, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x350080` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x350080` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x350080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x350084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x350084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x350088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x350088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35008c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Integer addition |
| 17 | `0x350090` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 18 | `0x350094` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x40a0, 4)` | Integer addition |
| 19 | `0x350098` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer addition |
| 20 | `0x35009c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x35009c` | **CBRANCH** | `` | `(ram, 0x350080, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3500a4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3500a8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3500ac` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000053e, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3500ac` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3500ac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3500ac` | **CAST** | `(unique, 0x1000053e, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 28 | `0x3500b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x3500b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x3500b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x40c0, 4)` | Integer addition |
| 31 | `0x3500bc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 32 | `0x3500c4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000542, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x3500c4` | **CAST** | `(unique, 0x10000542, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 34 | `0x3500c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3500d0` | **INT_NOTEQUAL** | `(unique, 0x10000285, 1)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3500d0` | **CBRANCH** | `` | `(ram, 0x3501dc, 1), (unique, 0x10000285, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3500d0` | **MULTIEQUAL** | `(unique, 0x1000027d, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3500d0` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(unique, 0x10000536, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3500d0` | **MULTIEQUAL** | `(unique, 0x1000028a, 4)` | `(unique, 0x1000053a, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3500d0` | **COPY** | `(unique, 0x10000536, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3500d0` | **COPY** | `(unique, 0x1000053a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 42 | `0x3500dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3500dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3500e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x3500e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3500e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x3500e4` | **CBRANCH** | `` | `(ram, 0x350158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3500e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x3500e8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3500e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3500ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3500ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3500f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Integer addition |
| 54 | `0x3500f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 55 | `0x3500f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000286, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 56 | `0x3500fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000546, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x3500fc` | **INT_ADD** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (unique, 0xb700, 8)` | Integer addition |
| 58 | `0x3500fc` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 59 | `0x3500fc` | **CAST** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3500fc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 61 | `0x350100` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 62 | `0x350104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x350104` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x350104` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x350104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x350108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x350108` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x350108` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x350108` | **PTRADD** | `(unique, 0x100003f6, 8)` | `(unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x350108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x35010c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x35010c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35010c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x35010c` | **PTRADD** | `(unique, 0x10000406, 8)` | `(unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x35010c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x350110` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 77 | `0x350114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 78 | `0x350114` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x350114` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x350114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x350118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x350118` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x350118` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x350118` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x350118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x35011c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 87 | `0x350120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 88 | `0x350120` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x350120` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x350120` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002de, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x350120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x350124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x350124` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x350124` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x350124` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x350124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x350128` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 98 | `0x35012c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 99 | `0x350130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 100 | `0x350130` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x350130` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x350130` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(unique, 0x100002fe, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x350130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x350134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x350134` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x350134` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x350134` | **PTRADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000030e, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x350134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x350138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 110 | `0x350138` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x350138` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x350138` | **PTRADD** | `(unique, 0x1000046e, 8)` | `(unique, 0x1000031e, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x350138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x35013c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x35013c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x35013c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x35013c` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000032e, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x35013c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x350140` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 120 | `0x350144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 121 | `0x350144` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x350144` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x350144` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x350144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x350148` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 126 | `0x35014c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 127 | `0x350150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 128 | `0x350150` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x350150` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x350150` | **PTRADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x1000034e, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x350150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x350154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 133 | `0x350154` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x350154` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x350154` | **PTRADD** | `(unique, 0x100004ae, 8)` | `(unique, 0x1000035e, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x350154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x350158` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 138 | `0x350158` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000286, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x350158` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x35015c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000028a, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 141 | `0x350160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x350160` | **CBRANCH** | `` | `(ram, 0x350180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x350164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x350164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x350168` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000055a, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x350168` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 147 | `0x350168` | **INT_ADD** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (unique, 0xb900, 8)` | Integer addition |
| 148 | `0x350168` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 149 | `0x350168` | **CAST** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x350168` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000566, 8)` | Type cast without changing bit representation |
| 151 | `0x35016c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 152 | `0x35016c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x350170` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 154 | `0x350174` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Integer multiplication |
| 155 | `0x350178` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000056e, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x350178` | **CAST** | `(unique, 0x1000056e, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 157 | `0x35017c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 158 | `0x35017c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x350180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x350180` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x350180` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x350180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x350184` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x350184` | **CBRANCH** | `` | `(ram, 0x3501a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x350188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x350188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x35018c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 168 | `0x35018c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x35018c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x35018c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x350190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 172 | `0x350190` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x350190` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x350190` | **PTRADD** | `(unique, 0x100004ce, 8)` | `(unique, 0x1000038e, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x350190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x350194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 177 | `0x350194` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x350194` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x350194` | **PTRADD** | `(unique, 0x100004de, 8)` | `(unique, 0x1000039e, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x350194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x350198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 182 | `0x350198` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x350198` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x350198` | **PTRADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x100003ae, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x350198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x35019c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x35019c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x35019c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x35019c` | **PTRADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x35019c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3501a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 192 | `0x3501a0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3501a0` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3501a0` | **PTRADD** | `(unique, 0x1000050e, 8)` | `(unique, 0x100003ce, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3501a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3501a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 197 | `0x3501a4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000027d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3501a4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3501a4` | **PTRADD** | `(unique, 0x1000051e, 8)` | `(unique, 0x100003de, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3501a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3501a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x3501a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3501ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 204 | `0x3501ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3501b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x3501b0` | **CBRANCH** | `` | `(ram, 0x3501d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3501b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 208 | `0x3501b4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3501b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x3501b8` | **CBRANCH** | `` | `(ram, 0x3501c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3501bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 212 | `0x3501c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 8)` | Store value to memory address |
| 213 | `0x3501c0` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3501c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x3501c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3501c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x3501c8` | **CBRANCH** | `` | `(ram, 0x3501d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3501cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x3501d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 220 | `0x3501d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3501d4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x3501d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3501dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3501dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3501e0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 226 | `0x3501e8` | **CALL** | `` | `(ram, 0x3316d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 227 | `0x3501ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x3501ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3501f8` | **CALL** | `` | `(ram, 0x327300, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 230 | `0x350200` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 231 | `0x350208` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x35020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x35020c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x350228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 150 | 179 | 29 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 193 | 212 | 19 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 162 | 186 | 24 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 198 | 219 | 21 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 229 | 1161 | 932 |
| uVar7 | (unique, 0x1000028a, 4) | ? | — | 229 | 1068 | 839 |
| uVar7 | (unique, 0x1000053a, 4) | ? | — | 1068 | 1155 | 87 |
| data | (register, 0x4000, 8) | ? | — | 86 | 1159 | 1073 |
| data_00 | (register, 0x4000, 8) | ? | — | 101 | 1162 | 1061 |
| pAVar8 | (unique, 0x1000052e, 8) | ? | — | 664 | 1153 | 489 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 664 | 1002 | 338 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 57 | 664 | 607 |
| size | (unique, 0x23d00, 4) | ? | — | 70 | 772 | 702 |
| size | (register, 0x40a0, 4) | ? | — | 318 | 1156 | 838 |
| size | (register, 0x40a0, 4) | ? | — | 772 | 773 | 1 |
| size | (register, 0x40a0, 4) | ? | — | 70 | 770 | 700 |
| size | (register, 0x40a0, 4) | ? | — | 769 | 770 | 1 |
| pAVar9 | (unique, 0x1000027d, 8) | ? | — | 103 | 1065 | 962 |
| pAVar9 | (register, 0x40b8, 8) | ? | — | 42 | 1153 | 1111 |
| pAVar9 | (register, 0x40b8, 8) | ? | — | 303 | 1065 | 762 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 77 | 777 | 700 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 87 | 1155 | 1068 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 777 | 778 | 1 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 77 | 775 | 698 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 774 | 775 | 1 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 129 | 1158 | 1029 |
| uVar11 | (unique, 0x10000286, 4) | ? | — | 129 | 1067 | 938 |
| uVar11 | (unique, 0x10000536, 4) | ? | — | 1067 | 1154 | 87 |
| uVar11 | (register, 0x40d0, 4) | ? | — | 991 | 1067 | 76 |
| this | (register, 0x4000, 8) | ? | — | 281 | 1064 | 783 |
| pGVar1 | (unique, 0xc000, 8) | ? | — | 51 | 1000 | 949 |
| pGVar2 | (unique, 0xc000, 8) | ? | — | 54 | 1001 | 947 |
| GVar3 | (unique, 0x48f00, 4) | ? | — | 111 | 229 | 118 |
| GVar3 | (unique, 0x48f00, 4) | ? | — | 261 | 276 | 15 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 147 | 167 | 20 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 174 | 203 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SharedGPUResource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x1000028a, 4) | 0x3500d0 | INT_SUB@0x35015c |
| pAVar8 | (register, 0x4040, 8) | 0x350080 | PTRSUB@0x350080, PTRSUB@0x350084, PTRSUB@0x350088 |
| size | (register, 0x40a0, 4) | 0x3500ac | CAST@0x3500ac, COPY@0x3500d0, CALL@0x3501f8 |
| size | (register, 0x40a0, 4) | 0x350080 | INT_ADD@0x350094 |
| pAVar9 | (unique, 0x1000027d, 8) | 0x3500d0 | INT_NOTEQUAL@0x3500d0, PTRSUB@0x3500dc, PTRSUB@0x3500e0, PTRSUB@0x3500e8, PTRSUB@0x3500... |
| uVar10 | (register, 0x40c0, 4) | 0x3500ac | INT_AND@0x3500b4, INT_ADD@0x3500b8, COPY@0x3500d0, INT_LEFT@0x3501e0 |
| uVar10 | (register, 0x40c0, 4) | 0x350080 | INT_ADD@0x350098 |
| uVar11 | (unique, 0x10000286, 4) | 0x3500d0 | INT_SUB@0x3500f8, MULTIEQUAL@0x350158 |
| uVar11 | (register, 0x40d0, 4) | 0x350158 | MULTIEQUAL@0x3500d0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 145

## Decompiler AST

Nodes: 490 | Edges: 489

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35004c | — |
| block_1 | BlockNode | B1 | 0x3500a4 | — |
| block_2 | BlockNode | B2 | 0x350074 | — |
| block_3 | BlockNode | B3 | 0x350080 | — |
| block_4 | BlockNode | B4 | 0x3500ac | — |
| block_5 | BlockNode | B5 | 0x3500d0 | — |
| block_6 | BlockNode | B6 | 0x3500dc | — |
| block_7 | BlockNode | B7 | 0x3500e8 | — |
| block_8 | BlockNode | B8 | 0x350158 | — |
| block_9 | BlockNode | B9 | 0x350164 | — |
| block_10 | BlockNode | B10 | 0x350180 | — |
| block_11 | BlockNode | B11 | 0x350188 | — |
| block_12 | BlockNode | B12 | 0x3501a8 | — |
| block_13 | BlockNode | B13 | 0x3501b4 | — |
| block_14 | BlockNode | B14 | 0x3501bc | — |
| block_15 | BlockNode | B15 | 0x3501c4 | — |
| block_16 | BlockNode | B16 | 0x3501cc | — |
| block_17 | BlockNode | B17 | 0x3501d4 | — |
| block_18 | BlockNode | B18 | 0x3501dc | — |
| stmt_0 | StmtNode | load | 0x35006c | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35006c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350070 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x350070 | 3 |
| expr_7 | ExprNode | None (ram, 0x3500a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x350074 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x350078 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35007c | 6 |
| expr_13 | ExprNode | (unique, 0x1000052e, 8) (register, 0x40b8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x350080 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x350080 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x1000052e, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x350080 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350080 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x350080 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x350084 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x350084 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x350088 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x350088 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35008c | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x350090 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x350094 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x350098 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40c0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35009c | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x35009c | 21 |
| expr_43 | ExprNode | None (ram, 0x350080, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3500a4 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3500a8 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3500ac | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x1000053e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3500ac | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3500ac | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3500ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000053e, 4) (register, 0x40a0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3500b0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3500b4 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3500b8 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x40c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3500bc | 31 |
| expr_63 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3500c4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000542, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3500c4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000542, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3500c8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3500d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000285, 1) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3500d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3501dc, 1), (unique, 0x10000285, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3500d0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000027d, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3500d0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000286, 4) (unique, 0x10000536, 4), (register, 0x40d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3500d0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x1000053a, 4), (unique, 0x79a00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3500d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000536, 4) (register, 0x40a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3500d0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000053a, 4) (register, 0x40c0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3500dc | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3500dc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3500e0 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3500e0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3500e4 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3500e4 | 47 |
| expr_95 | ExprNode | None (ram, 0x350158, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3500e8 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3500e8 | 49 |
| expr_99 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3500e8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3500ec | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3500ec | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3500f0 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3500f4 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3500f8 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000286, 4), (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3500fc | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000546, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3500fc | 57 |
| expr_115 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (unique, 0xb700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3500fc | 58 |
| expr_117 | ExprNode | (unique, 0x10000546, 4) (unique, 0x79a00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3500fc | 59 |
| expr_119 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3500fc | 60 |
| expr_121 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000552, 8) | — | — |
| stmt_122 | StmtNode | call | 0x350100 | 61 |
| expr_123 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_124 | StmtNode | load | 0x350104 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x350104 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x350104 | 64 |
| expr_129 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x350104 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028e, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | load | 0x350108 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x350108 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x350108 | 68 |
| expr_137 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x350108 | 69 |
| expr_139 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x350108 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f6, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x35010c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35010c | 72 |
| expr_145 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35010c | 73 |
| expr_147 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35010c | 74 |
| expr_149 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | assignment | 0x35010c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000406, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x350110 | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x350114 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x350114 | 78 |
| expr_157 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x350114 | 79 |
| expr_159 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x350114 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002be, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | load | 0x350118 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x350118 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x350118 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x350118 | 84 |
| expr_169 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x350118 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35011c | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_174 | StmtNode | store | 0x350120 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x350120 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x350120 | 89 |
| expr_179 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x350120 | 90 |
| expr_181 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002de, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x350120 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042e, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | load | 0x350124 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x350124 | 93 |
| expr_187 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x350124 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x350124 | 95 |
| expr_191 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x350124 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043e, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x350128 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35012c | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_198 | StmtNode | store | 0x350130 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x350130 | 100 |
| expr_201 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x350130 | 101 |
| expr_203 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x350130 | 102 |
| expr_205 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100002fe, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | assignment | 0x350130 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044e, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | load | 0x350134 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x350134 | 105 |
| expr_211 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x350134 | 106 |
| expr_213 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x350134 | 107 |
| expr_215 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000030e, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x350134 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045e, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | store | 0x350138 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x350138 | 110 |
| expr_221 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x350138 | 111 |
| expr_223 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x350138 | 112 |
| expr_225 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x1000031e, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | assignment | 0x350138 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046e, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | load | 0x35013c | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35013c | 115 |
| expr_231 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35013c | 116 |
| expr_233 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x35013c | 117 |
| expr_235 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x1000032e, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | assignment | 0x35013c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047e, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x350140 | 119 |
| expr_239 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_240 | StmtNode | store | 0x350144 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x350144 | 121 |
| expr_243 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x350144 | 122 |
| expr_245 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x350144 | 123 |
| expr_247 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000033e, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x350144 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048e, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x350148 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35014c | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_254 | StmtNode | store | 0x350150 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x350150 | 128 |
| expr_257 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x350150 | 129 |
| expr_259 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x350150 | 130 |
| expr_261 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x1000034e, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | assignment | 0x350150 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049e, 8), (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | store | 0x350154 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x350154 | 133 |
| expr_267 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x350154 | 134 |
| expr_269 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x350154 | 135 |
| expr_271 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x1000035e, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_272 | StmtNode | assignment | 0x350154 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ae, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | load | 0x350158 | 137 |
| expr_275 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x350158 | 138 |
| expr_277 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000286, 4), (unique, 0x79a00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x350158 | 139 |
| expr_279 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x35015c | 140 |
| expr_281 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000028a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x350160 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x350160 | 142 |
| expr_285 | ExprNode | None (ram, 0x350180, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | load | 0x350164 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x350164 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x350168 | 145 |
| expr_291 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000055a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x350168 | 146 |
| expr_293 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x350168 | 147 |
| expr_295 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (unique, 0xb900, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x350168 | 148 |
| expr_297 | ExprNode | (unique, 0x1000055a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x350168 | 149 |
| expr_299 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x350168 | 150 |
| expr_301 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000566, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x35016c | 151 |
| expr_303 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35016c | 152 |
| expr_305 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_306 | StmtNode | call | 0x350170 | 153 |
| expr_307 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_308 | StmtNode | assignment | 0x350174 | 154 |
| expr_309 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x350178 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x1000056e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x350178 | 156 |
| expr_313 | ExprNode | (unique, 0x1000056e, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_314 | StmtNode | store | 0x35017c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x35017c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | load | 0x350180 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x350180 | 160 |
| expr_321 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x350180 | 161 |
| expr_323 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x350180 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036e, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x350184 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x350184 | 164 |
| expr_329 | ExprNode | None (ram, 0x3501a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | load | 0x350188 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x350188 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | store | 0x35018c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x35018c | 168 |
| expr_337 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x35018c | 169 |
| expr_339 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x35018c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x350190 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x350190 | 172 |
| expr_345 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x350190 | 173 |
| expr_347 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x350190 | 174 |
| expr_349 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x1000038e, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x350190 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ce, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x350194 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x350194 | 177 |
| expr_355 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x350194 | 178 |
| expr_357 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x350194 | 179 |
| expr_359 | ExprNode | (unique, 0x100004de, 8) (unique, 0x1000039e, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | assignment | 0x350194 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004de, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | store | 0x350198 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x350198 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x350198 | 183 |
| expr_367 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x350198 | 184 |
| expr_369 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100003ae, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x350198 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ee, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | store | 0x35019c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35019c | 187 |
| expr_375 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x35019c | 188 |
| expr_377 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x35019c | 189 |
| expr_379 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100003be, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_380 | StmtNode | assignment | 0x35019c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fe, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | store | 0x3501a0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3501a0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3501a0 | 193 |
| expr_387 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3501a0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100003ce, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_390 | StmtNode | assignment | 0x3501a0 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050e, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3501a4 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3501a4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000027d, 8), (const, 0x48, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3501a4 | 198 |
| expr_397 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3501a4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x100003de, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_400 | StmtNode | assignment | 0x3501a4 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051e, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x3501a8 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3501a8 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027d, 8), (const, 0x2c, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3501ac | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3501ac | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3501b0 | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x3501b0 | 206 |
| expr_413 | ExprNode | None (ram, 0x3501d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_414 | StmtNode | load | 0x3501b4 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3501b4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3501b8 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x3501b8 | 210 |
| expr_421 | ExprNode | None (ram, 0x3501c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | call | 0x3501bc | 211 |
| expr_423 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | store | 0x3501c0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3501c0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3501c4 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3501c4 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3501c8 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x3501c8 | 217 |
| expr_435 | ExprNode | None (ram, 0x3501d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | call | 0x3501cc | 218 |
| expr_437 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | store | 0x3501d0 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3501d0 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3501d4 | 221 |
| expr_443 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3501d4 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x38, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3501dc | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3501dc | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3501e0 | 225 |
| expr_451 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | call | 0x3501e8 | 226 |
| expr_453 | ExprNode | None (ram, 0x3316d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_454 | StmtNode | load | 0x3501ec | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3501ec | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | call | 0x3501f8 | 229 |
| expr_459 | ExprNode | None (ram, 0x327300, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_460 | StmtNode | call | 0x350200 | 230 |
| expr_461 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | call | 0x350208 | 231 |
| expr_463 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | store | 0x35020c | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x35020c | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | return | 0x350228 | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35006c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35006c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x350070 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x350070 | if ((unique, 0x31600, 1)) goto (ram, 0x3500a4, 1) |  | (ram, 0x3500a4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x350074 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x350078 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x35007c | (unique, 0x1000052e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000052e, 8) | (register, 0x40b8, 8) | inferred |
| 7 | 0x350080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x350080 | (register, 0x4040, 8) = phi((unique, 0x1000052e, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000052e, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x350080 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x350080 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x350080 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x350084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x350084 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 14 | 0x350088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x350088 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 16 | 0x35008c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | exact |
| 17 | 0x350090 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | inferred |
| 18 | 0x350094 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x40a0, 4) | exact |
| 19 | 0x350098 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | exact |
| 20 | 0x35009c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35009c | if ((unique, 0x31400, 1)) goto (ram, 0x350080, 1) |  | (ram, 0x350080, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x3500a4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3500a8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3500ac | (register, 0x4000, 8) = int_sext((unique, 0x1000053e, 4)) | (register, 0x4000, 8) | (unique, 0x1000053e, 4) | inferred |
| 25 | 0x3500ac | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 26 | 0x3500ac | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 27 | 0x3500ac | (unique, 0x1000053e, 4) = cast((register, 0x40a0, 4)) | (unique, 0x1000053e, 4) | (register, 0x40a0, 4) | inferred |
| 28 | 0x3500b0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x3500b4 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 30 | 0x3500b8 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x40c0, 4) | exact |
| 31 | 0x3500bc | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x3500c4 | (register, 0x4000, 8) = int_sext((unique, 0x10000542, 4)) | (register, 0x4000, 8) | (unique, 0x10000542, 4) | inferred |
| 33 | 0x3500c4 | (unique, 0x10000542, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000542, 4) | (unique, 0x4fd00, 4) | inferred |
| 34 | 0x3500c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3500d0 | (unique, 0x10000285, 1) = int_notequal((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 1) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3500d0 | if ((unique, 0x10000285, 1)) goto (ram, 0x3501dc, 1) |  | (ram, 0x3501dc, 1), (unique, 0x10000285, 1) | inferred |
| 37 | 0x3500d0 | (unique, 0x1000027d, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x1000027d, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 38 | 0x3500d0 | (unique, 0x10000286, 4) = phi((unique, 0x10000536, 4), (register, 0x40d0, 4)) | (unique, 0x10000286, 4) | (unique, 0x10000536, 4), (register, 0x40d0, 4) | inferred |
| 39 | 0x3500d0 | (unique, 0x1000028a, 4) = phi((unique, 0x1000053a, 4), (unique, 0x79a00, 4)) | (unique, 0x1000028a, 4) | (unique, 0x1000053a, 4), (unique, 0x79a00, 4) | inferred |
| 40 | 0x3500d0 | (unique, 0x10000536, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000536, 4) | (register, 0x40a0, 4) | inferred |
| 41 | 0x3500d0 | (unique, 0x1000053a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000053a, 4) | (register, 0x40c0, 4) | inferred |
| 42 | 0x3500dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3500dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x24, 8) | inferred |
| 44 | 0x3500e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x3500e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0xc, 8) | inferred |
| 46 | 0x3500e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3500e4 | if ((unique, 0x31500, 1)) goto (ram, 0x350158, 1) |  | (ram, 0x350158, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x3500e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x3500e8 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x3500e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x20, 8) | inferred |
| 51 | 0x3500ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3500ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x18, 8) | inferred |
| 53 | 0x3500f0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | exact |
| 54 | 0x3500f4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff0, 4) | inferred |
| 55 | 0x3500f8 | (unique, 0x79a00, 4) = (unique, 0x10000286, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x10000286, 4), (unique, 0x24300, 4) | exact |
| 56 | 0x3500fc | (unique, 0xb700, 8) = int_sext((unique, 0x10000546, 4)) | (unique, 0xb700, 8) | (unique, 0x10000546, 4) | inferred |
| 57 | 0x3500fc | (unique, 0x10000552, 8) = (unique, 0x1000054a, 8) + (unique, 0xb700, 8) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (unique, 0xb700, 8) | exact |
| 58 | 0x3500fc | (unique, 0x10000546, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000546, 4) | (unique, 0x79a00, 4) | inferred |
| 59 | 0x3500fc | (unique, 0x1000054a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3500fc | (unique, 0x22800, 8) = cast((unique, 0x10000552, 8)) | (unique, 0x22800, 8) | (unique, 0x10000552, 8) | inferred |
| 61 | 0x350100 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (r... | inferred |
| 62 | 0x350104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x350104 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 64 | 0x350104 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 65 | 0x350104 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0xc, 8) | inferred |
| 66 | 0x350108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x350108 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 68 | 0x350108 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 69 | 0x350108 | (unique, 0x100003f6, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100003f6, 8) | (unique, 0x1000029e, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 70 | 0x350108 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0xc, 8) | inferred |
| 71 | 0x35010c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x35010c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 73 | 0x35010c | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 74 | 0x35010c | (unique, 0x10000406, 8) = ptradd((unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x10000406, 8) | (unique, 0x100002ae, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 75 | 0x35010c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0xc, 8) | inferred |
| 76 | 0x350110 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 77 | 0x350114 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 78 | 0x350114 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 79 | 0x350114 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 80 | 0x350114 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002be, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (const, 0xc, 8) | inferred |
| 81 | 0x350118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x350118 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 83 | 0x350118 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 84 | 0x350118 | (unique, 0x1000041e, 8) = ptradd((unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100002ce, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 85 | 0x350118 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0xc, 8) | inferred |
| 86 | 0x35011c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 87 | 0x350120 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 88 | 0x350120 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 89 | 0x350120 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x350120 | (unique, 0x1000042e, 8) = ptradd((unique, 0x100002de, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002de, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 91 | 0x350120 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0xc, 8) | inferred |
| 92 | 0x350124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x350124 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 94 | 0x350124 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 95 | 0x350124 | (unique, 0x1000043e, 8) = ptradd((unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 96 | 0x350124 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043e, 8), (const, 0xc, 8) | inferred |
| 97 | 0x350128 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 98 | 0x35012c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 99 | 0x350130 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 100 | 0x350130 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 101 | 0x350130 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 102 | 0x350130 | (unique, 0x1000044e, 8) = ptradd((unique, 0x100002fe, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100002fe, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 103 | 0x350130 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0xc, 8) | inferred |
| 104 | 0x350134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x350134 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 106 | 0x350134 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x350134 | (unique, 0x1000045e, 8) = ptradd((unique, 0x1000030e, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000030e, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 108 | 0x350134 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0xc, 8) | inferred |
| 109 | 0x350138 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 110 | 0x350138 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 111 | 0x350138 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 112 | 0x350138 | (unique, 0x1000046e, 8) = ptradd((unique, 0x1000031e, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x1000046e, 8) | (unique, 0x1000031e, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 113 | 0x350138 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046e, 8), (const, 0xc, 8) | inferred |
| 114 | 0x35013c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x35013c | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 116 | 0x35013c | (unique, 0x1000032e, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 117 | 0x35013c | (unique, 0x1000047e, 8) = ptradd((unique, 0x1000032e, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000032e, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 118 | 0x35013c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (const, 0xc, 8) | inferred |
| 119 | 0x350140 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 120 | 0x350144 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 121 | 0x350144 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 122 | 0x350144 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 123 | 0x350144 | (unique, 0x1000048e, 8) = ptradd((unique, 0x1000033e, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 124 | 0x350144 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0xc, 8) | inferred |
| 125 | 0x350148 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 126 | 0x35014c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 127 | 0x350150 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 128 | 0x350150 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 129 | 0x350150 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x350150 | (unique, 0x1000049e, 8) = ptradd((unique, 0x1000034e, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000049e, 8) | (unique, 0x1000034e, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 131 | 0x350150 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049e, 8), (const, 0xc, 8) | inferred |
| 132 | 0x350154 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 133 | 0x350154 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 134 | 0x350154 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 135 | 0x350154 | (unique, 0x100004ae, 8) = ptradd((unique, 0x1000035e, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x100004ae, 8) | (unique, 0x1000035e, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 136 | 0x350154 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ae, 8), (const, 0xc, 8) | inferred |
| 137 | 0x350158 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 138 | 0x350158 | (register, 0x40d0, 4) = phi((unique, 0x10000286, 4), (unique, 0x79a00, 4)) | (register, 0x40d0, 4) | (unique, 0x10000286, 4), (unique, 0x79a00, 4) | inferred |
| 139 | 0x350158 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 140 | 0x35015c | (unique, 0x79a00, 4) = (unique, 0x1000028a, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000028a, 4), (unique, 0x48f00, 4) | exact |
| 141 | 0x350160 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x350160 | if ((unique, 0x31600, 1)) goto (ram, 0x350180, 1) |  | (ram, 0x350180, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x350164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x350164 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0xc, 8) | inferred |
| 145 | 0x350168 | (unique, 0xb700, 8) = int_sext((unique, 0x1000055a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000055a, 4) | inferred |
| 146 | 0x350168 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 147 | 0x350168 | (unique, 0x10000566, 8) = (unique, 0x1000055e, 8) + (unique, 0xb900, 8) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (unique, 0xb900, 8) | exact |
| 148 | 0x350168 | (unique, 0x1000055a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000055a, 4) | (unique, 0x79a00, 4) | inferred |
| 149 | 0x350168 | (unique, 0x1000055e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x350168 | (unique, 0x22800, 8) = cast((unique, 0x10000566, 8)) | (unique, 0x22800, 8) | (unique, 0x10000566, 8) | inferred |
| 151 | 0x35016c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 152 | 0x35016c | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 153 | 0x350170 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (r... | inferred |
| 154 | 0x350174 | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 155 | 0x350178 | (register, 0x4040, 8) = int_sext((unique, 0x1000056e, 4)) | (register, 0x4040, 8) | (unique, 0x1000056e, 4) | inferred |
| 156 | 0x350178 | (unique, 0x1000056e, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000056e, 4) | (unique, 0x4fd00, 4) | inferred |
| 157 | 0x35017c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 158 | 0x35017c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x40, 8) | inferred |
| 159 | 0x350180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x350180 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 161 | 0x350180 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 162 | 0x350180 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036e, 8), (const, 0x8, 8) | inferred |
| 163 | 0x350184 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x350184 | if ((unique, 0x31300, 1)) goto (ram, 0x3501a8, 1) |  | (ram, 0x3501a8, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x350188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x350188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x28, 8) | inferred |
| 167 | 0x35018c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 168 | 0x35018c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 169 | 0x35018c | (unique, 0x1000037e, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 170 | 0x35018c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 171 | 0x350190 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 172 | 0x350190 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 173 | 0x350190 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 174 | 0x350190 | (unique, 0x100004ce, 8) = ptradd((unique, 0x1000038e, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100004ce, 8) | (unique, 0x1000038e, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 175 | 0x350190 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x8, 8) | inferred |
| 176 | 0x350194 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 177 | 0x350194 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 178 | 0x350194 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 179 | 0x350194 | (unique, 0x100004de, 8) = ptradd((unique, 0x1000039e, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100004de, 8) | (unique, 0x1000039e, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 180 | 0x350194 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0x8, 8) | inferred |
| 181 | 0x350198 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 182 | 0x350198 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 183 | 0x350198 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 184 | 0x350198 | (unique, 0x100004ee, 8) = ptradd((unique, 0x100003ae, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100003ae, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 185 | 0x350198 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ee, 8), (const, 0x8, 8) | inferred |
| 186 | 0x35019c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x35019c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 188 | 0x35019c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 189 | 0x35019c | (unique, 0x100004fe, 8) = ptradd((unique, 0x100003be, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100003be, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 190 | 0x35019c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fe, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3501a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 192 | 0x3501a0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 193 | 0x3501a0 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3501a0 | (unique, 0x1000050e, 8) = ptradd((unique, 0x100003ce, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100003ce, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 195 | 0x3501a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050e, 8), (const, 0x8, 8) | inferred |
| 196 | 0x3501a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 197 | 0x3501a4 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x48, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000027d, 8), (const, 0x48, 8) | inferred |
| 198 | 0x3501a4 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3501a4 | (unique, 0x1000051e, 8) = ptradd((unique, 0x100003de, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100003de, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 200 | 0x3501a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 201 | 0x3501a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x3501a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x2c, 8) | inferred |
| 203 | 0x3501ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 204 | 0x3501ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x30, 8) | inferred |
| 205 | 0x3501b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 206 | 0x3501b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3501d4, 1) |  | (ram, 0x3501d4, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x3501b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 208 | 0x3501b4 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3501b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x3501b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3501c4, 1) |  | (ram, 0x3501c4, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x3501bc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x3501c0 | *((unique, 0x10000245, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 8) | exact |
| 213 | 0x3501c0 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3501c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x3501c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x18, 8) | inferred |
| 216 | 0x3501c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3501c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3501d4, 1) |  | (ram, 0x3501d4, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x3501cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x3501d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 220 | 0x3501d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x18, 8) | inferred |
| 221 | 0x3501d4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x3501d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x38, 8) | inferred |
| 223 | 0x3501dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3501dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 225 | 0x3501e0 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | inferred |
| 226 | 0x3501e8 | (ram, 0x3316d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3316d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 227 | 0x3501ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x3501ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 229 | 0x3501f8 | (ram, 0x327300, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x327300, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 230 | 0x350200 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x350208 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x35020c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 233 | 0x35020c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 234 | 0x350228 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x35004c\n0x350070"]
    BB1["Block 1\n0x3500a4\n0x3500a8"]
    BB2["Block 2\n0x350074\n0x35007c"]
    BB3["Block 3\n0x350080\n0x35009c"]
    BB4["Block 4\n0x3500ac\n0x3500d0"]
    BB5["Block 5\n0x3500d0\n0x3500d0"]
    BB6["Block 6\n0x3500dc\n0x3500e4"]
    BB7["Block 7\n0x3500e8\n0x350154"]
    BB8["Block 8\n0x350158\n0x350160"]
    BB9["Block 9\n0x350164\n0x35017c"]
    BB10["Block 10\n0x350180\n0x350184"]
    BB11["Block 11\n0x350188\n0x3501a4"]
    BB12["Block 12\n0x3501a8\n0x3501b0"]
    BB13["Block 13\n0x3501b4\n0x3501b8"]
    BB14["Block 14\n0x3501bc\n0x3501c0"]
    BB15["Block 15\n0x3501c4\n0x3501c8"]
    BB16["Block 16\n0x3501cc\n0x3501d0"]
    BB17["Block 17\n0x3501d4\n0x3501d8"]
    BB18["Block 18\n0x3501dc\n0x350228"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35004c | 0x350070 | 0 | 2 |
| 1 | 0x3500a4 | 0x3500a8 | 1 | 1 |
| 2 | 0x350074 | 0x35007c | 1 | 1 |
| 3 | 0x350080 | 0x35009c | 2 | 2 |
| 4 | 0x3500ac | 0x3500d0 | 2 | 1 |
| 5 | 0x3500d0 | 0x3500d0 | 2 | 2 |
| 6 | 0x3500dc | 0x3500e4 | 1 | 2 |
| 7 | 0x3500e8 | 0x350154 | 1 | 1 |
| 8 | 0x350158 | 0x350160 | 2 | 2 |
| 9 | 0x350164 | 0x35017c | 1 | 1 |
| 10 | 0x350180 | 0x350184 | 2 | 2 |
| 11 | 0x350188 | 0x3501a4 | 1 | 1 |
| 12 | 0x3501a8 | 0x3501b0 | 2 | 2 |
| 13 | 0x3501b4 | 0x3501b8 | 1 | 2 |
| 14 | 0x3501bc | 0x3501c0 | 1 | 1 |
| 15 | 0x3501c4 | 0x3501c8 | 2 | 2 |
| 16 | 0x3501cc | 0x3501d0 | 1 | 1 |
| 17 | 0x3501d4 | 0x3501d8 | 3 | 1 |
| 18 | 0x3501dc | 0x350228 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x35004c\n0x350073"]
    BB1["Block 1\n0x350074\n0x35007f"]
    BB2["Block 2\n0x350080\n0x35009f"]
    BB3["Block 3\n0x3500a0\n0x3500a3"]
    BB4["Block 4\n0x3500a4\n0x3500ab"]
    BB5["Block 5\n0x3500ac\n0x3500d3"]
    BB6["Block 6\n0x3500d4\n0x3500db"]
    BB7["Block 7\n0x3500dc\n0x3500e7"]
    BB8["Block 8\n0x3500e8\n0x350157"]
    BB9["Block 9\n0x350158\n0x350163"]
    BB10["Block 10\n0x350164\n0x35017f"]
    BB11["Block 11\n0x350180\n0x350187"]
    BB12["Block 12\n0x350188\n0x3501a7"]
    BB13["Block 13\n0x3501a8\n0x3501b3"]
    BB14["Block 14\n0x3501b4\n0x3501bb"]
    BB15["Block 15\n0x3501bc\n0x3501c3"]
    BB16["Block 16\n0x3501c4\n0x3501cb"]
    BB17["Block 17\n0x3501cc\n0x3501d3"]
    BB18["Block 18\n0x3501d4\n0x3501db"]
    BB19["Block 19\n0x3501dc\n0x35022b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35004c | 0x350073 | 10 |
| 1 | 0x350074 | 0x35007f | 3 |
| 2 | 0x350080 | 0x35009f | 8 |
| 3 | 0x3500a0 | 0x3500a3 | 1 |
| 4 | 0x3500a4 | 0x3500ab | 2 |
| 5 | 0x3500ac | 0x3500d3 | 10 |
| 6 | 0x3500d4 | 0x3500db | 2 |
| 7 | 0x3500dc | 0x3500e7 | 3 |
| 8 | 0x3500e8 | 0x350157 | 28 |
| 9 | 0x350158 | 0x350163 | 3 |
| 10 | 0x350164 | 0x35017f | 7 |
| 11 | 0x350180 | 0x350187 | 2 |
| 12 | 0x350188 | 0x3501a7 | 8 |
| 13 | 0x3501a8 | 0x3501b3 | 3 |
| 14 | 0x3501b4 | 0x3501bb | 2 |
| 15 | 0x3501bc | 0x3501c3 | 2 |
| 16 | 0x3501c4 | 0x3501cb | 2 |
| 17 | 0x3501cc | 0x3501d3 | 2 |
| 18 | 0x3501d4 | 0x3501db | 2 |
| 19 | 0x3501dc | 0x35022b | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 12 | 17 |
| 5 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SharedGPUResource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3316d0, 8) |
| call_arg | callee: (ram, 0x327300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    ArrayState_caller["ArrayState"]
    ArrayState_caller --> Construct
    emu_ArraysShareResource_caller["emu_ArraysShareResource"]
    emu_ArraysShareResource_caller --> Construct
    malloc_callee["malloc"]
    Construct -->|"call"| malloc_callee
    malloc_callee["malloc"]
    Construct -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Construct -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Construct -->|"call"| memcpy_callee
    free_callee["free"]
    Construct -->|"call"| free_callee
    free_callee["free"]
    Construct -->|"call"| free_callee
    Update_callee["Update"]
    Construct -->|"call"| Update_callee
    Update_callee["Update"]
    Construct -->|"call"| Update_callee
    free_callee["free"]
    Construct -->|"call"| free_callee
    free_callee["free"]
    Construct -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ArrayState` | `ArrayState` | `0x3506b8` |
| `emu_ArraysShareResource` | `—` | `0x350628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3500b0` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3500c8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x350100` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x350170` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3501bc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3501cc` | No | Yes | free |
| `Update` | `RQIndexBuffer` | `0x3316d0` | `0x3501e8` | No | Yes | Update |
| `Update` | `RQVertexBuffer` | `0x327300` | `0x3501f8` | No | Yes | Update |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x350200` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x350208` | No | Yes | free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867798` | — | — | INDIRECTION | No | Yes |
| `0x88aaa8` | — | — | DATA | No | Yes |
| `0x350850` | ArrayState::ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35087c` | ArrayState::ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350694` | emu_ArraysShareResource | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | SharedGPUResource::Construct | SharedGPUResource | WRITE | Yes | Yes |

## Class Context: `SharedGPUResource`

```mermaid
classDiagram
    class SharedGPUResource {
        int referenceCount
        PreallocatedBuffers * bufferSource
        RQVertexBuffer * vertexGPU
        RQIndexBuffer * indexGPU
        ArrayState * firstArray
        SharedGPUResource()
        GetCurrentSize()
        Construct()
        SharedGPUResource()
    }
    note "No inheritance relations found"
```

