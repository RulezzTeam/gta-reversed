# Function: `ArrayState`

> **Qualified Name:** `ArrayState::ArrayState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3506b8` |
| **Signature** | `void ArrayState(ArrayState * this, ArrayState * other, GLboolean isCPU, GLboolean claimCPUPtr)` |
| **Return Type** | `void` |
| **Namespace** | `ArrayState` |
| **Class** | `ArrayState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x3506b8` .. `0x3508df` |

## Function Metadata

**Comment:**

ImplArrays.cpp:473
DWARF DIE: 57046
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ArrayState(ArrayState * this, ArrayState * other, GLboolean isCPU, GLboolean claimCPUPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3506b8
 * Qualified namespace: ArrayState
 * Class / struct (namespace): ArrayState
 * Signature: void ArrayState(ArrayState * this, ArrayState * other, GLboolean isCPU, GLboolean claimCPUPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: Construct @ 0x35004c | SharedGPUResource
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: SharedGPUResource @ 0x324e00 | SharedGPUResource
 * TYPE: ulong | ulong
 * TYPE: ArrayState * | ArrayState
 * TYPE: uint | uint
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: SharedGPUResource * | SharedGPUResource
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 */

/* ImplArrays.cpp:473
   DWARF DIE: 57046
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ArrayState(ArrayState * this, ArrayState * other, GLboolean isCPU,
   GLboolean claimCPUPtr) */

void __thiscall
ArrayState::ArrayState(ArrayState *this,ArrayState *other,GLboolean isCPU,GLboolean claimCPUPtr)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  void *pvVar4;
  SharedGPUResource *pSVar5;
  uint uVar6;
  uint uVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar7;
  
                    /* Begin: inline void RQVertexBufferDescription(RQVertexBufferDescription *
                       this)
                       Begin: inline void RQVertexAttributeDescription(RQVertexAttributeDescription
                       * this) */
  (this->desc).attributes[0].enabled = false;
  (this->desc).attributes[1].enabled = false;
  (this->desc).attributes[2].enabled = false;
  (this->desc).attributes[3].enabled = false;
  (this->desc).attributes[4].enabled = false;
  (this->desc).attributes[5].enabled = false;
  (this->desc).attributes[6].enabled = false;
  memcpy(this,other,0xd8);
  pvVar9 = this->indexPtr;
  this->isCopy = '\x01';
  this->state = (RQVertexState *)0x0;
  this->GPUresource = (SharedGPUResource *)0x0;
  this->nextGPUArray = (ArrayState *)0x0;
  if (pvVar9 == (void *)0x0) goto joined_r0x00350794;
  if (this->indexType != 0x1405) {
                    /* Begin: lexical_block_1
                       Unresolved local var: void * newPtr@[???] */
    uVar3 = this->indexSize;
    pvVar4 = malloc((ulong)uVar3);
    memcpy(pvVar4,pvVar9,(ulong)uVar3);
    this->indexPtr = pvVar4;
    goto joined_r0x00350794;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint * oldPtr@[???]
                       Unresolved local var: unsigned short * newPtr@[???] */
  uVar3 = this->indexCount;
  pvVar4 = malloc((ulong)(uVar3 << 1));
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  if (uVar3 != 0) {
    if (uVar3 < 8) {
LAB_0035076c:
      uVar6 = 0;
    }
    else {
      uVar6 = uVar3 & 0xfffffff8;
      if (uVar6 != 0) {
        if ((pvVar4 < (void *)((long)pvVar9 + (ulong)(uVar3 - 1) * 4 + 4)) &&
           (pvVar9 < (void *)((long)pvVar4 + (ulong)(uVar3 - 1) * 2 + 2))) goto LAB_0035076c;
        uVar8 = 0;
        do {
          puVar1 = (undefined8 *)((long)pvVar9 + (ulong)uVar8 * 4);
          uVar11 = puVar1[3];
          uVar10 = puVar1[2];
          puVar2 = (undefined8 *)((long)pvVar4 + (ulong)uVar8 * 2);
          uVar8 = uVar8 + 8;
          *puVar2 = CONCAT26((short)((ulong)puVar1[1] >> 0x20),
                             CONCAT24((short)puVar1[1],
                                      CONCAT22((short)((ulong)*puVar1 >> 0x20),(short)*puVar1)));
          puVar2[1] = CONCAT26((short)((ulong)uVar11 >> 0x20),
                               CONCAT24((short)uVar11,
                                        CONCAT22((short)((ulong)uVar10 >> 0x20),(short)uVar10)));
        } while (uVar6 != uVar8);
        if (uVar3 == uVar6) goto LAB_00350788;
      }
    }
    uVar7 = (ulong)uVar6;
    do {
      *(short *)((long)pvVar4 + uVar7 * 2) = (short)*(undefined4 *)((long)pvVar9 + uVar7 * 4);
      uVar7 = uVar7 + 1;
    } while ((uint)uVar7 < uVar3);
  }
LAB_00350788:
  this->indexPtr = pvVar4;
  this->indexSize = uVar3 << 1;
joined_r0x00350794:
  pSVar5 = curGPUResource;
  if ((claimCPUPtr == '\0') && (pvVar9 = this->vertexPtr, pvVar9 != (void *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: void * newPtr@[???] */
    uVar3 = this->vertexBuffSize;
    pvVar4 = malloc((ulong)uVar3);
    memcpy(pvVar4,pvVar9,(ulong)uVar3);
    this->vertexPtr = pvVar4;
    pSVar5 = curGPUResource;
  }
  curGPUResource = pSVar5;
  if (isCPU == '\0') {
    if (sharingGPUResource == '\0') {
      if (pSVar5 != (SharedGPUResource *)0x0) {
        SharedGPUResource::Construct(pSVar5);
        curGPUResource = (SharedGPUResource *)0x0;
      }
      pSVar5 = operator_new(0x28);
      SharedGPUResource::SharedGPUResource(pSVar5);
      curGPUResource = pSVar5;
      pSVar5->firstArray = this;
      pSVar5->referenceCount = 1;
      SharedGPUResource::Construct(pSVar5);
      curGPUResource = (SharedGPUResource *)0x0;
    }
    else if (pSVar5 == (SharedGPUResource *)0x0) {
      pSVar5 = operator_new(0x28);
      SharedGPUResource::SharedGPUResource(pSVar5);
      curGPUResource = pSVar5;
      pSVar5->firstArray = this;
      pSVar5->referenceCount = 1;
    }
    else {
      this->nextGPUArray = pSVar5->firstArray;
      pSVar5->firstArray = this;
      pSVar5->referenceCount = pSVar5->referenceCount + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3506dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x3506dc` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3506dc` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3506dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3506dc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3506dc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3506e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x3506e0` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3506e0` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3506e0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3506e0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3506e0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3506e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3506e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x3506e4` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3506e4` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3506e4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3506e4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3506e4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3506e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3506e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x3506e8` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3506e8` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3506e8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3506e8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3506e8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3506e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3506ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x3506ec` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3506ec` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3506ec` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3506ec` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3506ec` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3506ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3506f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x3506f0` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3506f0` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3506f0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3506f0` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3506f0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3506f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3506f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x3506f4` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3506f4` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3506f4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3506f4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3506f4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3506f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b0, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3506f8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 49 | `0x3506f8` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3506f8` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3506fc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 52 | `0x3506fc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x350704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x350704` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x350704` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x350704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x350708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x350708` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x350708` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x350708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x35070c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x35070c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x35070c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35070c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35070c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35070c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35070c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35070c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x350710` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x350710` | **CBRANCH** | `` | `(ram, 0x350790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x350714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x350714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35071c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1405, 4)` | Integer inequality comparison (!=) |
| 74 | `0x350720` | **CBRANCH** | `` | `(ram, 0x3507cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x350724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x350724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x350728` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 78 | `0x350728` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x350730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 80 | `0x350730` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x350730` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x350734` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x350734` | **CBRANCH** | `` | `(ram, 0x350788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x35073c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 85 | `0x35073c` | **CBRANCH** | `` | `(ram, 0x35076c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x350740` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 87 | `0x350744` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x350744` | **CBRANCH** | `` | `(ram, 0x350770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x350748` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 90 | `0x35074c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x35074c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 92 | `0x350750` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (unique, 0x1000019e, 8)` | Integer addition |
| 93 | `0x350750` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(unique, 0xb900, 8), (const, 0x4, 8)` | Integer addition |
| 94 | `0x350750` | **CAST** | `(unique, 0x10000374, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 95 | `0x350750` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 96 | `0x350754` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 97 | `0x350758` | **CBRANCH** | `` | `(ram, 0x3508ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 98 | `0x35075c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x35075c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 100 | `0x350760` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (unique, 0x100001a6, 8)` | Integer addition |
| 101 | `0x350760` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 102 | `0x350760` | **CAST** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x350760` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 104 | `0x350764` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 105 | `0x350768` | **CBRANCH** | `` | `(ram, 0x3508ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x35076c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x350770` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x350770` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x350770` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x350770` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x350774` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 112 | `0x350774` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (unique, 0xda00, 8)` | Integer addition |
| 113 | `0x350774` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x350774` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x350774` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x350774` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (ram, 0x991169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x350774` | **CAST** | `(unique, 0x100003d4, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 118 | `0x350774` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 119 | `0x350778` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 120 | `0x350778` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (unique, 0xda00, 8)` | Integer addition |
| 121 | `0x350778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 122 | `0x350778` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x350778` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x350778` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x350778` | **CAST** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x350778` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 127 | `0x35077c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 128 | `0x350780` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 129 | `0x350780` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x350784` | **CBRANCH** | `` | `(ram, 0x350774, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 131 | `0x350788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4000, 8)` | Store value to memory address |
| 132 | `0x350788` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x350788` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x350788` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x350788` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x350788` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x35078c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 138 | `0x35078c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x35078c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x35078c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x350794` | **INT_EQUAL** | `(unique, 0x100002f3, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x350794` | **CBRANCH** | `` | `(ram, 0x3507f4, 1), (unique, 0x100002f3, 1)` | Conditional branch based on boolean condition |
| 143 | `0x350794` | **MULTIEQUAL** | `(unique, 0x100002f4, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x350794` | **MULTIEQUAL** | `(unique, 0x100002fc, 1)` | `(ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x350794` | **COPY** | `(unique, 0x10000364, 8)` | `(unique, 0x100002f4, 8)` | Direct copy/assignment of a value |
| 146 | `0x350798` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x350798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x35079c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x35079c` | **CBRANCH** | `` | `(ram, 0x3507f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3507a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x3507a0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x3507a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3507a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b0, 8)` | Direct function call |
| 154 | `0x3507a8` | **INDIRECT** | `(ram, 0x991080, 8)` | `(unique, 0x100002f4, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3507a8` | **INDIRECT** | `(ram, 0x991169, 1)` | `(unique, 0x100002fc, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3507b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 157 | `0x3507b8` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3507b8` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3507bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 160 | `0x3507bc` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3507bc` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3507bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3507c4` | **INT_EQUAL** | `(unique, 0x1000024e, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x3507c4` | **CBRANCH** | `` | `(ram, 0x3507fc, 1), (unique, 0x1000024e, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3507c4` | **MULTIEQUAL** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000035c, 8), (unique, 0x10000364, 8), (unique, 0x10000364...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3507c4` | **MULTIEQUAL** | `(unique, 0x10000257, 1)` | `(ram, 0x991169, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3507c4` | **COPY** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000024f, 8)` | Direct copy/assignment of a value |
| 168 | `0x3507c4` | **COPY** | `(unique, 0x1000035c, 8)` | `(ram, 0x991080, 8)` | Direct copy/assignment of a value |
| 169 | `0x3507cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x3507cc` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x3507cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3507d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 173 | `0x3507d4` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3507d4` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3507e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 176 | `0x3507e4` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3507e4` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3507e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (register, 0x4000, 8)` | Store value to memory address |
| 179 | `0x3507e8` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3507e8` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3507e8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3507fc` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(unique, 0x1000034c, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3507fc` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(unique, 0x10000257, 1), (ram, 0x991169, 1), (ram, 0x991169, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x35080c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x35080c` | **COPY** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8)` | Direct copy/assignment of a value |
| 186 | `0x35080c` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 187 | `0x350828` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000257, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 188 | `0x350828` | **CBRANCH** | `` | `(ram, 0x35084c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x35082c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x35082c` | **CBRANCH** | `` | `(ram, 0x350888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x350830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x350830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x350834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 194 | `0x350834` | **INDIRECT** | `(ram, 0x991080, 8)` | `(unique, 0x1000034c, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x350834` | **INDIRECT** | `(ram, 0x991169, 1)` | `(unique, 0x10000257, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x350834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x350838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 198 | `0x350838` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x35083c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 200 | `0x35083c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x35083c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x35083c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x350840` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x350844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 205 | `0x350844` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x350844` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x350844` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x350848` | **BRANCH** | `` | `(ram, 0x3507fc, 1)` | Unconditional jump to target address |
| 209 | `0x35084c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x35084c` | **CBRANCH** | `` | `(ram, 0x350858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x35084c` | **COPY** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8)` | Direct copy/assignment of a value |
| 212 | `0x350850` | **CALL** | `` | `(ram, 0x35004c, 8), (unique, 0x1000024f, 8)` | Direct function call |
| 213 | `0x350850` | **INDIRECT** | `(ram, 0x991080, 8)` | `(unique, 0x1000034c, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x350850` | **INDIRECT** | `(ram, 0x991169, 1)` | `(unique, 0x10000257, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x350854` | **COPY** | `(ram, 0x991080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x350858` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(unique, 0x10000354, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x350858` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(unique, 0x10000257, 1), (ram, 0x991169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x35085c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 219 | `0x35085c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x35085c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x350864` | **CALL** | `` | `(ram, 0x324e00, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x350864` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x350864` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x350874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 225 | `0x350874` | **INDIRECT** | `(ram, 0x991080, 8)` | `(unique, 0x10000344, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x350874` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x350874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x350874` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 229 | `0x350878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x1, 4)` | Store value to memory address |
| 230 | `0x350878` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x350878` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x350878` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x35087c` | **CALL** | `` | `(ram, 0x35004c, 8), (register, 0x4000, 8)` | Direct function call |
| 234 | `0x35087c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x35087c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x350880` | **COPY** | `(ram, 0x991080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x350884` | **BRANCH** | `` | `(ram, 0x3507fc, 1)` | Unconditional jump to target address |
| 238 | `0x35088c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x28, 8)` | Direct function call |
| 239 | `0x35088c` | **INDIRECT** | `(ram, 0x991080, 8)` | `(unique, 0x1000034c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x35088c` | **INDIRECT** | `(ram, 0x991169, 1)` | `(unique, 0x10000257, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x350894` | **CALL** | `` | `(ram, 0x324e00, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x350894` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x350894` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3508a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 245 | `0x3508a0` | **INDIRECT** | `(ram, 0x991080, 8)` | `(unique, 0x1000033c, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3508a0` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3508a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3508a0` | **COPY** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 249 | `0x3508a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x1, 4)` | Store value to memory address |
| 250 | `0x3508a4` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3508a4` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3508a4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3508a8` | **BRANCH** | `` | `(ram, 0x3507fc, 1)` | Unconditional jump to target address |
| 254 | `0x3508ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x3508b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x3508b0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 257 | `0x3508b0` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (unique, 0xb900, 8)` | Integer addition |
| 258 | `0x3508b0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3508b0` | **MULTIEQUAL** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (ram, 0x991080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3508b0` | **MULTIEQUAL** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (ram, 0x991169, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3508b0` | **CAST** | `(unique, 0x10000394, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 262 | `0x3508b0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 263 | `0x3508b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 264 | `0x3508b4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 265 | `0x3508b4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 266 | `0x3508b4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 267 | `0x3508b4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3508b4` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3508b4` | **PTRADD** | `(unique, 0x10000074, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3508b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x3508b8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 272 | `0x3508b8` | **INT_ADD** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (unique, 0xb900, 8)` | Integer addition |
| 273 | `0x3508b8` | **CAST** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 274 | `0x3508b8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 275 | `0x3508bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer addition |
| 276 | `0x3508c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 277 | `0x3508c4` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x10000304, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x3508c4` | **SUBPIECE** | `(register, 0x5008, 2)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x3508c4` | **SUBPIECE** | `(register, 0x500c, 2)` | `(unique, 0x1000030c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x3508c4` | **SUBPIECE** | `(unique, 0x1000008c, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x3508c4` | **PIECE** | `(unique, 0x10000098, 4)` | `(register, 0x5004, 2), (unique, 0x1000008c, 2)` | Concatenate two values into a larger one |
| 282 | `0x3508c4` | **PIECE** | `(unique, 0x1000009c, 6)` | `(register, 0x5008, 2), (unique, 0x10000098, 4)` | Concatenate two values into a larger one |
| 283 | `0x3508c4` | **PIECE** | `(unique, 0x100000a2, 8)` | `(register, 0x500c, 2), (unique, 0x1000009c, 6)` | Concatenate two values into a larger one |
| 284 | `0x3508c4` | **INT_RIGHT** | `(unique, 0x10000304, 8)` | `(unique, 0x100003b4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x3508c4` | **INT_RIGHT** | `(unique, 0x1000030c, 8)` | `(unique, 0x100003bc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x3508c4` | **CAST** | `(unique, 0x100003b4, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 287 | `0x3508c4` | **CAST** | `(unique, 0x100003bc, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 288 | `0x3508c8` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x10000314, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x3508c8` | **SUBPIECE** | `(register, 0x5028, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x3508c8` | **SUBPIECE** | `(register, 0x502c, 2)` | `(unique, 0x1000031c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x3508c8` | **SUBPIECE** | `(unique, 0x10000090, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x3508c8` | **PIECE** | `(unique, 0x100000aa, 4)` | `(register, 0x5024, 2), (unique, 0x10000090, 2)` | Concatenate two values into a larger one |
| 293 | `0x3508c8` | **PIECE** | `(unique, 0x100000ae, 6)` | `(register, 0x5028, 2), (unique, 0x100000aa, 4)` | Concatenate two values into a larger one |
| 294 | `0x3508c8` | **PIECE** | `(unique, 0x100000b4, 8)` | `(register, 0x502c, 2), (unique, 0x100000ae, 6)` | Concatenate two values into a larger one |
| 295 | `0x3508c8` | **INT_RIGHT** | `(unique, 0x10000314, 8)` | `(unique, 0x100003c4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x3508c8` | **INT_RIGHT** | `(unique, 0x1000031c, 8)` | `(unique, 0x100003cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x3508c8` | **CAST** | `(unique, 0x100003c4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 298 | `0x3508c8` | **CAST** | `(unique, 0x100003cc, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 299 | `0x3508cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 300 | `0x3508cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (unique, 0x100000b4, 8)` | Store value to memory address |
| 301 | `0x3508cc` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3508cc` | **INDIRECT** | `(ram, 0x991080, 8)` | `(ram, 0x991080, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3508cc` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3508cc` | **INDIRECT** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3508cc` | **PTRADD** | `(unique, 0x282700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3508d0` | **CBRANCH** | `` | `(ram, 0x3508b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3508d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 308 | `0x3508d8` | **CBRANCH** | `` | `(ram, 0x350770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x23700, 8) | ? | — | 200 | 1071 | 871 |
| uVar7 | (register, 0x4040, 8) | ? | — | 187 | 1071 | 884 |
| uVar7 | (register, 0x4040, 8) | ? | — | 184 | 1071 | 887 |
| other | (register, 0x4008, 8) | ? | — | 64 | 64 | 0 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 122 | 1493 | 1371 |
| uVar6 | (register, 0x4040, 4) | ? | — | 184 | 1493 | 1309 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1493 | 1494 | 1 |
| isCPU | (register, 0x4010, 1) | ? | — | 242 | 242 | 0 |
| pSVar5 | (unique, 0x1000024f, 8) | ? | — | 258 | 1864 | 1606 |
| pSVar5 | (unique, 0x1000035c, 8) | ? | — | 1821 | 1866 | 45 |
| pSVar5 | (unique, 0x10000364, 8) | ? | — | 1821 | 1867 | 46 |
| pSVar5 | (register, 0x4000, 8) | ? | — | 329 | 1863 | 1534 |
| pSVar5 | (register, 0x4000, 8) | ? | — | 308 | 1862 | 1554 |
| claimCPUPtr | (register, 0x4018, 1) | ? | — | 221 | 221 | 0 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 442 | 449 | 7 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 106 | 1883 | 1777 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 232 | 239 | 7 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 438 | 439 | 1 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 100 | 429 | 329 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 228 | 229 | 1 |
| puVar2 | (unique, 0x22800, 8) | ? | — | 420 | 1876 | 1456 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 481 | 1874 | 1393 |
| this | (register, 0x4000, 8) | ? | — | 64 | 1808 | 1744 |
| uVar11 | (register, 0x5028, 8) | ? | — | 483 | 1880 | 1397 |
| uVar10 | (register, 0x5020, 8) | ? | — | 484 | 1879 | 1395 |
| pvVar9 | (register, 0x40a8, 8) | ? | — | 224 | 237 | 13 |
| pvVar9 | (register, 0x40b0, 8) | ? | — | 66 | 1881 | 1815 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 384 | 1505 | 1121 |
| uVar8 | (register, 0x4048, 4) | ? | — | 353 | 1505 | 1152 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1504 | 1505 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| other | ArrayState * | 1 |
| isCPU | typedef GLboolean uchar | 1 |
| claimCPUPtr | typedef GLboolean uchar | 1 |
| this | ArrayState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 8) | 0x350774 | INT_MULT@0x350774, INT_MULT@0x350778, INT_ADD@0x35077c |
| uVar6 | (register, 0x4040, 4) | 0x350770 | INT_ZEXT@0x350770 |
| pSVar5 | (unique, 0x1000024f, 8) | 0x3507c4 | COPY@0x3507c4, INT_NOTEQUAL@0x35084c, CALL@0x350850, INT_EQUAL@0x35082c, PTRSUB@0x35083... |
| uVar8 | (register, 0x4048, 4) | 0x3508b0 | INT_ZEXT@0x3508b0, INT_ZEXT@0x3508b8, INT_ADD@0x3508bc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 130

## Decompiler AST

Nodes: 646 | Edges: 645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3506b8 | — |
| block_1 | BlockNode | B1 | 0x350714 | — |
| block_2 | BlockNode | B2 | 0x3507cc | — |
| block_3 | BlockNode | B3 | 0x350724 | — |
| block_4 | BlockNode | B4 | 0x350738 | — |
| block_5 | BlockNode | B5 | 0x350740 | — |
| block_6 | BlockNode | B6 | 0x350748 | — |
| block_7 | BlockNode | B7 | 0x35075c | — |
| block_8 | BlockNode | B8 | 0x35076c | — |
| block_9 | BlockNode | B9 | 0x3508ac | — |
| block_10 | BlockNode | B10 | 0x3508b0 | — |
| block_11 | BlockNode | B11 | 0x3508d4 | — |
| block_12 | BlockNode | B12 | 0x350770 | — |
| block_13 | BlockNode | B13 | 0x350774 | — |
| block_14 | BlockNode | B14 | 0x350788 | — |
| block_15 | BlockNode | B15 | 0x350794 | — |
| block_16 | BlockNode | B16 | 0x350798 | — |
| block_17 | BlockNode | B17 | 0x3507a0 | — |
| block_18 | BlockNode | B18 | 0x3507c4 | — |
| block_19 | BlockNode | B19 | 0x350810 | — |
| block_20 | BlockNode | B20 | 0x35084c | — |
| block_21 | BlockNode | B21 | 0x350850 | — |
| block_22 | BlockNode | B22 | 0x350858 | — |
| block_23 | BlockNode | B23 | 0x35082c | — |
| block_24 | BlockNode | B24 | 0x350888 | — |
| block_25 | BlockNode | B25 | 0x350830 | — |
| block_26 | BlockNode | B26 | 0x3507fc | — |
| stmt_0 | StmtNode | store | 0x3506dc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3506dc | 1 |
| expr_3 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3506dc | 2 |
| expr_5 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3506dc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3506dc | 4 |
| expr_9 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3506dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3506e0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3506e0 | 7 |
| expr_15 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3506e0 | 8 |
| expr_17 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3506e0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3506e0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3506e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3506e0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3506e4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3506e4 | 14 |
| expr_29 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3506e4 | 15 |
| expr_31 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3506e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3506e4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3506e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3506e4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3506e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3506e8 | 21 |
| expr_43 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3506e8 | 22 |
| expr_45 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3506e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3506e8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000116, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3506e8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3506e8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3506ec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3506ec | 28 |
| expr_57 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3506ec | 29 |
| expr_59 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3506ec | 30 |
| expr_61 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3506ec | 31 |
| expr_63 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3506ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000290, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3506ec | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3506f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3506f0 | 35 |
| expr_71 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x3a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3506f0 | 36 |
| expr_73 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3506f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3506f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000146, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3506f0 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3506f0 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (const, 0x5, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3506f4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3506f4 | 42 |
| expr_85 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3506f4 | 43 |
| expr_87 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x3e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3506f4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3506f4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3506f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3506f4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b0, 8), (const, 0x6, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3506f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_98 | StmtNode | assignment | 0x3506f8 | 49 |
| expr_99 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3506f8 | 50 |
| expr_101 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3506fc | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3506fc | 52 |
| expr_105 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x350704 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x350704 | 54 |
| expr_109 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x350704 | 55 |
| expr_111 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x46, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x350704 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x350708 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x350708 | 58 |
| expr_117 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x350708 | 59 |
| expr_119 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x350708 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x35070c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x35070c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35070c | 63 |
| expr_127 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35070c | 64 |
| expr_129 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35070c | 65 |
| expr_131 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35070c | 66 |
| expr_133 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35070c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35070c | 68 |
| expr_137 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x350710 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x350710 | 70 |
| expr_141 | ExprNode | None (ram, 0x350790, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x350714 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x350714 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35071c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1405, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x350720 | 74 |
| expr_149 | ExprNode | None (ram, 0x3507cc, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x350724 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x350724 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x350728 | 77 |
| expr_155 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x350728 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_158 | StmtNode | call | 0x350730 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x350730 | 80 |
| expr_161 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x6a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x350730 | 81 |
| expr_163 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x6a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x350734 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x350734 | 83 |
| expr_167 | ExprNode | None (ram, 0x350788, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x35073c | 84 |
| expr_169 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x35073c | 85 |
| expr_171 | ExprNode | None (ram, 0x35076c, 1), (unique, 0x2000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x350740 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x350744 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x350744 | 88 |
| expr_177 | ExprNode | None (ram, 0x350770, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x350748 | 89 |
| expr_179 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35074c | 90 |
| expr_181 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x35074c | 91 |
| expr_183 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x350750 | 92 |
| expr_185 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x350750 | 93 |
| expr_187 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xb900, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x350750 | 94 |
| expr_189 | ExprNode | (unique, 0x10000374, 8) (register, 0x40b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x350750 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x350754 | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x350758 | 97 |
| expr_195 | ExprNode | None (ram, 0x3508ac, 1), (register, 0x105, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x35075c | 98 |
| expr_197 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35075c | 99 |
| expr_199 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x350760 | 100 |
| expr_201 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x350760 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xb900, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x350760 | 102 |
| expr_205 | ExprNode | (unique, 0x10000384, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x350760 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x350764 | 104 |
| expr_209 | ExprNode | (register, 0x105, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x350768 | 105 |
| expr_211 | ExprNode | None (ram, 0x3508ac, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x35076c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x350770 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x350770 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x350770 | 109 |
| expr_219 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x350770 | 110 |
| expr_221 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x350774 | 111 |
| expr_223 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x350774 | 112 |
| expr_225 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (unique, 0xda00, 8) | — | — |
| stmt_226 | StmtNode | load | 0x350774 | 113 |
| expr_227 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x350774 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x350774 | 115 |
| expr_231 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x350774 | 116 |
| expr_233 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (ram, 0x991169, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x350774 | 117 |
| expr_235 | ExprNode | (unique, 0x100003d4, 8) (register, 0x40b0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x350774 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x350778 | 119 |
| expr_239 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x350778 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (unique, 0xda00, 8) | — | — |
| stmt_242 | StmtNode | store | 0x350778 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x350778 | 122 |
| expr_245 | ExprNode | (unique, 0x74c00, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x350778 | 123 |
| expr_247 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0xc4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x350778 | 124 |
| expr_249 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xc4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x350778 | 125 |
| expr_251 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x350778 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35077c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x350780 | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x350780 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x350784 | 130 |
| expr_261 | ExprNode | None (ram, 0x350774, 1), (register, 0x105, 1) | — | — |
| stmt_262 | StmtNode | store | 0x350788 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x350788 | 132 |
| expr_265 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0xd8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x350788 | 133 |
| expr_267 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x350788 | 134 |
| expr_269 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xd8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x350788 | 135 |
| expr_271 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x350788 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x35078c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x35078c | 138 |
| expr_277 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0xda, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x35078c | 139 |
| expr_279 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xda, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35078c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x350794 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f3, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x350794 | 142 |
| expr_285 | ExprNode | None (ram, 0x3507f4, 1), (unique, 0x100002f3, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x350794 | 143 |
| expr_287 | ExprNode | (unique, 0x100002f4, 8) (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x99108... | — | — |
| stmt_288 | StmtNode | assignment | 0x350794 | 144 |
| expr_289 | ExprNode | (unique, 0x100002fc, 1) (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x99116... | — | — |
| stmt_290 | StmtNode | assignment | 0x350794 | 145 |
| expr_291 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x350798 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x350798 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x35079c | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x35079c | 149 |
| expr_299 | ExprNode | None (ram, 0x3507f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3507a0 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3507a0 | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3507a0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | call | 0x3507a8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3507a8 | 154 |
| expr_309 | ExprNode | (ram, 0x991080, 8) (unique, 0x100002f4, 8), (const, 0xe8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3507a8 | 155 |
| expr_311 | ExprNode | (ram, 0x991169, 1) (unique, 0x100002fc, 1), (const, 0xe8, 4) | — | — |
| stmt_312 | StmtNode | call | 0x3507b8 | 156 |
| expr_313 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_314 | StmtNode | assignment | 0x3507b8 | 157 |
| expr_315 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0xed, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3507b8 | 158 |
| expr_317 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xed, 4) | — | — |
| stmt_318 | StmtNode | store | 0x3507bc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3507bc | 160 |
| expr_321 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0xef, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3507bc | 161 |
| expr_323 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0xef, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3507bc | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3507c4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000024e, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x3507c4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3507fc, 1), (unique, 0x1000024e, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3507c4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000035c, 8), (unique, 0x10000364, 8), (un... | — | — |
| stmt_332 | StmtNode | assignment | 0x3507c4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000257, 1) (ram, 0x991169, 1), (unique, 0x100002fc, 1), (unique,... | — | — |
| stmt_334 | StmtNode | assignment | 0x3507c4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3507c4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000035c, 8) (ram, 0x991080, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3507cc | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3507cc | 170 |
| expr_341 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3507cc | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | call | 0x3507d4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3507d4 | 173 |
| expr_347 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x1ba, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3507d4 | 174 |
| expr_349 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x1ba, 4) | — | — |
| stmt_350 | StmtNode | call | 0x3507e4 | 175 |
| expr_351 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_352 | StmtNode | assignment | 0x3507e4 | 176 |
| expr_353 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x1bf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3507e4 | 177 |
| expr_355 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x1bf, 4) | — | — |
| stmt_356 | StmtNode | store | 0x3507e8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3507e8 | 179 |
| expr_359 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x1c1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3507e8 | 180 |
| expr_361 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x1c1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3507e8 | 181 |
| expr_363 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3507fc | 182 |
| expr_365 | ExprNode | (ram, 0x991080, 8) (unique, 0x1000034c, 8), (ram, 0x991080, 8), (ram, 0x99108... | — | — |
| stmt_366 | StmtNode | assignment | 0x3507fc | 183 |
| expr_367 | ExprNode | (ram, 0x991169, 1) (unique, 0x10000257, 1), (ram, 0x991169, 1), (ram, 0x99116... | — | — |
| stmt_368 | StmtNode | return | 0x35080c | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x35080c | 185 |
| expr_371 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x35080c | 186 |
| expr_373 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x350828 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000257, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x350828 | 188 |
| expr_377 | ExprNode | None (ram, 0x35084c, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x35082c | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x35082c | 190 |
| expr_381 | ExprNode | None (ram, 0x350888, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x350830 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x350830 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | store | 0x350834 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x350834 | 194 |
| expr_389 | ExprNode | (ram, 0x991080, 8) (unique, 0x1000034c, 8), (const, 0x107, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x350834 | 195 |
| expr_391 | ExprNode | (ram, 0x991169, 1) (unique, 0x10000257, 1), (const, 0x107, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x350834 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | load | 0x350838 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x350838 | 198 |
| expr_397 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | store | 0x35083c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x35083c | 200 |
| expr_401 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x10c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x35083c | 201 |
| expr_403 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x10c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x35083c | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x350840 | 203 |
| expr_407 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | store | 0x350844 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (unique, 0x22f00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x350844 | 205 |
| expr_411 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x115, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x350844 | 206 |
| expr_413 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x115, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x350844 | 207 |
| expr_415 | ExprNode | (unique, 0x10000206, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x350848 | 208 |
| expr_417 | ExprNode | None (ram, 0x3507fc, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x35084c | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x35084c | 210 |
| expr_421 | ExprNode | None (ram, 0x350858, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x35084c | 211 |
| expr_423 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_424 | StmtNode | call | 0x350850 | 212 |
| expr_425 | ExprNode | None (ram, 0x35004c, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x350850 | 213 |
| expr_427 | ExprNode | (ram, 0x991080, 8) (unique, 0x1000034c, 8), (const, 0x143, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x350850 | 214 |
| expr_429 | ExprNode | (ram, 0x991169, 1) (unique, 0x10000257, 1), (const, 0x143, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x350854 | 215 |
| expr_431 | ExprNode | (ram, 0x991080, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x350858 | 216 |
| expr_433 | ExprNode | (ram, 0x991080, 8) (unique, 0x10000354, 8), (ram, 0x991080, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x350858 | 217 |
| expr_435 | ExprNode | (ram, 0x991169, 1) (unique, 0x10000257, 1), (ram, 0x991169, 1) | — | — |
| stmt_436 | StmtNode | call | 0x35085c | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35085c | 219 |
| expr_439 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x149, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x35085c | 220 |
| expr_441 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x149, 4) | — | — |
| stmt_442 | StmtNode | call | 0x350864 | 221 |
| expr_443 | ExprNode | None (ram, 0x324e00, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x350864 | 222 |
| expr_445 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x14c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x350864 | 223 |
| expr_447 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x14c, 4) | — | — |
| stmt_448 | StmtNode | store | 0x350874 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x350874 | 225 |
| expr_451 | ExprNode | (ram, 0x991080, 8) (unique, 0x10000344, 8), (const, 0x152, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x350874 | 226 |
| expr_453 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x152, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x350874 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x350874 | 228 |
| expr_457 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | store | 0x350878 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x350878 | 230 |
| expr_461 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x154, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x350878 | 231 |
| expr_463 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x154, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x350878 | 232 |
| expr_465 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | call | 0x35087c | 233 |
| expr_467 | ExprNode | None (ram, 0x35004c, 8), (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x35087c | 234 |
| expr_469 | ExprNode | (ram, 0x991080, 8) (ram, 0x991080, 8), (const, 0x156, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x35087c | 235 |
| expr_471 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1), (const, 0x156, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3506dc | *((unique, 0x10000258, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | exact |
| 1 | 0x3506dc | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x26, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x26, 4) | inferred |
| 2 | 0x3506dc | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x26, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x26, 4) | inferred |
| 3 | 0x3506dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x3506dc | (unique, 0x100000ce, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3506dc | (unique, 0x10000258, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3506e0 | *((unique, 0x100000e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 1) | exact |
| 7 | 0x3506e0 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x2a, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x3506e0 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x2a, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x2a, 4) | inferred |
| 9 | 0x3506e0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 10 | 0x3506e0 | (unique, 0x100000e6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3506e0 | (unique, 0x10000260, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3506e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 13 | 0x3506e4 | *((unique, 0x100000fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | exact |
| 14 | 0x3506e4 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x2e, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x2e, 4) | inferred |
| 15 | 0x3506e4 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x2e, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x3506e4 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 17 | 0x3506e4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3506e4 | (unique, 0x10000270, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3506e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 20 | 0x3506e8 | *((unique, 0x10000116, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x0, 1) | exact |
| 21 | 0x3506e8 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x32, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x32, 4) | inferred |
| 22 | 0x3506e8 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x32, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x32, 4) | inferred |
| 23 | 0x3506e8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 24 | 0x3506e8 | (unique, 0x10000116, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3506e8 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3506e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 27 | 0x3506ec | *((unique, 0x1000012e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | exact |
| 28 | 0x3506ec | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x36, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x36, 4) | inferred |
| 29 | 0x3506ec | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x36, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x36, 4) | inferred |
| 30 | 0x3506ec | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 31 | 0x3506ec | (unique, 0x1000012e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3506ec | (unique, 0x10000290, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3506ec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000290, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 34 | 0x3506f0 | *((unique, 0x10000146, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 1) | exact |
| 35 | 0x3506f0 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x3a, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x3a, 4) | inferred |
| 36 | 0x3506f0 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x3a, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x3a, 4) | inferred |
| 37 | 0x3506f0 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 38 | 0x3506f0 | (unique, 0x10000146, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3506f0 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3506f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 41 | 0x3506f4 | *((unique, 0x1000015e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | exact |
| 42 | 0x3506f4 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x3e, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x3e, 4) | inferred |
| 43 | 0x3506f4 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x3e, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x3e, 4) | inferred |
| 44 | 0x3506f4 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 45 | 0x3506f4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3506f4 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3506f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b0, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 48 | 0x3506f8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xd8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 49 | 0x3506f8 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x40, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x40, 4) | inferred |
| 50 | 0x3506f8 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x40, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x40, 4) | inferred |
| 51 | 0x3506fc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 52 | 0x3506fc | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x350704 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 54 | 0x350704 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x46, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x46, 4) | inferred |
| 55 | 0x350704 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x46, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x46, 4) | inferred |
| 56 | 0x350704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x350708 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x350708 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x49, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x49, 4) | inferred |
| 59 | 0x350708 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x49, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x49, 4) | inferred |
| 60 | 0x350708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 61 | 0x35070c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 62 | 0x35070c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 63 | 0x35070c | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x4f, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x4f, 4) | inferred |
| 64 | 0x35070c | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x51, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x51, 4) | inferred |
| 65 | 0x35070c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x4f, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x4f, 4) | inferred |
| 66 | 0x35070c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x51, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x51, 4) | inferred |
| 67 | 0x35070c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 68 | 0x35070c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x350710 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x350710 | if ((unique, 0x31600, 1)) goto (ram, 0x350790, 1) |  | (ram, 0x350790, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x350714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x350714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x35071c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1405, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1405, 4) | inferred |
| 74 | 0x350720 | if ((register, 0x108, 1)) goto (ram, 0x3507cc, 1) |  | (ram, 0x3507cc, 1), (register, 0x108, 1) | inferred |
| 75 | 0x350724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x350724 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 77 | 0x350728 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 78 | 0x350728 | (register, 0x40b8, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4fd00, 4) | inferred |
| 79 | 0x350730 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b8, 8) | inferred |
| 80 | 0x350730 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x6a, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x6a, 4) | inferred |
| 81 | 0x350730 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x6a, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x6a, 4) | inferred |
| 82 | 0x350734 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x350734 | if ((unique, 0x31500, 1)) goto (ram, 0x350788, 1) |  | (ram, 0x350788, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x35073c | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 85 | 0x35073c | if ((unique, 0x2000, 1)) goto (ram, 0x35076c, 1) |  | (ram, 0x35076c, 1), (unique, 0x2000, 1) | inferred |
| 86 | 0x350740 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffff8, 4) | inferred |
| 87 | 0x350744 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 88 | 0x350744 | if ((unique, 0x31500, 1)) goto (ram, 0x350770, 1) |  | (ram, 0x350770, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x350748 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 90 | 0x35074c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 91 | 0x35074c | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 92 | 0x350750 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (unique, 0x1000019e, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (unique, 0x1000019e, 8) | exact |
| 93 | 0x350750 | (unique, 0x1000019e, 8) = (unique, 0xb900, 8) + (const, 0x4, 8) | (unique, 0x1000019e, 8) | (unique, 0xb900, 8), (const, 0x4, 8) | exact |
| 94 | 0x350750 | (unique, 0x10000374, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000374, 8) | (register, 0x40b0, 8) | inferred |
| 95 | 0x350750 | (unique, 0x23700, 8) = cast((unique, 0x1000037c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037c, 8) | inferred |
| 96 | 0x350754 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x350758 | if ((register, 0x105, 1)) goto (ram, 0x3508ac, 1) |  | (ram, 0x3508ac, 1), (register, 0x105, 1) | inferred |
| 98 | 0x35075c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 99 | 0x35075c | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 100 | 0x350760 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (unique, 0x100001a6, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (unique, 0x100001a6, 8) | exact |
| 101 | 0x350760 | (unique, 0x100001a6, 8) = (unique, 0xb900, 8) + (const, 0x2, 8) | (unique, 0x100001a6, 8) | (unique, 0xb900, 8), (const, 0x2, 8) | exact |
| 102 | 0x350760 | (unique, 0x10000384, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x350760 | (unique, 0x23700, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8) | inferred |
| 104 | 0x350764 | (register, 0x105, 1) = int_less((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x350768 | if ((register, 0x105, 1)) goto (ram, 0x3508ac, 1) |  | (ram, 0x3508ac, 1), (register, 0x105, 1) | inferred |
| 106 | 0x35076c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x350770 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 108 | 0x350770 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 109 | 0x350770 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 110 | 0x350770 | (ram, 0x991169, 1) = phi((ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1) | inferred |
| 111 | 0x350774 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 112 | 0x350774 | (unique, 0x100003dc, 8) = (unique, 0x100003d4, 8) + (unique, 0xda00, 8) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (unique, 0xda00, 8) | exact |
| 113 | 0x350774 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x350774 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x350774 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 116 | 0x350774 | (ram, 0x991169, 1) = phi((ram, 0x991169, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (ram, 0x991169, 1) | inferred |
| 117 | 0x350774 | (unique, 0x100003d4, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100003d4, 8) | (register, 0x40b0, 8) | inferred |
| 118 | 0x350774 | (unique, 0xe300, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0xe300, 8) | (unique, 0x100003dc, 8) | inferred |
| 119 | 0x350778 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 120 | 0x350778 | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (unique, 0xda00, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (unique, 0xda00, 8) | exact |
| 121 | 0x350778 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 122 | 0x350778 | (unique, 0x74c00, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x350778 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0xc4, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0xc4, 4) | inferred |
| 124 | 0x350778 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xc4, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xc4, 4) | inferred |
| 125 | 0x350778 | (unique, 0x100003e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x350778 | (unique, 0xe300, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ec, 8) | inferred |
| 127 | 0x35077c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 128 | 0x350780 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x350780 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x350784 | if ((register, 0x105, 1)) goto (ram, 0x350774, 1) |  | (ram, 0x350774, 1), (register, 0x105, 1) | inferred |
| 131 | 0x350788 | *((unique, 0x100001ae, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x4000, 8) | exact |
| 132 | 0x350788 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0xd8, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0xd8, 4) | inferred |
| 133 | 0x350788 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 134 | 0x350788 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xd8, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xd8, 4) | inferred |
| 135 | 0x350788 | (ram, 0x991169, 1) = phi((ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1) | inferred |
| 136 | 0x350788 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x35078c | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 138 | 0x35078c | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0xda, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0xda, 4) | inferred |
| 139 | 0x35078c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xda, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xda, 4) | inferred |
| 140 | 0x35078c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x350794 | (unique, 0x100002f3, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x100002f3, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 142 | 0x350794 | if ((unique, 0x100002f3, 1)) goto (ram, 0x3507f4, 1) |  | (ram, 0x3507f4, 1), (unique, 0x100002f3, 1) | inferred |
| 143 | 0x350794 | (unique, 0x100002f4, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (unique, 0x100002f4, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 144 | 0x350794 | (unique, 0x100002fc, 1) = phi((ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)) | (unique, 0x100002fc, 1) | (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1) | inferred |
| 145 | 0x350794 | (unique, 0x10000364, 8) = copy((unique, 0x100002f4, 8)) | (unique, 0x10000364, 8) | (unique, 0x100002f4, 8) | inferred |
| 146 | 0x350798 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x350798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x35079c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x35079c | if ((unique, 0x31600, 1)) goto (ram, 0x3507f4, 1) |  | (ram, 0x3507f4, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x3507a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x3507a0 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x3507a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 153 | 0x3507a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b0, 8) | inferred |
| 154 | 0x3507a8 | (ram, 0x991080, 8) = indirect((unique, 0x100002f4, 8), (const, 0xe8, 4)) | (ram, 0x991080, 8) | (unique, 0x100002f4, 8), (const, 0xe8, 4) | inferred |
| 155 | 0x3507a8 | (ram, 0x991169, 1) = indirect((unique, 0x100002fc, 1), (const, 0xe8, 4)) | (ram, 0x991169, 1) | (unique, 0x100002fc, 1), (const, 0xe8, 4) | inferred |
| 156 | 0x3507b8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 157 | 0x3507b8 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0xed, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0xed, 4) | inferred |
| 158 | 0x3507b8 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xed, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xed, 4) | inferred |
| 159 | 0x3507bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 160 | 0x3507bc | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0xef, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0xef, 4) | inferred |
| 161 | 0x3507bc | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0xef, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0xef, 4) | inferred |
| 162 | 0x3507bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x3507c4 | (unique, 0x1000024e, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x1000024e, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 164 | 0x3507c4 | if ((unique, 0x1000024e, 1)) goto (ram, 0x3507fc, 1) |  | (ram, 0x3507fc, 1), (unique, 0x1000024e, 1) | inferred |
| 165 | 0x3507c4 | (unique, 0x1000024f, 8) = phi((unique, 0x1000035c, 8), (unique, 0x10000364, 8), (unique, 0x10000364, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000035c, 8), (unique, 0x10000364, 8), (unique, 0x100003... | inferred |
| 166 | 0x3507c4 | (unique, 0x10000257, 1) = phi((ram, 0x991169, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1)) | (unique, 0x10000257, 1) | (ram, 0x991169, 1), (unique, 0x100002fc, 1), (unique, 0x100002fc, 1) | inferred |
| 167 | 0x3507c4 | (unique, 0x1000034c, 8) = copy((unique, 0x1000024f, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000024f, 8) | inferred |
| 168 | 0x3507c4 | (unique, 0x1000035c, 8) = copy((ram, 0x991080, 8)) | (unique, 0x1000035c, 8) | (ram, 0x991080, 8) | inferred |
| 169 | 0x3507cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x3507cc | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 171 | 0x3507cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 172 | 0x3507d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b8, 8) | inferred |
| 173 | 0x3507d4 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x1ba, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x1ba, 4) | inferred |
| 174 | 0x3507d4 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x1ba, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x1ba, 4) | inferred |
| 175 | 0x3507e4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 176 | 0x3507e4 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x1bf, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x1bf, 4) | inferred |
| 177 | 0x3507e4 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x1bf, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x1bf, 4) | inferred |
| 178 | 0x3507e8 | *((unique, 0x100001de, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (register, 0x4000, 8) | exact |
| 179 | 0x3507e8 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x1c1, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x1c1, 4) | inferred |
| 180 | 0x3507e8 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x1c1, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x1c1, 4) | inferred |
| 181 | 0x3507e8 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x3507fc | (ram, 0x991080, 8) = phi((unique, 0x1000034c, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (unique, 0x1000034c, 8), (ram, 0x991080, 8), (ram, 0x991080, 8), (r... | inferred |
| 183 | 0x3507fc | (ram, 0x991169, 1) = phi((unique, 0x10000257, 1), (ram, 0x991169, 1), (ram, 0x991169, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (unique, 0x10000257, 1), (ram, 0x991169, 1), (ram, 0x991169, 1), (r... | inferred |
| 184 | 0x35080c | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x35080c | (ram, 0x991080, 8) = copy((ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8) | inferred |
| 186 | 0x35080c | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |
| 187 | 0x350828 | (unique, 0x31500, 1) = int_equal((unique, 0x10000257, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000257, 1), (const, 0x0, 1) | inferred |
| 188 | 0x350828 | if ((unique, 0x31500, 1)) goto (ram, 0x35084c, 1) |  | (ram, 0x35084c, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x35082c | (unique, 0x31600, 1) = int_equal((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 190 | 0x35082c | if ((unique, 0x31600, 1)) goto (ram, 0x350888, 1) |  | (ram, 0x350888, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x350830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x350830 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x20, 8) | inferred |
| 193 | 0x350834 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 194 | 0x350834 | (ram, 0x991080, 8) = indirect((unique, 0x1000034c, 8), (const, 0x107, 4)) | (ram, 0x991080, 8) | (unique, 0x1000034c, 8), (const, 0x107, 4) | inferred |
| 195 | 0x350834 | (ram, 0x991169, 1) = indirect((unique, 0x10000257, 1), (const, 0x107, 4)) | (ram, 0x991169, 1) | (unique, 0x10000257, 1), (const, 0x107, 4) | inferred |
| 196 | 0x350834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 197 | 0x350838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 198 | 0x350838 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 199 | 0x35083c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 200 | 0x35083c | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x10c, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x10c, 4) | inferred |
| 201 | 0x35083c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x10c, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x10c, 4) | inferred |
| 202 | 0x35083c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x20, 8) | inferred |
| 203 | 0x350840 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 204 | 0x350844 | *((unique, 0x10000206, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (unique, 0x22f00, 4) | exact |
| 205 | 0x350844 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x115, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x115, 4) | inferred |
| 206 | 0x350844 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x115, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x115, 4) | inferred |
| 207 | 0x350844 | (unique, 0x10000206, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x350848 | branch((ram, 0x3507fc, 1)) |  | (ram, 0x3507fc, 1) | inferred |
| 209 | 0x35084c | (unique, 0x31600, 1) = int_notequal((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 210 | 0x35084c | if ((unique, 0x31600, 1)) goto (ram, 0x350858, 1) |  | (ram, 0x350858, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x35084c | (unique, 0x10000354, 8) = copy((unique, 0x1000034c, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8) | inferred |
| 212 | 0x350850 | (ram, 0x35004c, 8)((unique, 0x1000024f, 8)) |  | (ram, 0x35004c, 8), (unique, 0x1000024f, 8) | inferred |
| 213 | 0x350850 | (ram, 0x991080, 8) = indirect((unique, 0x1000034c, 8), (const, 0x143, 4)) | (ram, 0x991080, 8) | (unique, 0x1000034c, 8), (const, 0x143, 4) | inferred |
| 214 | 0x350850 | (ram, 0x991169, 1) = indirect((unique, 0x10000257, 1), (const, 0x143, 4)) | (ram, 0x991169, 1) | (unique, 0x10000257, 1), (const, 0x143, 4) | inferred |
| 215 | 0x350854 | (ram, 0x991080, 8) = copy((const, 0x0, 8)) | (ram, 0x991080, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x350858 | (ram, 0x991080, 8) = phi((unique, 0x10000354, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (unique, 0x10000354, 8), (ram, 0x991080, 8) | inferred |
| 217 | 0x350858 | (ram, 0x991169, 1) = phi((unique, 0x10000257, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (unique, 0x10000257, 1), (ram, 0x991169, 1) | inferred |
| 218 | 0x35085c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 219 | 0x35085c | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x149, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x149, 4) | inferred |
| 220 | 0x35085c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x149, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x149, 4) | inferred |
| 221 | 0x350864 | (ram, 0x324e00, 8)((register, 0x4000, 8)) |  | (ram, 0x324e00, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x350864 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x14c, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x14c, 4) | inferred |
| 223 | 0x350864 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x14c, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x14c, 4) | inferred |
| 224 | 0x350874 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 225 | 0x350874 | (ram, 0x991080, 8) = indirect((unique, 0x10000344, 8), (const, 0x152, 4)) | (ram, 0x991080, 8) | (unique, 0x10000344, 8), (const, 0x152, 4) | inferred |
| 226 | 0x350874 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x152, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x152, 4) | inferred |
| 227 | 0x350874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 228 | 0x350874 | (unique, 0x10000344, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8) | inferred |
| 229 | 0x350878 | *((unique, 0x10000216, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x1, 4) | exact |
| 230 | 0x350878 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x154, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x154, 4) | inferred |
| 231 | 0x350878 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x154, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x154, 4) | inferred |
| 232 | 0x350878 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x35087c | (ram, 0x35004c, 8)((register, 0x4000, 8)) |  | (ram, 0x35004c, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x35087c | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x156, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x156, 4) | inferred |
| 235 | 0x35087c | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x156, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x156, 4) | inferred |
| 236 | 0x350880 | (ram, 0x991080, 8) = copy((const, 0x0, 8)) | (ram, 0x991080, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x350884 | branch((ram, 0x3507fc, 1)) |  | (ram, 0x3507fc, 1) | inferred |
| 238 | 0x35088c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x28, 8) | inferred |
| 239 | 0x35088c | (ram, 0x991080, 8) = indirect((unique, 0x1000034c, 8), (const, 0x134, 4)) | (ram, 0x991080, 8) | (unique, 0x1000034c, 8), (const, 0x134, 4) | inferred |
| 240 | 0x35088c | (ram, 0x991169, 1) = indirect((unique, 0x10000257, 1), (const, 0x134, 4)) | (ram, 0x991169, 1) | (unique, 0x10000257, 1), (const, 0x134, 4) | inferred |
| 241 | 0x350894 | (ram, 0x324e00, 8)((register, 0x4000, 8)) |  | (ram, 0x324e00, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x350894 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x137, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x137, 4) | inferred |
| 243 | 0x350894 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x137, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x137, 4) | inferred |
| 244 | 0x3508a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 245 | 0x3508a0 | (ram, 0x991080, 8) = indirect((unique, 0x1000033c, 8), (const, 0x13c, 4)) | (ram, 0x991080, 8) | (unique, 0x1000033c, 8), (const, 0x13c, 4) | inferred |
| 246 | 0x3508a0 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x13c, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x13c, 4) | inferred |
| 247 | 0x3508a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 248 | 0x3508a0 | (unique, 0x1000033c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x3508a4 | *((unique, 0x10000226, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x1, 4) | exact |
| 250 | 0x3508a4 | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x13e, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x13e, 4) | inferred |
| 251 | 0x3508a4 | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x13e, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x13e, 4) | inferred |
| 252 | 0x3508a4 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x3508a8 | branch((ram, 0x3507fc, 1)) |  | (ram, 0x3507fc, 1) | inferred |
| 254 | 0x3508ac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 255 | 0x3508b0 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 256 | 0x3508b0 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 257 | 0x3508b0 | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (unique, 0xb900, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (unique, 0xb900, 8) | exact |
| 258 | 0x3508b0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 259 | 0x3508b0 | (ram, 0x991080, 8) = phi((ram, 0x991080, 8), (ram, 0x991080, 8)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (ram, 0x991080, 8) | inferred |
| 260 | 0x3508b0 | (ram, 0x991169, 1) = phi((ram, 0x991169, 1), (ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (ram, 0x991169, 1) | inferred |
| 261 | 0x3508b0 | (unique, 0x10000394, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000394, 8) | (register, 0x40b0, 8) | inferred |
| 262 | 0x3508b0 | (unique, 0x22800, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0x22800, 8) | (unique, 0x1000039c, 8) | inferred |
| 263 | 0x3508b4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 264 | 0x3508b4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 265 | 0x3508b4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 266 | 0x3508b4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 267 | 0x3508b4 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 268 | 0x3508b4 | (unique, 0x1000006c, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 269 | 0x3508b4 | (unique, 0x10000074, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3508b8 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 271 | 0x3508b8 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 272 | 0x3508b8 | (unique, 0x100003ac, 8) = (unique, 0x100003a4, 8) + (unique, 0xb900, 8) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (unique, 0xb900, 8) | exact |
| 273 | 0x3508b8 | (unique, 0x100003a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x3508b8 | (unique, 0x22800, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0x22800, 8) | (unique, 0x100003ac, 8) | inferred |
| 275 | 0x3508bc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x8, 4) | exact |
| 276 | 0x3508c0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 277 | 0x3508c4 | (register, 0x5004, 2) = subpiece((unique, 0x10000304, 8), (const, 0x0, 4)) | (register, 0x5004, 2) | (unique, 0x10000304, 8), (const, 0x0, 4) | inferred |
| 278 | 0x3508c4 | (register, 0x5008, 2) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 2) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 279 | 0x3508c4 | (register, 0x500c, 2) = subpiece((unique, 0x1000030c, 8), (const, 0x0, 4)) | (register, 0x500c, 2) | (unique, 0x1000030c, 8), (const, 0x0, 4) | inferred |
| 280 | 0x3508c4 | (unique, 0x1000008c, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x1000008c, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 281 | 0x3508c4 | (unique, 0x10000098, 4) = piece((register, 0x5004, 2), (unique, 0x1000008c, 2)) | (unique, 0x10000098, 4) | (register, 0x5004, 2), (unique, 0x1000008c, 2) | inferred |
| 282 | 0x3508c4 | (unique, 0x1000009c, 6) = piece((register, 0x5008, 2), (unique, 0x10000098, 4)) | (unique, 0x1000009c, 6) | (register, 0x5008, 2), (unique, 0x10000098, 4) | inferred |
| 283 | 0x3508c4 | (unique, 0x100000a2, 8) = piece((register, 0x500c, 2), (unique, 0x1000009c, 6)) | (unique, 0x100000a2, 8) | (register, 0x500c, 2), (unique, 0x1000009c, 6) | inferred |
| 284 | 0x3508c4 | (unique, 0x10000304, 8) = int_right((unique, 0x100003b4, 8), (const, 0x20, 4)) | (unique, 0x10000304, 8) | (unique, 0x100003b4, 8), (const, 0x20, 4) | inferred |
| 285 | 0x3508c4 | (unique, 0x1000030c, 8) = int_right((unique, 0x100003bc, 8), (const, 0x20, 4)) | (unique, 0x1000030c, 8) | (unique, 0x100003bc, 8), (const, 0x20, 4) | inferred |
| 286 | 0x3508c4 | (unique, 0x100003b4, 8) = cast((register, 0x5000, 8)) | (unique, 0x100003b4, 8) | (register, 0x5000, 8) | inferred |
| 287 | 0x3508c4 | (unique, 0x100003bc, 8) = cast((register, 0x5008, 8)) | (unique, 0x100003bc, 8) | (register, 0x5008, 8) | inferred |
| 288 | 0x3508c8 | (register, 0x5024, 2) = subpiece((unique, 0x10000314, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x10000314, 8), (const, 0x0, 4) | inferred |
| 289 | 0x3508c8 | (register, 0x5028, 2) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 2) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 290 | 0x3508c8 | (register, 0x502c, 2) = subpiece((unique, 0x1000031c, 8), (const, 0x0, 4)) | (register, 0x502c, 2) | (unique, 0x1000031c, 8), (const, 0x0, 4) | inferred |
| 291 | 0x3508c8 | (unique, 0x10000090, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x10000090, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 292 | 0x3508c8 | (unique, 0x100000aa, 4) = piece((register, 0x5024, 2), (unique, 0x10000090, 2)) | (unique, 0x100000aa, 4) | (register, 0x5024, 2), (unique, 0x10000090, 2) | inferred |
| 293 | 0x3508c8 | (unique, 0x100000ae, 6) = piece((register, 0x5028, 2), (unique, 0x100000aa, 4)) | (unique, 0x100000ae, 6) | (register, 0x5028, 2), (unique, 0x100000aa, 4) | inferred |
| 294 | 0x3508c8 | (unique, 0x100000b4, 8) = piece((register, 0x502c, 2), (unique, 0x100000ae, 6)) | (unique, 0x100000b4, 8) | (register, 0x502c, 2), (unique, 0x100000ae, 6) | inferred |
| 295 | 0x3508c8 | (unique, 0x10000314, 8) = int_right((unique, 0x100003c4, 8), (const, 0x20, 4)) | (unique, 0x10000314, 8) | (unique, 0x100003c4, 8), (const, 0x20, 4) | inferred |
| 296 | 0x3508c8 | (unique, 0x1000031c, 8) = int_right((unique, 0x100003cc, 8), (const, 0x20, 4)) | (unique, 0x1000031c, 8) | (unique, 0x100003cc, 8), (const, 0x20, 4) | inferred |
| 297 | 0x3508c8 | (unique, 0x100003c4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100003c4, 8) | (register, 0x5020, 8) | inferred |
| 298 | 0x3508c8 | (unique, 0x100003cc, 8) = cast((register, 0x5028, 8)) | (unique, 0x100003cc, 8) | (register, 0x5028, 8) | inferred |
| 299 | 0x3508cc | *((unique, 0x22800, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x100000a2, 8) | exact |
| 300 | 0x3508cc | *((unique, 0x282700, 8)) = (unique, 0x100000b4, 8) |  | (const, 0x1b1, 4), (unique, 0x282700, 8), (unique, 0x100000b4, 8) | exact |
| 301 | 0x3508cc | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x1a4, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x1a4, 4) | inferred |
| 302 | 0x3508cc | (ram, 0x991080, 8) = indirect((ram, 0x991080, 8), (const, 0x1a6, 4)) | (ram, 0x991080, 8) | (ram, 0x991080, 8), (const, 0x1a6, 4) | inferred |
| 303 | 0x3508cc | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x1a4, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x1a4, 4) | inferred |
| 304 | 0x3508cc | (ram, 0x991169, 1) = indirect((ram, 0x991169, 1), (const, 0x1a6, 4)) | (ram, 0x991169, 1) | (ram, 0x991169, 1), (const, 0x1a6, 4) | inferred |
| 305 | 0x3508cc | (unique, 0x282700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x282700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3508d0 | if ((register, 0x108, 1)) goto (ram, 0x3508b0, 1) |  | (ram, 0x3508b0, 1), (register, 0x108, 1) | inferred |
| 307 | 0x3508d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 308 | 0x3508d8 | if ((register, 0x108, 1)) goto (ram, 0x350770, 1) |  | (ram, 0x350770, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3506b8\n0x350710"]
    BB1["Block 1\n0x350714\n0x350720"]
    BB2["Block 2\n0x3507cc\n0x3507f0"]
    BB3["Block 3\n0x350724\n0x350734"]
    BB4["Block 4\n0x350738\n0x35073c"]
    BB5["Block 5\n0x350740\n0x350744"]
    BB6["Block 6\n0x350748\n0x350758"]
    BB7["Block 7\n0x35075c\n0x350768"]
    BB8["Block 8\n0x35076c\n0x35076c"]
    BB9["Block 9\n0x3508ac\n0x3508ac"]
    BB10["Block 10\n0x3508b0\n0x3508d0"]
    BB11["Block 11\n0x3508d4\n0x3508d8"]
    BB12["Block 12\n0x350770\n0x350770"]
    BB13["Block 13\n0x350774\n0x350784"]
    BB14["Block 14\n0x350788\n0x35078c"]
    BB15["Block 15\n0x350794\n0x350794"]
    BB16["Block 16\n0x350798\n0x35079c"]
    BB17["Block 17\n0x3507a0\n0x3507c4"]
    BB18["Block 18\n0x3507c4\n0x3507c4"]
    BB19["Block 19\n0x350810\n0x350828"]
    BB20["Block 20\n0x35084c\n0x35084c"]
    BB21["Block 21\n0x350850\n0x350854"]
    BB22["Block 22\n0x350858\n0x350884"]
    BB23["Block 23\n0x35082c\n0x35082c"]
    BB24["Block 24\n0x350888\n0x3508a8"]
    BB25["Block 25\n0x350830\n0x350848"]
    BB26["Block 26\n0x3507fc\n0x35080c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB15
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3506b8 | 0x350710 | 0 | 2 |
| 1 | 0x350714 | 0x350720 | 1 | 2 |
| 2 | 0x3507cc | 0x3507f0 | 1 | 1 |
| 3 | 0x350724 | 0x350734 | 1 | 2 |
| 4 | 0x350738 | 0x35073c | 1 | 2 |
| 5 | 0x350740 | 0x350744 | 1 | 2 |
| 6 | 0x350748 | 0x350758 | 1 | 2 |
| 7 | 0x35075c | 0x350768 | 1 | 2 |
| 8 | 0x35076c | 0x35076c | 2 | 1 |
| 9 | 0x3508ac | 0x3508ac | 2 | 1 |
| 10 | 0x3508b0 | 0x3508d0 | 2 | 2 |
| 11 | 0x3508d4 | 0x3508d8 | 1 | 2 |
| 12 | 0x350770 | 0x350770 | 3 | 1 |
| 13 | 0x350774 | 0x350784 | 2 | 2 |
| 14 | 0x350788 | 0x35078c | 3 | 1 |
| 15 | 0x350794 | 0x350794 | 3 | 2 |
| 16 | 0x350798 | 0x35079c | 1 | 2 |
| 17 | 0x3507a0 | 0x3507c4 | 1 | 1 |
| 18 | 0x3507c4 | 0x3507c4 | 3 | 2 |
| 19 | 0x350810 | 0x350828 | 1 | 2 |
| 20 | 0x35084c | 0x35084c | 1 | 2 |
| 21 | 0x350850 | 0x350854 | 1 | 1 |
| 22 | 0x350858 | 0x350884 | 2 | 1 |
| 23 | 0x35082c | 0x35082c | 1 | 2 |
| 24 | 0x350888 | 0x3508a8 | 1 | 1 |
| 25 | 0x350830 | 0x350848 | 1 | 1 |
| 26 | 0x3507fc | 0x35080c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x3506b8\n0x350713"]
    BB1["Block 1\n0x350714\n0x350723"]
    BB2["Block 2\n0x350724\n0x350737"]
    BB3["Block 3\n0x350738\n0x35073f"]
    BB4["Block 4\n0x350740\n0x350747"]
    BB5["Block 5\n0x350748\n0x35075b"]
    BB6["Block 6\n0x35075c\n0x35076b"]
    BB7["Block 7\n0x35076c\n0x35076f"]
    BB8["Block 8\n0x350770\n0x350773"]
    BB9["Block 9\n0x350774\n0x350787"]
    BB10["Block 10\n0x350788\n0x35078f"]
    BB11["Block 11\n0x350790\n0x350797"]
    BB12["Block 12\n0x350798\n0x35079f"]
    BB13["Block 13\n0x3507a0\n0x3507c7"]
    BB14["Block 14\n0x3507c8\n0x3507cb"]
    BB15["Block 15\n0x3507cc\n0x3507f3"]
    BB16["Block 16\n0x3507f4\n0x3507fb"]
    BB17["Block 17\n0x3507fc\n0x35080f"]
    BB18["Block 18\n0x350810\n0x35082b"]
    BB19["Block 19\n0x35082c\n0x35082f"]
    BB20["Block 20\n0x350830\n0x35084b"]
    BB21["Block 21\n0x35084c\n0x35084f"]
    BB22["Block 22\n0x350850\n0x350857"]
    BB23["Block 23\n0x350858\n0x350887"]
    BB24["Block 24\n0x350888\n0x3508ab"]
    BB25["Block 25\n0x3508ac\n0x3508af"]
    BB26["Block 26\n0x3508b0\n0x3508d3"]
    BB27["Block 27\n0x3508d4\n0x3508db"]
    BB28["Block 28\n0x3508dc\n0x3508df"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB17
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB17
    BB24 -->|"UNCONDITIONAL JUMP"| BB17
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB8
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3506b8 | 0x350713 | 23 |
| 1 | 0x350714 | 0x350723 | 4 |
| 2 | 0x350724 | 0x350737 | 5 |
| 3 | 0x350738 | 0x35073f | 2 |
| 4 | 0x350740 | 0x350747 | 2 |
| 5 | 0x350748 | 0x35075b | 5 |
| 6 | 0x35075c | 0x35076b | 4 |
| 7 | 0x35076c | 0x35076f | 1 |
| 8 | 0x350770 | 0x350773 | 1 |
| 9 | 0x350774 | 0x350787 | 5 |
| 10 | 0x350788 | 0x35078f | 2 |
| 11 | 0x350790 | 0x350797 | 2 |
| 12 | 0x350798 | 0x35079f | 2 |
| 13 | 0x3507a0 | 0x3507c7 | 10 |
| 14 | 0x3507c8 | 0x3507cb | 1 |
| 15 | 0x3507cc | 0x3507f3 | 10 |
| 16 | 0x3507f4 | 0x3507fb | 2 |
| 17 | 0x3507fc | 0x35080f | 5 |
| 18 | 0x350810 | 0x35082b | 7 |
| 19 | 0x35082c | 0x35082f | 1 |
| 20 | 0x350830 | 0x35084b | 7 |
| 21 | 0x35084c | 0x35084f | 1 |
| 22 | 0x350850 | 0x350857 | 2 |
| 23 | 0x350858 | 0x350887 | 12 |
| 24 | 0x350888 | 0x3508ab | 9 |
| 25 | 0x3508ac | 0x3508af | 1 |
| 26 | 0x3508b0 | 0x3508d3 | 9 |
| 27 | 0x3508d4 | 0x3508db | 2 |
| 28 | 0x3508dc | 0x3508df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 3 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 18 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | other | ArrayState * |
| parameter | isCPU | typedef GLboolean uchar |
| parameter | claimCPUPtr | typedef GLboolean uchar |
| parameter | this | ArrayState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| call_arg | callee: (ram, 0x35004c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x324e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ArrayState["ArrayState"]
    emu_ArraysStore_caller["emu_ArraysStore"]
    emu_ArraysStore_caller --> ArrayState
    memcpy_callee["memcpy"]
    ArrayState -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    ArrayState -->|"call"| malloc_callee
    malloc_callee["malloc"]
    ArrayState -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    ArrayState -->|"call"| memcpy_callee
    malloc_callee["malloc"]
    ArrayState -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    ArrayState -->|"call"| memcpy_callee
    Construct_callee["Construct"]
    ArrayState -->|"call"| Construct_callee
    operator_new_callee["operator.new"]
    ArrayState -->|"call"| operator_new_callee
    SharedGPUResource_callee["SharedGPUResource"]
    ArrayState -->|"call"| SharedGPUResource_callee
    Construct_callee["Construct"]
    ArrayState -->|"call"| Construct_callee
    operator_new_callee["operator.new"]
    ArrayState -->|"call"| operator_new_callee
    SharedGPUResource_callee["SharedGPUResource"]
    ArrayState -->|"call"| SharedGPUResource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysStore` | `—` | `0x350324` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3506f8` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x350730` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3507a8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3507b8` | No | Yes | memcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3507d4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3507e4` | No | Yes | memcpy |
| `Construct` | `SharedGPUResource` | `0x35004c` | `0x350850` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x35085c` | No | Yes | operator.new |
| `SharedGPUResource` | `SharedGPUResource` | `0x324e00` | `0x350864` | No | Yes | SharedGPUResource |
| `Construct` | `SharedGPUResource` | `0x35004c` | `0x35087c` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x35088c` | No | Yes | operator.new |
| `SharedGPUResource` | `SharedGPUResource` | `0x324e00` | `0x350894` | No | Yes | SharedGPUResource |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867828` | — | — | INDIRECTION | No | Yes |
| `0x88acb8` | — | — | DATA | No | Yes |
| `0x350358` | emu_ArraysStore | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ArrayState::ArrayState | ArrayState | WRITE | Yes | Yes |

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

