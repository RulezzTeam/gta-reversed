# Function: `AddTriPlant`

> **Qualified Name:** `CGrassRenderer::AddTriPlant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ea3c` |
| **Signature** | `void AddTriPlant(PPTriPlant * pSrcPlant, uint32 ePlantModelSet)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x48ea3c` .. `0x48eba7` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:105
DWARF DIE: 462b54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ea3c
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void AddTriPlant(PPTriPlant * pSrcPlant, uint32 ePlantModelSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawTriPlants @ 0x48ef20 | CGrassRenderer
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: PPTriPlant * | PPTriPlant
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 */

/* PC_GrassRenderer.cpp:105
   DWARF DIE: 462b54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGrassRenderer::AddTriPlant(PPTriPlant *pSrcPlant,uint32 ePlantModelSet)

{
  int32 iVar1;
  uint32 uVar2;
  uint uVar3;
  RwMatrix *in_x3;
  RpAtomic **ppRVar4;
  
                    /* Unresolved local var: PPTriPlant * pDstPlant@[???] */
                    /* Begin: inline void ChangeCurrentPlantModelsSet(CPPTriPlantBuffer * this,
                       int32 newSet)
                       Begin: inline int32 GetPlantModelsSet(CPPTriPlantBuffer * this) */
  uVar2 = PPTriPlantBuffer.m_plantModelsSet;
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this) */
  if ((PPTriPlantBuffer.m_plantModelsSet != ePlantModelSet) &&
     (uVar2 = ePlantModelSet, 0 < PPTriPlantBuffer.m_currentIndex)) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
    if ((uint)PPTriPlantBuffer.m_plantModelsSet < 4) {
      ppRVar4 = PPTriPlantBuffer.m_pPlantModelsTab[(uint)PPTriPlantBuffer.m_plantModelsSet];
    }
    else {
      ppRVar4 = (RpAtomic **)0x0;
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar3 = rand();
    DrawTriPlants(PPTriPlantBuffer.m_Buffer,PPTriPlantBuffer.m_currentIndex,ppRVar4,in_x3);
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
    PPTriPlantBuffer.m_currentIndex = 0;
    srand(uVar3);
    uVar2 = ePlantModelSet;
  }
                    /* Begin: inline PPTriPlant * GetPPTriPlantPtr(CPPTriPlantBuffer * this, int32
                       amountToAdd) */
  PPTriPlantBuffer.m_plantModelsSet = uVar2;
  if (0x1f < PPTriPlantBuffer.m_currentIndex) {
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
    if (ePlantModelSet < 4) {
      ppRVar4 = PPTriPlantBuffer.m_pPlantModelsTab[ePlantModelSet];
    }
    else {
      ppRVar4 = (RpAtomic **)0x0;
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar3 = rand();
    DrawTriPlants(PPTriPlantBuffer.m_Buffer,PPTriPlantBuffer.m_currentIndex,ppRVar4,in_x3);
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
    PPTriPlantBuffer.m_currentIndex = 0;
    srand(uVar3);
  }
  iVar1 = PPTriPlantBuffer.m_currentIndex;
  memcpy(PPTriPlantBuffer.m_Buffer + PPTriPlantBuffer.m_currentIndex,pSrcPlant,100);
                    /* Begin: inline void IncreaseBufferIndex(CPPTriPlantBuffer * this, int32
                       pipeMode, int32 amount) */
  if ((PPTriPlantBuffer.m_plantModelsSet == ePlantModelSet) &&
     (PPTriPlantBuffer.m_currentIndex = iVar1 + 1, 0x1e < iVar1)) {
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this)
                       Begin: lexical_block_2_1_0 - Disjoint
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
    if (ePlantModelSet < 4) {
      ppRVar4 = PPTriPlantBuffer.m_pPlantModelsTab[ePlantModelSet];
    }
    else {
      ppRVar4 = (RpAtomic **)0x0;
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar3 = rand();
    DrawTriPlants(PPTriPlantBuffer.m_Buffer,PPTriPlantBuffer.m_currentIndex,ppRVar4,in_x3);
    PPTriPlantBuffer.m_currentIndex = 0;
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
    srand(uVar3);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ea58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001c3, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x48ea58` | **CAST** | `(unique, 0x100001c3, 4)` | `(ram, 0x9eb958, 4)` | Type cast without changing bit representation |
| 2 | `0x48ea64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9eb958, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 3 | `0x48ea68` | **CBRANCH** | `` | `(ram, 0x48eac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48ea68` | **COPY** | `(unique, 0x100001b3, 4)` | `(ram, 0x9eb958, 4)` | Direct copy/assignment of a value |
| 5 | `0x48ea78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9eac50, 4)` | Signed integer less-than (<) |
| 6 | `0x48ea78` | **CBRANCH** | `` | `(ram, 0x48eabc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48ea78` | **COPY** | `(unique, 0x100001ab, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 8 | `0x48ea78` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001ab, 4)` | Direct copy/assignment of a value |
| 9 | `0x48ea80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001c7, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 10 | `0x48ea80` | **CBRANCH** | `` | `(ram, 0x48ea90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48ea80` | **CAST** | `(unique, 0x100001c7, 4)` | `(ram, 0x9eb958, 4)` | Type cast without changing bit representation |
| 12 | `0x48ea88` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x48ea88` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48ea88` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000bf, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48ea88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x48ea8c` | **BRANCH** | `` | `(ram, 0x48ea94, 1)` | Unconditional jump to target address |
| 17 | `0x48ea90` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x48ea94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 19 | `0x48ea94` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48ea94` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48ea94` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48ea94` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48eaac` | **CALL** | `` | `(ram, 0x48ef20, 8), (unique, 0x10000097, 8), (ram, 0x9eac50, 4), (reg...` | Direct function call |
| 24 | `0x48eaac` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48eaac` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48eaac` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48eaac` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48eaac` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48eab4` | **COPY** | `(ram, 0x9eac50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x48eab8` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 31 | `0x48eab8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48eab8` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48eab8` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48eab8` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 35 | `0x48eab8` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001af, 4)` | Direct copy/assignment of a value |
| 36 | `0x48eac0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48eac0` | **MULTIEQUAL** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (ram, 0x9eac50, 4), (ram, 0x9eac50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x48eac0` | **MULTIEQUAL** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique, 0x100001bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48eac0` | **COPY** | `(ram, 0x9eb958, 4)` | `(unique, 0x100001bf, 4)` | Direct copy/assignment of a value |
| 40 | `0x48eacc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f, 4), (ram, 0x9eac50, 4)` | Signed integer less-than (<) |
| 41 | `0x48eacc` | **CBRANCH** | `` | `(ram, 0x48eb14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x48ead4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 43 | `0x48ead4` | **CBRANCH** | `` | `(ram, 0x48eae4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x48ead8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x48eadc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x48eadc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x48eadc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000cf, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x48eadc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x48eae0` | **BRANCH** | `` | `(ram, 0x48eae8, 1)` | Unconditional jump to target address |
| 50 | `0x48eae4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x48eae8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 52 | `0x48eae8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48eae8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48eae8` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48eae8` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48eb00` | **CALL** | `` | `(ram, 0x48ef20, 8), (unique, 0x100000a7, 8), (ram, 0x9eac50, 4), (reg...` | Direct function call |
| 57 | `0x48eb00` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48eb00` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48eb00` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48eb00` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48eb00` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x48eb08` | **COPY** | `(ram, 0x9eac50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x48eb0c` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 64 | `0x48eb0c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48eb0c` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48eb0c` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48eb14` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x48eb14` | **MULTIEQUAL** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (ram, 0x9eac50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48eb14` | **MULTIEQUAL** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (ram, 0x9eb958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x48eb14` | **COPY** | `(unique, 0x100001a7, 4)` | `(ram, 0x9eac50, 4)` | Direct copy/assignment of a value |
| 71 | `0x48eb18` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0x9eac50, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x48eb1c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48eb1c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x48eb1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015f, 8), (unique, 0x6db00, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x48eb28` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 76 | `0x48eb28` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48eb28` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48eb28` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48eb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9eb958, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 80 | `0x48eb34` | **CBRANCH** | `` | `(ram, 0x48eb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x48eb38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001a7, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x48eb44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1e, 4), (unique, 0x100001a7, 4)` | Signed integer less-than (<) |
| 83 | `0x48eb44` | **CBRANCH** | `` | `(ram, 0x48eb5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x48eb4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 85 | `0x48eb4c` | **CBRANCH** | `` | `(ram, 0x48eb70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x48eb50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x48eb54` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x48eb54` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x48eb54` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000df, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x48eb54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x48eb58` | **BRANCH** | `` | `(ram, 0x48eb74, 1)` | Unconditional jump to target address |
| 92 | `0x48eb5c` | **MULTIEQUAL** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x48eb6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x48eb6c` | **COPY** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4)` | Direct copy/assignment of a value |
| 95 | `0x48eb6c` | **COPY** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4)` | Direct copy/assignment of a value |
| 96 | `0x48eb70` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x48eb74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 98 | `0x48eb74` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48eb74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x48eb74` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48eb74` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48eb88` | **CALL** | `` | `(ram, 0x48ef20, 8), (unique, 0x100000b7, 8), (ram, 0x9eac50, 4), (reg...` | Direct function call |
| 103 | `0x48eb88` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48eb88` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48eb88` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x48eb88` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x48eb8c` | **COPY** | `(ram, 0x9eac50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x48eba4` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 109 | `0x48eba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x48eba4` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48eba4` | **COPY** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4)` | Direct copy/assignment of a value |
| 112 | `0x48eba4` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48eba4` | **COPY** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 264 | 689 | 425 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 252 | 689 | 437 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 296 | 689 | 393 |
| ppRVar4 | (register, 0x40b0, 8) | ? | — | 105 | 703 | 598 |
| ppRVar4 | (register, 0x40b0, 8) | ? | — | 92 | 703 | 611 |
| ppRVar4 | (register, 0x40b0, 8) | ? | — | 325 | 703 | 378 |
| ppRVar4 | (register, 0x40b0, 8) | ? | — | 167 | 702 | 535 |
| ppRVar4 | (register, 0x40b0, 8) | ? | — | 154 | 702 | 548 |
| ppRVar4 | (register, 0x40b0, 8) | ? | — | 324 | 702 | 378 |
| pSrcPlant | (register, 0x4000, 8) | ? | — | 192 | 192 | 0 |
| iVar1 | (unique, 0x100001a7, 4) | ? | — | 210 | 918 | 708 |
| ePlantModelSet | (register, 0x4008, 4) | ? | — | 48 | 920 | 872 |
| uVar2 | (unique, 0x100001b3, 4) | ? | — | 771 | 921 | 150 |
| uVar2 | (unique, 0x100001b7, 4) | ? | — | 771 | 922 | 151 |
| uVar2 | (unique, 0x100001bb, 4) | ? | — | 771 | 923 | 152 |
| uVar2 | (unique, 0x100001bf, 4) | ? | — | 771 | 924 | 153 |
| uVar3 | (register, 0x4000, 4) | ? | — | 95 | 111 | 16 |
| uVar3 | (register, 0x4000, 4) | ? | — | 157 | 173 | 16 |
| uVar3 | (register, 0x4000, 4) | ? | — | 255 | 294 | 39 |
| in_x3 | (register, 0x4018, 8) | ? | — | 264 | 624 | 360 |
| in_x3 | (register, 0x4018, 8) | ? | — | 623 | 624 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 623 | 627 | 4 |
| in_x3 | (register, 0x4018, 8) | ? | — | 622 | 627 | 5 |
| in_x3 | (register, 0x4018, 8) | ? | — | 621 | 622 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 167 | 621 | 454 |
| in_x3 | (register, 0x4018, 8) | ? | — | 620 | 629 | 9 |
| in_x3 | (register, 0x4018, 8) | ? | — | 619 | 629 | 10 |
| in_x3 | (register, 0x4018, 8) | ? | — | 618 | 619 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 105 | 618 | 513 |
| in_x3 | (register, 0x4018, 8) | ? | — | 617 | 629 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSrcPlant | PPTriPlant * | 1 |
| ePlantModelSet | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar4 | (register, 0x40a0, 8) | 0x48eb74 | CALL@0x48eb88 |
| ppRVar4 | (register, 0x40b0, 8) | 0x48ea94 | CALL@0x48eaac |
| ppRVar4 | (register, 0x40b0, 8) | 0x48eae8 | CALL@0x48eb00 |
| uVar2 | (unique, 0x100001bf, 4) | 0x48eac0 | COPY@0x48eac0 |
| in_x3 | (register, 0x4018, 8) | 0x48eb14 | INDIRECT@0x48eb28 |
| in_x3 | (register, 0x4018, 8) | 0x48eac0 | INDIRECT@0x48eae8, MULTIEQUAL@0x48eb14 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 70

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ea3c | — |
| block_1 | BlockNode | B1 | 0x48ea6c | — |
| block_2 | BlockNode | B2 | 0x48ea7c | — |
| block_3 | BlockNode | B3 | 0x48ea90 | — |
| block_4 | BlockNode | B4 | 0x48ea84 | — |
| block_5 | BlockNode | B5 | 0x48ea94 | — |
| block_6 | BlockNode | B6 | 0x48eac0 | — |
| block_7 | BlockNode | B7 | 0x48ead0 | — |
| block_8 | BlockNode | B8 | 0x48eae4 | — |
| block_9 | BlockNode | B9 | 0x48ead8 | — |
| block_10 | BlockNode | B10 | 0x48eae8 | — |
| block_11 | BlockNode | B11 | 0x48eb14 | — |
| block_12 | BlockNode | B12 | 0x48eb38 | — |
| block_13 | BlockNode | B13 | 0x48eb48 | — |
| block_14 | BlockNode | B14 | 0x48eb70 | — |
| block_15 | BlockNode | B15 | 0x48eb50 | — |
| block_16 | BlockNode | B16 | 0x48eb74 | — |
| block_17 | BlockNode | B17 | 0x48eb5c | — |
| stmt_0 | StmtNode | assignment | 0x48ea58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ea58 | 1 |
| expr_3 | ExprNode | (unique, 0x100001c3, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ea64 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x9eb958, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x48ea68 | 3 |
| expr_7 | ExprNode | None (ram, 0x48eac0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ea68 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b3, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ea78 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9eac50, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x48ea78 | 6 |
| expr_13 | ExprNode | None (ram, 0x48eabc, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ea78 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ab, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ea78 | 8 |
| expr_17 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x100001ab, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ea80 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001c7, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x48ea80 | 10 |
| expr_21 | ExprNode | None (ram, 0x48ea90, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ea80 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c7, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_24 | StmtNode | load | 0x48ea88 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ea88 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ea88 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000bf, 8), (const, 0xd10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ea88 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | branch | 0x48ea8c | 16 |
| expr_33 | ExprNode | None (ram, 0x48ea94, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ea90 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x48ea94 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ea94 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x5f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ea94 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ea94 | 21 |
| expr_43 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x5f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48ea94 | 22 |
| expr_45 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x5f, 4) | — | — |
| stmt_46 | StmtNode | call | 0x48eaac | 23 |
| expr_47 | ExprNode | None (ram, 0x48ef20, 8), (unique, 0x10000097, 8), (ram, 0x9eac50, 4), (regist... | — | — |
| stmt_48 | StmtNode | assignment | 0x48eaac | 24 |
| expr_49 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x69, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48eaac | 25 |
| expr_51 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x69, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48eaac | 26 |
| expr_53 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x69, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48eaac | 27 |
| expr_55 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48eaac | 28 |
| expr_57 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48eab4 | 29 |
| expr_59 | ExprNode | (ram, 0x9eac50, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x48eab8 | 30 |
| expr_61 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48eab8 | 31 |
| expr_63 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48eab8 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48eab8 | 33 |
| expr_67 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x6f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48eab8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001af, 4) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48eab8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bb, 4) (unique, 0x100001af, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48eac0 | 36 |
| expr_73 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x48eac0 | 37 |
| expr_75 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (ram, 0x9eac50, 4), (ram, 0x9eac50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48eac0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (un... | — | — |
| stmt_78 | StmtNode | assignment | 0x48eac0 | 39 |
| expr_79 | ExprNode | (ram, 0x9eb958, 4) (unique, 0x100001bf, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48eacc | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x1f, 4), (ram, 0x9eac50, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x48eacc | 41 |
| expr_83 | ExprNode | None (ram, 0x48eb14, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x48ead4 | 42 |
| expr_85 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x48ead4 | 43 |
| expr_87 | ExprNode | None (ram, 0x48eae4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x48ead8 | 44 |
| expr_89 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | load | 0x48eadc | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48eadc | 46 |
| expr_93 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48eadc | 47 |
| expr_95 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000cf, 8), (const, 0xd10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48eadc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | branch | 0x48eae0 | 49 |
| expr_99 | ExprNode | None (ram, 0x48eae8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48eae4 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x48eae8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48eae8 | 52 |
| expr_105 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x9d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48eae8 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48eae8 | 54 |
| expr_109 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x9d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48eae8 | 55 |
| expr_111 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x9d, 4) | — | — |
| stmt_112 | StmtNode | call | 0x48eb00 | 56 |
| expr_113 | ExprNode | None (ram, 0x48ef20, 8), (unique, 0x100000a7, 8), (ram, 0x9eac50, 4), (regist... | — | — |
| stmt_114 | StmtNode | assignment | 0x48eb00 | 57 |
| expr_115 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xa7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48eb00 | 58 |
| expr_117 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0xa7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48eb00 | 59 |
| expr_119 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0xa7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48eb00 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48eb00 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48eb08 | 62 |
| expr_125 | ExprNode | (ram, 0x9eac50, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x48eb0c | 63 |
| expr_127 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48eb0c | 64 |
| expr_129 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xad, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48eb0c | 65 |
| expr_131 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0xad, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48eb0c | 66 |
| expr_133 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0xad, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48eb14 | 67 |
| expr_135 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48eb14 | 68 |
| expr_137 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (ram, 0x9eac50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48eb14 | 69 |
| expr_139 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (ram, 0x9eb958, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48eb14 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a7, 4) (ram, 0x9eac50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48eb18 | 71 |
| expr_143 | ExprNode | (unique, 0x6db00, 8) (ram, 0x9eac50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48eb1c | 72 |
| expr_145 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48eb1c | 73 |
| expr_147 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48eb1c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015f, 8), (unique, 0x6db00, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | call | 0x48eb28 | 75 |
| expr_151 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x48eb28 | 76 |
| expr_153 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xc0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48eb28 | 77 |
| expr_155 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0xc0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48eb28 | 78 |
| expr_157 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0xc0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48eb30 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (ram, 0x9eb958, 4), (register, 0x4008, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x48eb34 | 80 |
| expr_161 | ExprNode | None (ram, 0x48eb5c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x48eb38 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001a7, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48eb44 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (const, 0x1e, 4), (unique, 0x100001a7, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x48eb44 | 83 |
| expr_167 | ExprNode | None (ram, 0x48eb5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x48eb4c | 84 |
| expr_169 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x48eb4c | 85 |
| expr_171 | ExprNode | None (ram, 0x48eb70, 1), (unique, 0x1d00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x48eb50 | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_174 | StmtNode | load | 0x48eb54 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x48eb54 | 88 |
| expr_177 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48eb54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000df, 8), (const, 0xd10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48eb54 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | branch | 0x48eb58 | 91 |
| expr_183 | ExprNode | None (ram, 0x48eb74, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x48eb5c | 92 |
| expr_185 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | return | 0x48eb6c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48eb6c | 94 |
| expr_189 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48eb6c | 95 |
| expr_191 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48eb70 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x48eb74 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48eb74 | 98 |
| expr_197 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48eb74 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48eb74 | 100 |
| expr_201 | ExprNode | (ram, 0x9eac50, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48eb74 | 101 |
| expr_203 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0xff, 4) | — | — |
| stmt_204 | StmtNode | call | 0x48eb88 | 102 |
| expr_205 | ExprNode | None (ram, 0x48ef20, 8), (unique, 0x100000b7, 8), (ram, 0x9eac50, 4), (regist... | — | — |
| stmt_206 | StmtNode | assignment | 0x48eb88 | 103 |
| expr_207 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x108, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48eb88 | 104 |
| expr_209 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x108, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48eb88 | 105 |
| expr_211 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48eb88 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48eb8c | 107 |
| expr_215 | ExprNode | (ram, 0x9eac50, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x48eba4 | 108 |
| expr_217 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | return | 0x48eba4 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x48eba4 | 110 |
| expr_221 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x126, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48eba4 | 111 |
| expr_223 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48eba4 | 112 |
| expr_225 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x126, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48eba4 | 113 |
| expr_227 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ea58 | (register, 0x4040, 8) = int_zext((unique, 0x100001c3, 4)) | (register, 0x4040, 8) | (unique, 0x100001c3, 4) | inferred |
| 1 | 0x48ea58 | (unique, 0x100001c3, 4) = cast((ram, 0x9eb958, 4)) | (unique, 0x100001c3, 4) | (ram, 0x9eb958, 4) | inferred |
| 2 | 0x48ea64 | (register, 0x108, 1) = int_notequal((ram, 0x9eb958, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0x9eb958, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x48ea68 | if ((register, 0x108, 1)) goto (ram, 0x48eac0, 1) |  | (ram, 0x48eac0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x48ea68 | (unique, 0x100001b3, 4) = copy((ram, 0x9eb958, 4)) | (unique, 0x100001b3, 4) | (ram, 0x9eb958, 4) | inferred |
| 5 | 0x48ea78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9eac50, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9eac50, 4) | inferred |
| 6 | 0x48ea78 | if ((unique, 0x2400, 1)) goto (ram, 0x48eabc, 1) |  | (ram, 0x48eabc, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x48ea78 | (unique, 0x100001ab, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001ab, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x48ea78 | (unique, 0x100001b7, 4) = copy((unique, 0x100001ab, 4)) | (unique, 0x100001b7, 4) | (unique, 0x100001ab, 4) | inferred |
| 9 | 0x48ea80 | (unique, 0x1d00, 1) = int_less((unique, 0x100001c7, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x100001c7, 4), (const, 0x4, 4) | inferred |
| 10 | 0x48ea80 | if ((unique, 0x1d00, 1)) goto (ram, 0x48ea90, 1) |  | (ram, 0x48ea90, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x48ea80 | (unique, 0x100001c7, 4) = cast((ram, 0x9eb958, 4)) | (unique, 0x100001c7, 4) | (ram, 0x9eb958, 4) | inferred |
| 12 | 0x48ea88 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x48ea88 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 14 | 0x48ea88 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0xd10, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000bf, 8), (const, 0xd10, 8) | inferred |
| 15 | 0x48ea88 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x48ea8c | branch((ram, 0x48ea94, 1)) |  | (ram, 0x48ea94, 1) | inferred |
| 17 | 0x48ea90 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x48ea94 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 19 | 0x48ea94 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x5f, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x5f, 4) | inferred |
| 20 | 0x48ea94 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 21 | 0x48ea94 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x5f, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x5f, 4) | inferred |
| 22 | 0x48ea94 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x5f, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x5f, 4) | inferred |
| 23 | 0x48eaac | (ram, 0x48ef20, 8)((unique, 0x10000097, 8), (ram, 0x9eac50, 4), (register, 0x40b0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (unique, 0x10000097, 8), (ram, 0x9eac50, 4), (r... | inferred |
| 24 | 0x48eaac | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x69, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x69, 4) | inferred |
| 25 | 0x48eaac | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x69, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x69, 4) | inferred |
| 26 | 0x48eaac | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x69, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x69, 4) | inferred |
| 27 | 0x48eaac | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 28 | 0x48eaac | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x48eab4 | (ram, 0x9eac50, 4) = copy((const, 0x0, 4)) | (ram, 0x9eac50, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x48eab8 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x48eab8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x6f, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x6f, 4) | inferred |
| 32 | 0x48eab8 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x6f, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x6f, 4) | inferred |
| 33 | 0x48eab8 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x6f, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x6f, 4) | inferred |
| 34 | 0x48eab8 | (unique, 0x100001af, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001af, 4) | (register, 0x4008, 4) | inferred |
| 35 | 0x48eab8 | (unique, 0x100001bb, 4) = copy((unique, 0x100001af, 4)) | (unique, 0x100001bb, 4) | (unique, 0x100001af, 4) | inferred |
| 36 | 0x48eac0 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 37 | 0x48eac0 | (ram, 0x9eac50, 4) = phi((ram, 0x9eac50, 4), (ram, 0x9eac50, 4), (ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (ram, 0x9eac50, 4), (ram, 0x9eac50, 4) | inferred |
| 38 | 0x48eac0 | (unique, 0x100001bf, 4) = phi((unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique, 0x100001bb, 4)) | (unique, 0x100001bf, 4) | (unique, 0x100001b3, 4), (unique, 0x100001b7, 4), (unique, 0x100001... | inferred |
| 39 | 0x48eac0 | (ram, 0x9eb958, 4) = copy((unique, 0x100001bf, 4)) | (ram, 0x9eb958, 4) | (unique, 0x100001bf, 4) | inferred |
| 40 | 0x48eacc | (unique, 0x2400, 1) = int_sless((const, 0x1f, 4), (ram, 0x9eac50, 4)) | (unique, 0x2400, 1) | (const, 0x1f, 4), (ram, 0x9eac50, 4) | inferred |
| 41 | 0x48eacc | if ((unique, 0x2400, 1)) goto (ram, 0x48eb14, 1) |  | (ram, 0x48eb14, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x48ead4 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 43 | 0x48ead4 | if ((unique, 0x1d00, 1)) goto (ram, 0x48eae4, 1) |  | (ram, 0x48eae4, 1), (unique, 0x1d00, 1) | inferred |
| 44 | 0x48ead8 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x48eadc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x48eadc | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 47 | 0x48eadc | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0xd10, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000cf, 8), (const, 0xd10, 8) | inferred |
| 48 | 0x48eadc | (unique, 0xc200, 8) = ptradd((unique, 0x10000147, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 49 | 0x48eae0 | branch((ram, 0x48eae8, 1)) |  | (ram, 0x48eae8, 1) | inferred |
| 50 | 0x48eae4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x48eae8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 52 | 0x48eae8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x9d, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x9d, 4) | inferred |
| 53 | 0x48eae8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 54 | 0x48eae8 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x9d, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x9d, 4) | inferred |
| 55 | 0x48eae8 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x9d, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x9d, 4) | inferred |
| 56 | 0x48eb00 | (ram, 0x48ef20, 8)((unique, 0x100000a7, 8), (ram, 0x9eac50, 4), (register, 0x40b0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (unique, 0x100000a7, 8), (ram, 0x9eac50, 4), (r... | inferred |
| 57 | 0x48eb00 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xa7, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xa7, 4) | inferred |
| 58 | 0x48eb00 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0xa7, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0xa7, 4) | inferred |
| 59 | 0x48eb00 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0xa7, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0xa7, 4) | inferred |
| 60 | 0x48eb00 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 61 | 0x48eb00 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 62 | 0x48eb08 | (ram, 0x9eac50, 4) = copy((const, 0x0, 4)) | (ram, 0x9eac50, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x48eb0c | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x48eb0c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xad, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xad, 4) | inferred |
| 65 | 0x48eb0c | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0xad, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0xad, 4) | inferred |
| 66 | 0x48eb0c | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0xad, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0xad, 4) | inferred |
| 67 | 0x48eb14 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 68 | 0x48eb14 | (ram, 0x9eac50, 4) = phi((ram, 0x9eac50, 4), (ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (ram, 0x9eac50, 4) | inferred |
| 69 | 0x48eb14 | (ram, 0x9eb958, 4) = phi((ram, 0x9eb958, 4), (ram, 0x9eb958, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (ram, 0x9eb958, 4) | inferred |
| 70 | 0x48eb14 | (unique, 0x100001a7, 4) = copy((ram, 0x9eac50, 4)) | (unique, 0x100001a7, 4) | (ram, 0x9eac50, 4) | inferred |
| 71 | 0x48eb18 | (unique, 0x6db00, 8) = int_sext((ram, 0x9eac50, 4)) | (unique, 0x6db00, 8) | (ram, 0x9eac50, 4) | inferred |
| 72 | 0x48eb1c | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 73 | 0x48eb1c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 74 | 0x48eb1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000015f, 8), (unique, 0x6db00, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015f, 8), (unique, 0x6db00, 8), (const, 0x68, 8) | inferred |
| 75 | 0x48eb28 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x64, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 76 | 0x48eb28 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xc0, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xc0, 4) | inferred |
| 77 | 0x48eb28 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0xc0, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0xc0, 4) | inferred |
| 78 | 0x48eb28 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0xc0, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0xc0, 4) | inferred |
| 79 | 0x48eb30 | (register, 0x108, 1) = int_equal((ram, 0x9eb958, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0x9eb958, 4), (register, 0x4008, 4) | inferred |
| 80 | 0x48eb34 | if ((register, 0x108, 1)) goto (ram, 0x48eb5c, 1) |  | (ram, 0x48eb5c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x48eb38 | (unique, 0x22f00, 4) = (unique, 0x100001a7, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001a7, 4), (const, 0x1, 4) | exact |
| 82 | 0x48eb44 | (unique, 0x2400, 1) = int_sless((const, 0x1e, 4), (unique, 0x100001a7, 4)) | (unique, 0x2400, 1) | (const, 0x1e, 4), (unique, 0x100001a7, 4) | inferred |
| 83 | 0x48eb44 | if ((unique, 0x2400, 1)) goto (ram, 0x48eb5c, 1) |  | (ram, 0x48eb5c, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x48eb4c | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 85 | 0x48eb4c | if ((unique, 0x1d00, 1)) goto (ram, 0x48eb70, 1) |  | (ram, 0x48eb70, 1), (unique, 0x1d00, 1) | inferred |
| 86 | 0x48eb50 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 87 | 0x48eb54 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x48eb54 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 89 | 0x48eb54 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000df, 8), (const, 0xd10, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000df, 8), (const, 0xd10, 8) | inferred |
| 90 | 0x48eb54 | (unique, 0xc200, 8) = ptradd((unique, 0x10000177, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 91 | 0x48eb58 | branch((ram, 0x48eb74, 1)) |  | (ram, 0x48eb74, 1) | inferred |
| 92 | 0x48eb5c | (ram, 0x9eac50, 4) = phi((ram, 0x9eac50, 4), (unique, 0x22f00, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x48eb6c | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x48eb6c | (ram, 0x9eac50, 4) = copy((ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4) | inferred |
| 95 | 0x48eb6c | (ram, 0x9eb958, 4) = copy((ram, 0x9eb958, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4) | inferred |
| 96 | 0x48eb70 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x48eb74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 98 | 0x48eb74 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xff, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xff, 4) | inferred |
| 99 | 0x48eb74 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 100 | 0x48eb74 | (ram, 0x9eac50, 4) = indirect((unique, 0x22f00, 4), (const, 0xff, 4)) | (ram, 0x9eac50, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 101 | 0x48eb74 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0xff, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0xff, 4) | inferred |
| 102 | 0x48eb88 | (ram, 0x48ef20, 8)((unique, 0x100000b7, 8), (ram, 0x9eac50, 4), (register, 0x40a0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (unique, 0x100000b7, 8), (ram, 0x9eac50, 4), (r... | inferred |
| 103 | 0x48eb88 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x108, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x108, 4) | inferred |
| 104 | 0x48eb88 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x108, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x108, 4) | inferred |
| 105 | 0x48eb88 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 106 | 0x48eb88 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 107 | 0x48eb8c | (ram, 0x9eac50, 4) = copy((const, 0x0, 4)) | (ram, 0x9eac50, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x48eba4 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x48eba4 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x48eba4 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x126, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x126, 4) | inferred |
| 111 | 0x48eba4 | (ram, 0x9eac50, 4) = copy((ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4) | inferred |
| 112 | 0x48eba4 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x126, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x126, 4) | inferred |
| 113 | 0x48eba4 | (ram, 0x9eb958, 4) = copy((ram, 0x9eb958, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x48ea3c\n0x48ea68"]
    BB1["Block 1\n0x48ea6c\n0x48ea78"]
    BB2["Block 2\n0x48ea7c\n0x48ea80"]
    BB3["Block 3\n0x48ea90\n0x48ea90"]
    BB4["Block 4\n0x48ea84\n0x48ea8c"]
    BB5["Block 5\n0x48ea94\n0x48eab8"]
    BB6["Block 6\n0x48eac0\n0x48eacc"]
    BB7["Block 7\n0x48ead0\n0x48ead4"]
    BB8["Block 8\n0x48eae4\n0x48eae4"]
    BB9["Block 9\n0x48ead8\n0x48eae0"]
    BB10["Block 10\n0x48eae8\n0x48eb10"]
    BB11["Block 11\n0x48eb14\n0x48eb34"]
    BB12["Block 12\n0x48eb38\n0x48eb44"]
    BB13["Block 13\n0x48eb48\n0x48eb4c"]
    BB14["Block 14\n0x48eb70\n0x48eb70"]
    BB15["Block 15\n0x48eb50\n0x48eb58"]
    BB16["Block 16\n0x48eb74\n0x48eba4"]
    BB17["Block 17\n0x48eb5c\n0x48eb6c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ea3c | 0x48ea68 | 0 | 2 |
| 1 | 0x48ea6c | 0x48ea78 | 1 | 2 |
| 2 | 0x48ea7c | 0x48ea80 | 1 | 2 |
| 3 | 0x48ea90 | 0x48ea90 | 1 | 1 |
| 4 | 0x48ea84 | 0x48ea8c | 1 | 1 |
| 5 | 0x48ea94 | 0x48eab8 | 2 | 1 |
| 6 | 0x48eac0 | 0x48eacc | 3 | 2 |
| 7 | 0x48ead0 | 0x48ead4 | 1 | 2 |
| 8 | 0x48eae4 | 0x48eae4 | 1 | 1 |
| 9 | 0x48ead8 | 0x48eae0 | 1 | 1 |
| 10 | 0x48eae8 | 0x48eb10 | 2 | 1 |
| 11 | 0x48eb14 | 0x48eb34 | 2 | 2 |
| 12 | 0x48eb38 | 0x48eb44 | 1 | 2 |
| 13 | 0x48eb48 | 0x48eb4c | 1 | 2 |
| 14 | 0x48eb70 | 0x48eb70 | 1 | 1 |
| 15 | 0x48eb50 | 0x48eb58 | 1 | 1 |
| 16 | 0x48eb74 | 0x48eba4 | 2 | 0 |
| 17 | 0x48eb5c | 0x48eb6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x48ea3c\n0x48ea6b"]
    BB1["Block 1\n0x48ea6c\n0x48ea7b"]
    BB2["Block 2\n0x48ea7c\n0x48ea83"]
    BB3["Block 3\n0x48ea84\n0x48ea8f"]
    BB4["Block 4\n0x48ea90\n0x48ea93"]
    BB5["Block 5\n0x48ea94\n0x48eabb"]
    BB6["Block 6\n0x48eabc\n0x48eabf"]
    BB7["Block 7\n0x48eac0\n0x48eacf"]
    BB8["Block 8\n0x48ead0\n0x48ead7"]
    BB9["Block 9\n0x48ead8\n0x48eae3"]
    BB10["Block 10\n0x48eae4\n0x48eae7"]
    BB11["Block 11\n0x48eae8\n0x48eb13"]
    BB12["Block 12\n0x48eb14\n0x48eb37"]
    BB13["Block 13\n0x48eb38\n0x48eb47"]
    BB14["Block 14\n0x48eb48\n0x48eb4f"]
    BB15["Block 15\n0x48eb50\n0x48eb5b"]
    BB16["Block 16\n0x48eb5c\n0x48eb6f"]
    BB17["Block 17\n0x48eb70\n0x48eb73"]
    BB18["Block 18\n0x48eb74\n0x48eba7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ea3c | 0x48ea6b | 12 |
| 1 | 0x48ea6c | 0x48ea7b | 4 |
| 2 | 0x48ea7c | 0x48ea83 | 2 |
| 3 | 0x48ea84 | 0x48ea8f | 3 |
| 4 | 0x48ea90 | 0x48ea93 | 1 |
| 5 | 0x48ea94 | 0x48eabb | 10 |
| 6 | 0x48eabc | 0x48eabf | 1 |
| 7 | 0x48eac0 | 0x48eacf | 4 |
| 8 | 0x48ead0 | 0x48ead7 | 2 |
| 9 | 0x48ead8 | 0x48eae3 | 3 |
| 10 | 0x48eae4 | 0x48eae7 | 1 |
| 11 | 0x48eae8 | 0x48eb13 | 11 |
| 12 | 0x48eb14 | 0x48eb37 | 9 |
| 13 | 0x48eb38 | 0x48eb47 | 4 |
| 14 | 0x48eb48 | 0x48eb4f | 2 |
| 15 | 0x48eb50 | 0x48eb5b | 3 |
| 16 | 0x48eb5c | 0x48eb6f | 5 |
| 17 | 0x48eb70 | 0x48eb73 | 1 |
| 18 | 0x48eb74 | 0x48eba7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 11 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSrcPlant | PPTriPlant * |
| parameter | ePlantModelSet | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTriPlant["AddTriPlant"]
    rand_callee["rand"]
    AddTriPlant -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    AddTriPlant -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    AddTriPlant -->|"call"| srand_callee
    rand_callee["rand"]
    AddTriPlant -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    AddTriPlant -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    AddTriPlant -->|"call"| srand_callee
    memcpy_callee["memcpy"]
    AddTriPlant -->|"call"| memcpy_callee
    rand_callee["rand"]
    AddTriPlant -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    AddTriPlant -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    AddTriPlant -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48ea94` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48eaac` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48eab8` | No | Yes | srand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48eae8` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48eb00` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48eb0c` | No | Yes | srand |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x48eb28` | No | Yes | memcpy |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48eb74` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48eb88` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48eba4` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870730` | — | — | INDIRECTION | No | Yes |
| `0x8af320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGrassRenderer::AddTriPlant | CGrassRenderer | WRITE | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

