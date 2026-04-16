# Function: `~ArrayState`

> **Qualified Name:** `ArrayState::~ArrayState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3508e0` |
| **Signature** | `void ~ArrayState(ArrayState * this)` |
| **Return Type** | `void` |
| **Namespace** | `ArrayState` |
| **Class** | `ArrayState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x3508e0` .. `0x3509e3` |

## Function Metadata

**Comment:**

ImplArrays.cpp:609
DWARF DIE: 57273
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ArrayState(ArrayState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3508e0
 * Qualified namespace: ArrayState
 * Class / struct (namespace): ArrayState
 * Signature: void ~ArrayState(ArrayState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ForceDeallocate @ 0x32fe10 | PreallocatedBuffers
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: Delete @ 0x330210 | RQVertexState
 * TYPE: SharedGPUResource * | SharedGPUResource
 * TYPE: ArrayState * * | ArrayState
 * TYPE: PreallocatedBuffers * | PreallocatedBuffers
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* ImplArrays.cpp:609
   DWARF DIE: 57273
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ArrayState(ArrayState * this) */

void __thiscall ArrayState::~ArrayState(ArrayState *this)

{
  int iVar1;
  bool bVar2;
  PreallocatedBuffers *pPVar3;
  ArrayState *pAVar4;
  ArrayState *pAVar5;
  ArrayState **ppAVar6;
  SharedGPUResource *pSVar7;
  
  if (this->isCopy != '\0') {
    if (this->indexPtr != (void *)0x0) {
      free(this->indexPtr);
      this->indexPtr = (void *)0x0;
    }
    if (this->vertexPtr != (void *)0x0) {
      free(this->vertexPtr);
      this->vertexPtr = (void *)0x0;
    }
    pSVar7 = this->GPUresource;
    if (pSVar7 != (SharedGPUResource *)0x0) {
                    /* Begin: inline void DecRefCount(SharedGPUResource * this) */
      iVar1 = pSVar7->referenceCount + -1;
      pSVar7->referenceCount = iVar1;
      if (iVar1 == 0) {
        bVar2 = PreallocatedBuffers::ForceDeallocate
                          (pSVar7->bufferSource,pSVar7->indexGPU,pSVar7->vertexGPU);
        if (bVar2) {
          if (pSVar7->bufferSource == (PreallocatedBuffers *)0x0) {
            pPVar3 = (PreallocatedBuffers *)0x0;
          }
          else {
            operator_delete(pSVar7->bufferSource);
            pPVar3 = pSVar7->bufferSource;
          }
          if (pPVar3 == curPreallocSource) {
            curPreallocSource = (PreallocatedBuffers *)0x0;
          }
        }
        operator_delete(pSVar7);
      }
      this->GPUresource = (SharedGPUResource *)0x0;
    }
    if (this->state != (RQVertexState *)0x0) {
      RQVertexState::Delete(this->state);
    }
    if (curGPUResource != (SharedGPUResource *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ArrayState * lastArray@[???]
                       Unresolved local var: ArrayState * curArray@[???] */
      pAVar5 = (ArrayState *)0x0;
      ppAVar6 = &curGPUResource->firstArray;
      do {
        pAVar4 = pAVar5;
        pAVar5 = *ppAVar6;
        if (pAVar5 == (ArrayState *)0x0) break;
        ppAVar6 = &pAVar5->nextGPUArray;
      } while (pAVar5 != this);
      if (pAVar5 == this) {
        ppAVar6 = &curGPUResource->firstArray;
        if (pAVar4 != (ArrayState *)0x0) {
          ppAVar6 = &pAVar4->nextGPUArray;
        }
        *ppAVar6 = this->nextGPUArray;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3508f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x3508f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3508f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x3508f4` | **CBRANCH** | `` | `(ram, 0x3509d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3508f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 5 | `0x3508f8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3508fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3508fc` | **CBRANCH** | `` | `(ram, 0x350908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x350900` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x350900` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x350900` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x350904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x350904` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x350904` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x350904` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x350908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x350908` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x350908` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x350908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35090c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x35090c` | **CBRANCH** | `` | `(ram, 0x350918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x350910` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x350910` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x350910` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x350914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x350914` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x350914` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x350914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x350918` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x350918` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x350918` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x350918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35091c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x35091c` | **CBRANCH** | `` | `(ram, 0x35097c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x350920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 35 | `0x350920` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x350924` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x350928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 38 | `0x350928` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x350928` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x350928` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35092c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x35092c` | **CBRANCH** | `` | `(ram, 0x350978, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x350930` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x350930` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 45 | `0x350930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x350930` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x350934` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x350934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x350938` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fe10, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (uni...` | Direct function call |
| 50 | `0x350938` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x350938` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35093c` | **CBRANCH** | `` | `(ram, 0x350970, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x350940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x350940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x350944` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x350944` | **CBRANCH** | `` | `(ram, 0x350954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x350948` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x350948` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x350948` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35094c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x35094c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x350950` | **BRANCH** | `` | `(ram, 0x350958, 1)` | Unconditional jump to target address |
| 63 | `0x350954` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x350958` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x350958` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x350958` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x350964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0x991078, 8)` | Integer equality comparison (==) |
| 68 | `0x350968` | **CBRANCH** | `` | `(ram, 0x350970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x35096c` | **COPY** | `(ram, 0x991078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x350970` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x350970` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x350974` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 73 | `0x350974` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x350974` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x350978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x350978` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x350978` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x350978` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x350978` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x350978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x35097c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x35097c` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x35097c` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x35097c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x350980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x350980` | **CBRANCH** | `` | `(ram, 0x350988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x350984` | **CALL** | `` | `(ram, 0x330210, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x350984` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x350984` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x350988` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x350988` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x350994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x350994` | **CBRANCH** | `` | `(ram, 0x3509d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x350998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x991080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x35099c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x3509a0` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 97 | `0x3509a0` | **COPY** | `(unique, 0x10000125, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x3509a4` | **MULTIEQUAL** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3509a4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000125, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3509a4` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x1000011d, 8)` | Direct copy/assignment of a value |
| 101 | `0x3509a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 102 | `0x3509ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x3509ac` | **CBRANCH** | `` | `(ram, 0x3509bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3509b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 105 | `0x3509b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3509b8` | **CBRANCH** | `` | `(ram, 0x3509a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3509b8` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 108 | `0x3509bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 109 | `0x3509c0` | **CBRANCH** | `` | `(ram, 0x3509d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3509c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3509c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3509c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3509cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x3509d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3509d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fd, 8), (unique, 0x10000105, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3509d0` | **COPY** | `(unique, 0x100000fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x3509d0` | **COPY** | `(unique, 0x10000105, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 118 | `0x3509d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4050, 8)` | Store value to memory address |
| 119 | `0x3509d4` | **INDIRECT** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3509d4` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3509d8` | **MULTIEQUAL** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3509d8` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3509e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x3509e0` | **COPY** | `(ram, 0x991078, 8)` | `(ram, 0x991078, 8)` | Direct copy/assignment of a value |
| 125 | `0x3509e0` | **COPY** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSVar7 | (register, 0x40a0, 8) | ? | — | 44 | 679 | 635 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 535 | 683 | 148 |
| ppAVar6 | (unique, 0x3b500, 8) | ? | — | 185 | 274 | 89 |
| ppAVar6 | (unique, 0x100000fd, 8) | ? | — | 274 | 686 | 412 |
| ppAVar6 | (unique, 0x10000105, 8) | ? | — | 274 | 687 | 413 |
| ppAVar6 | (unique, 0x10000125, 8) | ? | — | 535 | 691 | 156 |
| ppAVar6 | (register, 0x4058, 8) | ? | — | 129 | 535 | 406 |
| pAVar5 | (unique, 0x1000010d, 8) | ? | — | 521 | 688 | 167 |
| pAVar5 | (unique, 0x10000115, 8) | ? | — | 521 | 689 | 168 |
| pAVar5 | (unique, 0x1000011d, 8) | ? | — | 521 | 690 | 169 |
| pAVar5 | (register, 0x4050, 8) | ? | — | 129 | 689 | 560 |
| pAVar4 | (register, 0x4050, 8) | ? | — | 175 | 690 | 515 |
| this | (register, 0x4000, 8) | ? | — | 136 | 684 | 548 |
| pPVar3 | (register, 0x4040, 8) | ? | — | 89 | 491 | 402 |
| pPVar3 | (register, 0x4040, 8) | ? | — | 78 | 491 | 413 |
| pPVar3 | (register, 0x4040, 8) | ? | — | 201 | 491 | 290 |
| bVar2 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 50 | 54 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ArrayState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAVar6 | (unique, 0x3b500, 8) | 0x3509d0 | STORE@0x3509d4 |
| ppAVar6 | (register, 0x4058, 8) | 0x3509a4 | LOAD@0x3509a8 |
| pAVar5 | (unique, 0x1000011d, 8) | 0x3509a4 | COPY@0x3509a4 |
| pPVar3 | (register, 0x4040, 8) | 0x350958 | INT_EQUAL@0x350964 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 59

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3508e0 | — |
| block_1 | BlockNode | B1 | 0x3508f8 | — |
| block_2 | BlockNode | B2 | 0x350900 | — |
| block_3 | BlockNode | B3 | 0x350908 | — |
| block_4 | BlockNode | B4 | 0x350910 | — |
| block_5 | BlockNode | B5 | 0x350918 | — |
| block_6 | BlockNode | B6 | 0x350920 | — |
| block_7 | BlockNode | B7 | 0x350930 | — |
| block_8 | BlockNode | B8 | 0x350940 | — |
| block_9 | BlockNode | B9 | 0x350954 | — |
| block_10 | BlockNode | B10 | 0x350948 | — |
| block_11 | BlockNode | B11 | 0x350958 | — |
| block_12 | BlockNode | B12 | 0x35096c | — |
| block_13 | BlockNode | B13 | 0x350970 | — |
| block_14 | BlockNode | B14 | 0x350978 | — |
| block_15 | BlockNode | B15 | 0x35097c | — |
| block_16 | BlockNode | B16 | 0x350984 | — |
| block_17 | BlockNode | B17 | 0x350988 | — |
| block_18 | BlockNode | B18 | 0x350998 | — |
| block_19 | BlockNode | B19 | 0x3509a4 | — |
| block_20 | BlockNode | B20 | 0x3509b0 | — |
| block_21 | BlockNode | B21 | 0x3509bc | — |
| block_22 | BlockNode | B22 | 0x3509c4 | — |
| block_23 | BlockNode | B23 | 0x3509d0 | — |
| block_24 | BlockNode | B24 | 0x3509d0 | — |
| block_25 | BlockNode | B25 | 0x3509d8 | — |
| stmt_0 | StmtNode | load | 0x3508f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3508f0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3508f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3508f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3509d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3508f8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3508f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3508fc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3508fc | 7 |
| expr_15 | ExprNode | None (ram, 0x350908, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x350900 | 8 |
| expr_17 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x350900 | 9 |
| expr_19 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x350900 | 10 |
| expr_21 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | store | 0x350904 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350904 | 12 |
| expr_25 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x350904 | 13 |
| expr_27 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x350904 | 14 |
| expr_29 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x350908 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x350908 | 16 |
| expr_33 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x350908 | 17 |
| expr_35 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x350908 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35090c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x35090c | 20 |
| expr_41 | ExprNode | None (ram, 0x350918, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x350910 | 21 |
| expr_43 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x350910 | 22 |
| expr_45 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x350910 | 23 |
| expr_47 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | store | 0x350914 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x350914 | 25 |
| expr_51 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x350914 | 26 |
| expr_53 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x350914 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x350918 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x350918 | 29 |
| expr_59 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x350918 | 30 |
| expr_61 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x350918 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35091c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x35091c | 33 |
| expr_67 | ExprNode | None (ram, 0x35097c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x350920 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x350920 | 35 |
| expr_71 | ExprNode | (unique, 0x10000095, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x350924 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | store | 0x350928 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x350928 | 38 |
| expr_77 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x35, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x350928 | 39 |
| expr_79 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x35, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x350928 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35092c | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x35092c | 42 |
| expr_85 | ExprNode | None (ram, 0x350978, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x350930 | 43 |
| expr_87 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x350930 | 44 |
| expr_89 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x350930 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x350930 | 46 |
| expr_93 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x350934 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x350934 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x350938 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32fe10, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x350938 | 50 |
| expr_101 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x41, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x350938 | 51 |
| expr_103 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x41, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x35093c | 52 |
| expr_105 | ExprNode | None (ram, 0x350970, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | load | 0x350940 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x350940 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x350944 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x350944 | 56 |
| expr_113 | ExprNode | None (ram, 0x350954, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x350948 | 57 |
| expr_115 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x350948 | 58 |
| expr_117 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x350948 | 59 |
| expr_119 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x4c, 4) | — | — |
| stmt_120 | StmtNode | load | 0x35094c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35094c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x350950 | 62 |
| expr_125 | ExprNode | None (ram, 0x350958, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x350954 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x350958 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x350958 | 65 |
| expr_131 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x350958 | 66 |
| expr_133 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x350964 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (ram, 0x991078, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x350968 | 68 |
| expr_137 | ExprNode | None (ram, 0x350970, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x35096c | 69 |
| expr_139 | ExprNode | (ram, 0x991078, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x350970 | 70 |
| expr_141 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x350970 | 71 |
| expr_143 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_144 | StmtNode | call | 0x350974 | 72 |
| expr_145 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x350974 | 73 |
| expr_147 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x65, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x350974 | 74 |
| expr_149 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x65, 4) | — | — |
| stmt_150 | StmtNode | store | 0x350978 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x350978 | 76 |
| expr_153 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x68, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x350978 | 77 |
| expr_155 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x350978 | 78 |
| expr_157 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x68, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x350978 | 79 |
| expr_159 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x350978 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | load | 0x35097c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35097c | 82 |
| expr_165 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35097c | 83 |
| expr_167 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35097c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x350980 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x350980 | 86 |
| expr_173 | ExprNode | None (ram, 0x350988, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x350984 | 87 |
| expr_175 | ExprNode | None (ram, 0x330210, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x350984 | 88 |
| expr_177 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0x6e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x350984 | 89 |
| expr_179 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x6e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x350988 | 90 |
| expr_181 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x350988 | 91 |
| expr_183 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x350994 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (ram, 0x991080, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x350994 | 93 |
| expr_187 | ExprNode | None (ram, 0x3509d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x350998 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (ram, 0x991080, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35099c | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3509a0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4050, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3509a0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000125, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3509a4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3509a4 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (unique, 0x10000125, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3509a4 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3509a8 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3509ac | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3509ac | 103 |
| expr_207 | ExprNode | None (ram, 0x3509bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3509b0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3509b4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3509b8 | 106 |
| expr_213 | ExprNode | None (ram, 0x3509a4, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3509b8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000115, 8) (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3509bc | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3509c0 | 109 |
| expr_219 | ExprNode | None (ram, 0x3509d8, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x3509c4 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3509c4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3509c8 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3509cc | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x3509d0 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3509d0 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3509d0 | 116 |
| expr_233 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3509d0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000105, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3509d4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4050, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3509d4 | 119 |
| expr_239 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (const, 0xb9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3509d4 | 120 |
| expr_241 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0xb9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3509d8 | 121 |
| expr_243 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x3509d8 | 122 |
| expr_245 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)... | — | — |
| stmt_246 | StmtNode | return | 0x3509e0 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3509e0 | 124 |
| expr_249 | ExprNode | (ram, 0x991078, 8) (ram, 0x991078, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3509e0 | 125 |
| expr_251 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3508f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x3508f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x3508f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x3508f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3509d8, 1) |  | (ram, 0x3509d8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3508f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 5 | 0x3508f8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3508fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3508fc | if ((unique, 0x31600, 1)) goto (ram, 0x350908, 1) |  | (ram, 0x350908, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x350900 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x350900 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x1e, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x350900 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x1e, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x350904 | *((unique, 0x10000075, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8) | exact |
| 12 | 0x350904 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x21, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x21, 4) | inferred |
| 13 | 0x350904 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x21, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x21, 4) | inferred |
| 14 | 0x350904 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x350908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x350908 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 17 | 0x350908 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 18 | 0x350908 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x35090c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x35090c | if ((unique, 0x31600, 1)) goto (ram, 0x350918, 1) |  | (ram, 0x350918, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x350910 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x350910 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x27, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x27, 4) | inferred |
| 23 | 0x350910 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x27, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x27, 4) | inferred |
| 24 | 0x350914 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x350914 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x2a, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x2a, 4) | inferred |
| 26 | 0x350914 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x2a, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x2a, 4) | inferred |
| 27 | 0x350914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x350918 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x350918 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 30 | 0x350918 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 31 | 0x350918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x35091c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x35091c | if ((unique, 0x31600, 1)) goto (ram, 0x35097c, 1) |  | (ram, 0x35097c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x350920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 35 | 0x350920 | (unique, 0x10000095, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x350924 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 37 | 0x350928 | *((unique, 0x1000009d, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x78c00, 4) | exact |
| 38 | 0x350928 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x35, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x35, 4) | inferred |
| 39 | 0x350928 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x35, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x35, 4) | inferred |
| 40 | 0x350928 | (unique, 0x1000009d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35092c | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x35092c | if ((unique, 0x31300, 1)) goto (ram, 0x350978, 1) |  | (ram, 0x350978, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x350930 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x350930 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 45 | 0x350930 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 46 | 0x350930 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 47 | 0x350934 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x350934 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 49 | 0x350938 | (register, 0x4000, 1) = (ram, 0x32fe10, 8)((register, 0x4000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x32fe10, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (u... | inferred |
| 50 | 0x350938 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x41, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x41, 4) | inferred |
| 51 | 0x350938 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x41, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x41, 4) | inferred |
| 52 | 0x35093c | if ((register, 0x4000, 1)) goto (ram, 0x350970, 1) |  | (ram, 0x350970, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x350940 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x350940 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 55 | 0x350944 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x350944 | if ((unique, 0x31600, 1)) goto (ram, 0x350954, 1) |  | (ram, 0x350954, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x350948 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x350948 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x4c, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x4c, 4) | inferred |
| 59 | 0x350948 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x4c, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x4c, 4) | inferred |
| 60 | 0x35094c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x35094c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x350950 | branch((ram, 0x350958, 1)) |  | (ram, 0x350958, 1) | inferred |
| 63 | 0x350954 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x350958 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x350958 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 66 | 0x350958 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 67 | 0x350964 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (ram, 0x991078, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0x991078, 8) | inferred |
| 68 | 0x350968 | if ((register, 0x108, 1)) goto (ram, 0x350970, 1) |  | (ram, 0x350970, 1), (register, 0x108, 1) | inferred |
| 69 | 0x35096c | (ram, 0x991078, 8) = copy((const, 0x0, 8)) | (ram, 0x991078, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x350970 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 71 | 0x350970 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 72 | 0x350974 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 73 | 0x350974 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x65, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x65, 4) | inferred |
| 74 | 0x350974 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x65, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x65, 4) | inferred |
| 75 | 0x350978 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x350978 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x68, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x68, 4) | inferred |
| 77 | 0x350978 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 78 | 0x350978 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x68, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x68, 4) | inferred |
| 79 | 0x350978 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 80 | 0x350978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x35097c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x35097c | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 83 | 0x35097c | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 84 | 0x35097c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 85 | 0x350980 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x350980 | if ((unique, 0x31600, 1)) goto (ram, 0x350988, 1) |  | (ram, 0x350988, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x350984 | (ram, 0x330210, 8)((register, 0x4000, 8)) |  | (ram, 0x330210, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x350984 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0x6e, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0x6e, 4) | inferred |
| 89 | 0x350984 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x6e, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x6e, 4) | inferred |
| 90 | 0x350988 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8) | inferred |
| 91 | 0x350988 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 92 | 0x350994 | (unique, 0x31600, 1) = int_notequal((ram, 0x991080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991080, 8), (const, 0x0, 8) | inferred |
| 93 | 0x350994 | if ((unique, 0x31600, 1)) goto (ram, 0x3509d8, 1) |  | (ram, 0x3509d8, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x350998 | (unique, 0x23700, 8) = ptrsub((ram, 0x991080, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (ram, 0x991080, 8), (const, 0x20, 8) | inferred |
| 95 | 0x35099c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x3509a0 | (unique, 0x1000010d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000010d, 8) | (register, 0x4050, 8) | inferred |
| 97 | 0x3509a0 | (unique, 0x10000125, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000125, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x3509a4 | (unique, 0x1000011d, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 99 | 0x3509a4 | (register, 0x4058, 8) = phi((unique, 0x10000125, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000125, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x3509a4 | (register, 0x4050, 8) = copy((unique, 0x1000011d, 8)) | (register, 0x4050, 8) | (unique, 0x1000011d, 8) | inferred |
| 101 | 0x3509a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 102 | 0x3509ac | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3509ac | if ((unique, 0x31600, 1)) goto (ram, 0x3509bc, 1) |  | (ram, 0x3509bc, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x3509b0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x3509b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 106 | 0x3509b8 | if ((register, 0x108, 1)) goto (ram, 0x3509a4, 1) |  | (ram, 0x3509a4, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3509b8 | (unique, 0x10000115, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000115, 8) | (register, 0x4050, 8) | inferred |
| 108 | 0x3509bc | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x3509c0 | if ((register, 0x108, 1)) goto (ram, 0x3509d8, 1) |  | (ram, 0x3509d8, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3509c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3509c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 112 | 0x3509c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 113 | 0x3509cc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3509d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x3509d0 | (unique, 0x3b500, 8) = phi((unique, 0x100000fd, 8), (unique, 0x10000105, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | inferred |
| 116 | 0x3509d0 | (unique, 0x100000fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fd, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x3509d0 | (unique, 0x10000105, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000105, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x3509d4 | *((unique, 0x3b500, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4050, 8) | exact |
| 119 | 0x3509d4 | (ram, 0x991078, 8) = indirect((ram, 0x991078, 8), (const, 0xb9, 4)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (const, 0xb9, 4) | inferred |
| 120 | 0x3509d4 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0xb9, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0xb9, 4) | inferred |
| 121 | 0x3509d8 | (ram, 0x991078, 8) = phi((ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0x991078, 8), (ram, 0... | inferred |
| 122 | 0x3509d8 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0... | inferred |
| 123 | 0x3509e0 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x3509e0 | (ram, 0x991078, 8) = copy((ram, 0x991078, 8)) | (ram, 0x991078, 8) | (ram, 0x991078, 8) | inferred |
| 125 | 0x3509e0 | (ram, 0x991080, 8) = copy((ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3508e0\n0x3508f4"]
    BB1["Block 1\n0x3508f8\n0x3508fc"]
    BB2["Block 2\n0x350900\n0x350904"]
    BB3["Block 3\n0x350908\n0x35090c"]
    BB4["Block 4\n0x350910\n0x350914"]
    BB5["Block 5\n0x350918\n0x35091c"]
    BB6["Block 6\n0x350920\n0x35092c"]
    BB7["Block 7\n0x350930\n0x35093c"]
    BB8["Block 8\n0x350940\n0x350944"]
    BB9["Block 9\n0x350954\n0x350954"]
    BB10["Block 10\n0x350948\n0x350950"]
    BB11["Block 11\n0x350958\n0x350968"]
    BB12["Block 12\n0x35096c\n0x35096c"]
    BB13["Block 13\n0x350970\n0x350974"]
    BB14["Block 14\n0x350978\n0x350978"]
    BB15["Block 15\n0x35097c\n0x350980"]
    BB16["Block 16\n0x350984\n0x350984"]
    BB17["Block 17\n0x350988\n0x350994"]
    BB18["Block 18\n0x350998\n0x3509a0"]
    BB19["Block 19\n0x3509a4\n0x3509ac"]
    BB20["Block 20\n0x3509b0\n0x3509b8"]
    BB21["Block 21\n0x3509bc\n0x3509c0"]
    BB22["Block 22\n0x3509c4\n0x3509d0"]
    BB23["Block 23\n0x3509d0\n0x3509d0"]
    BB24["Block 24\n0x3509d0\n0x3509d4"]
    BB25["Block 25\n0x3509d8\n0x3509e0"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3508e0 | 0x3508f4 | 0 | 2 |
| 1 | 0x3508f8 | 0x3508fc | 1 | 2 |
| 2 | 0x350900 | 0x350904 | 1 | 1 |
| 3 | 0x350908 | 0x35090c | 2 | 2 |
| 4 | 0x350910 | 0x350914 | 1 | 1 |
| 5 | 0x350918 | 0x35091c | 2 | 2 |
| 6 | 0x350920 | 0x35092c | 1 | 2 |
| 7 | 0x350930 | 0x35093c | 1 | 2 |
| 8 | 0x350940 | 0x350944 | 1 | 2 |
| 9 | 0x350954 | 0x350954 | 1 | 1 |
| 10 | 0x350948 | 0x350950 | 1 | 1 |
| 11 | 0x350958 | 0x350968 | 2 | 2 |
| 12 | 0x35096c | 0x35096c | 1 | 1 |
| 13 | 0x350970 | 0x350974 | 3 | 1 |
| 14 | 0x350978 | 0x350978 | 2 | 1 |
| 15 | 0x35097c | 0x350980 | 2 | 2 |
| 16 | 0x350984 | 0x350984 | 1 | 1 |
| 17 | 0x350988 | 0x350994 | 2 | 2 |
| 18 | 0x350998 | 0x3509a0 | 1 | 1 |
| 19 | 0x3509a4 | 0x3509ac | 2 | 2 |
| 20 | 0x3509b0 | 0x3509b8 | 1 | 2 |
| 21 | 0x3509bc | 0x3509c0 | 2 | 2 |
| 22 | 0x3509c4 | 0x3509d0 | 1 | 2 |
| 23 | 0x3509d0 | 0x3509d0 | 1 | 1 |
| 24 | 0x3509d0 | 0x3509d4 | 2 | 1 |
| 25 | 0x3509d8 | 0x3509e0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3508e0\n0x3508f7"]
    BB1["Block 1\n0x3508f8\n0x3508ff"]
    BB2["Block 2\n0x350900\n0x350907"]
    BB3["Block 3\n0x350908\n0x35090f"]
    BB4["Block 4\n0x350910\n0x350917"]
    BB5["Block 5\n0x350918\n0x35091f"]
    BB6["Block 6\n0x350920\n0x35092f"]
    BB7["Block 7\n0x350930\n0x35093f"]
    BB8["Block 8\n0x350940\n0x350947"]
    BB9["Block 9\n0x350948\n0x350953"]
    BB10["Block 10\n0x350954\n0x350957"]
    BB11["Block 11\n0x350958\n0x35096b"]
    BB12["Block 12\n0x35096c\n0x35096f"]
    BB13["Block 13\n0x350970\n0x350977"]
    BB14["Block 14\n0x350978\n0x35097b"]
    BB15["Block 15\n0x35097c\n0x350983"]
    BB16["Block 16\n0x350984\n0x350987"]
    BB17["Block 17\n0x350988\n0x350997"]
    BB18["Block 18\n0x350998\n0x3509a3"]
    BB19["Block 19\n0x3509a4\n0x3509af"]
    BB20["Block 20\n0x3509b0\n0x3509bb"]
    BB21["Block 21\n0x3509bc\n0x3509c3"]
    BB22["Block 22\n0x3509c4\n0x3509d7"]
    BB23["Block 23\n0x3509d8\n0x3509e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3508e0 | 0x3508f7 | 6 |
| 1 | 0x3508f8 | 0x3508ff | 2 |
| 2 | 0x350900 | 0x350907 | 2 |
| 3 | 0x350908 | 0x35090f | 2 |
| 4 | 0x350910 | 0x350917 | 2 |
| 5 | 0x350918 | 0x35091f | 2 |
| 6 | 0x350920 | 0x35092f | 4 |
| 7 | 0x350930 | 0x35093f | 4 |
| 8 | 0x350940 | 0x350947 | 2 |
| 9 | 0x350948 | 0x350953 | 3 |
| 10 | 0x350954 | 0x350957 | 1 |
| 11 | 0x350958 | 0x35096b | 5 |
| 12 | 0x35096c | 0x35096f | 1 |
| 13 | 0x350970 | 0x350977 | 2 |
| 14 | 0x350978 | 0x35097b | 1 |
| 15 | 0x35097c | 0x350983 | 2 |
| 16 | 0x350984 | 0x350987 | 1 |
| 17 | 0x350988 | 0x350997 | 4 |
| 18 | 0x350998 | 0x3509a3 | 3 |
| 19 | 0x3509a4 | 0x3509af | 3 |
| 20 | 0x3509b0 | 0x3509bb | 3 |
| 21 | 0x3509bc | 0x3509c3 | 2 |
| 22 | 0x3509c4 | 0x3509d7 | 5 |
| 23 | 0x3509d8 | 0x3509e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 7 | 13 |
| 6 | 14 |
| 5 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ArrayState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| call_arg | callee: (ram, 0x32fe10, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330210, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ArrayState["~ArrayState"]
    emu_ArraysDelete_caller["emu_ArraysDelete"]
    emu_ArraysDelete_caller --> _ArrayState
    free_callee["free"]
    _ArrayState -->|"call"| free_callee
    free_callee["free"]
    _ArrayState -->|"call"| free_callee
    ForceDeallocate_callee["ForceDeallocate"]
    _ArrayState -->|"call"| ForceDeallocate_callee
    operator_delete_callee["operator.delete"]
    _ArrayState -->|"call"| operator_delete_callee
    operator_delete_callee["operator.delete"]
    _ArrayState -->|"call"| operator_delete_callee
    Delete_callee["Delete"]
    _ArrayState -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x3505d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x350900` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x350910` | No | Yes | free |
| `ForceDeallocate` | `PreallocatedBuffers` | `0x32fe10` | `0x350938` | No | Yes | ForceDeallocate |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x350948` | No | Yes | operator.delete |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x350974` | No | Yes | operator.delete |
| `Delete` | `RQVertexState` | `0x330210` | `0x350984` | No | Yes | Delete |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94eac0` | — | — | DATA | No | Yes |
| `0x867830` | — | — | INDIRECTION | No | Yes |
| `0x88ad08` | — | — | DATA | No | Yes |
| `0x3505f0` | emu_ArraysDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3322b0` | _GLOBAL__sub_I_ImplArrays.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ArrayState::~ArrayState | ArrayState | WRITE | Yes | Yes |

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

