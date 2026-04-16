# Function: `SetFxEnvTexture`

> **Qualified Name:** `CCustomCarEnvMapPipeline::SetFxEnvTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cd8c` |
| **Signature** | `void SetFxEnvTexture(RpMaterial * pMaterial, RwTexture * fxTexture)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x48cd8c` .. `0x48cedb` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:802
DWARF DIE: 45b02f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cd8c
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void SetFxEnvTexture(RpMaterial * pMaterial, RwTexture * fxTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef CompressedFloat8 int8 | typedef CompressedFloat8 int8
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: ulong | ulong
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: long | long
 * TYPE: float | float
 */

/* CustomCarEnvMapPipeline.cpp:802
   DWARF DIE: 45b02f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCustomCarEnvMapPipeline::SetFxEnvTexture(RpMaterial *pMaterial,RwTexture *fxTexture)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CustomEnvMapPipeMaterialDataPool *pCVar4;
  undefined8 uVar5;
  CompressedFloat8 CVar6;
  CompressedFloat8 CVar7;
  CompressedFloat8 CVar8;
  uint8 uVar9;
  uint8 uVar10;
  uint16 uVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  CustomEnvMapPipeMaterialData *pCVar15;
  ulong uVar16;
  float fVar17;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???]
                       Unresolved local var: RwTexture * pTexture@[???] */
  pCVar4 = m_gEnvMapPipeMatDataPool;
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       DuplicateCustomEnvMapPipeMaterialData(CustomEnvMapPipeMaterialData * *
                       ppData)
                       Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  lVar13 = (long)ms_envMapPluginOffset;
  pCVar15 = *(CustomEnvMapPipeMaterialData **)((long)&pMaterial->texture + lVar13);
  if (pCVar15 == &fakeEnvMapPipeMatData) {
    bVar3 = false;
    iVar1 = m_gEnvMapPipeMatDataPool->m_nSize;
    iVar14 = m_gEnvMapPipeMatDataPool->m_nFreeIndex;
    do {
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       New(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar14 = iVar14 + 1;
      pCVar4->m_nFreeIndex = iVar14;
      if (iVar14 == iVar1) {
        pCVar4->m_nFreeIndex = 0;
        if (bVar3) {
          *(undefined8 *)((long)&pMaterial->texture + lVar13) = 0;
          return;
        }
        iVar14 = 0;
        bVar3 = true;
      }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index) */
      bVar2 = pCVar4->m_aFlags[iVar14];
    } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
    pCVar4->m_aFlags[iVar14] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
    pCVar15 = (CustomEnvMapPipeMaterialData *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
    *(CustomEnvMapPipeMaterialData **)((long)&pMaterial->texture + lVar13) = pCVar15;
    uVar5 = fakeEnvMapPipeMatData._0_8_;
    if (pCVar15 == (CustomEnvMapPipeMaterialData *)0x0) {
      return;
    }
    pCVar15->pEnvTexture = fakeEnvMapPipeMatData.pEnvTexture;
    uVar12 = fakeEnvMapPipeMatData._0_8_;
    fakeEnvMapPipeMatData.cfEnvScaleX = (CompressedFloat8)uVar5;
    fakeEnvMapPipeMatData.cfEnvScaleY = SUB81(uVar5,1);
    CVar6 = fakeEnvMapPipeMatData.cfEnvScaleY;
    fakeEnvMapPipeMatData.cfEnvTransSclX = SUB81(uVar5,2);
    CVar7 = fakeEnvMapPipeMatData.cfEnvTransSclX;
    fakeEnvMapPipeMatData.cfEnvTransSclY = SUB81(uVar5,3);
    CVar8 = fakeEnvMapPipeMatData.cfEnvTransSclY;
    fakeEnvMapPipeMatData.cfShininess = SUB81(uVar5,4);
    uVar9 = fakeEnvMapPipeMatData.cfShininess;
    fakeEnvMapPipeMatData.__pad0 = SUB81(uVar5,5);
    uVar10 = fakeEnvMapPipeMatData.__pad0;
    fakeEnvMapPipeMatData.nCurrentRenderFrame = SUB82(uVar5,6);
    uVar11 = fakeEnvMapPipeMatData.nCurrentRenderFrame;
    pCVar15->cfEnvScaleX = fakeEnvMapPipeMatData.cfEnvScaleX;
    fakeEnvMapPipeMatData._0_8_ = uVar12;
    pCVar15->cfEnvScaleY = CVar6;
    pCVar15->cfEnvTransSclX = CVar7;
    pCVar15->cfEnvTransSclY = CVar8;
    pCVar15->cfShininess = uVar9;
    pCVar15->__pad0 = uVar10;
    pCVar15->nCurrentRenderFrame = uVar11;
  }
  if (pCVar15 != (CustomEnvMapPipeMaterialData *)0x0) {
    if (fxTexture == (RwTexture *)0x0) {
                    /* Begin: inline RwTexture * GetFXMatEnvTexture(RpMaterial * pMaterial)
                       Unresolved local var: RwTexture * envTexture@[???] */
      fxTexture = *(RwTexture **)
                   (*(long *)((long)&pMaterial->texture + (long)MatFXMaterialDataOffset) + 8);
      pCVar15->pEnvTexture = fxTexture;
      pCVar4 = m_gEnvMapPipeMatDataPool;
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
      if ((fxTexture == (RwTexture *)0x0) ||
         (fVar17 = (float)NEON_ucvtf((uint)pCVar15->cfShininess), fVar17 * 0.003921569 == 0.0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CustomEnvMapPipeMaterialData * * ppData@[???] */
                    /* Begin: inline void
                       Delete(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, CustomEnvMapPipeMaterialData * pT)
                       Unresolved local var: int32 index@[???] */
        uVar16 = (long)pCVar15 - (long)m_gEnvMapPipeMatDataPool->m_aStorage;
        lVar13 = (long)(uVar16 * 0x10000000) >> 0x20;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
        m_gEnvMapPipeMatDataPool->m_aFlags[lVar13] =
             m_gEnvMapPipeMatDataPool->m_aFlags[lVar13] | 0x80;
        iVar14 = (int)(uVar16 >> 4);
        if (iVar14 < pCVar4->m_nFreeIndex) {
          pCVar4->m_nFreeIndex = iVar14;
        }
        *(CustomEnvMapPipeMaterialData **)((long)&pMaterial->texture + (long)ms_envMapPluginOffset)
             = &fakeEnvMapPipeMatData;
        fxTexture = fakeEnvMapPipeMatData.pEnvTexture;
        if (fakeEnvMapPipeMatData.pEnvTexture == (RwTexture *)0x0) {
          return;
        }
      }
    }
    else {
      pCVar15->pEnvTexture = fxTexture;
    }
    *(undefined2 *)&fxTexture->filterAddressing = 0x1102;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48cd8c` | **COPY** | `(unique, 0x100001d7, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 1 | `0x48cd98` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48cd9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48cd9c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48cd9c` | **INT_ADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (register, 0x4050, 8)` | Integer addition |
| 5 | `0x48cd9c` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 6 | `0x48cd9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 7 | `0x48cda4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x10000063, 8)` | Integer equality comparison (==) |
| 8 | `0x48cda4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48cda8` | **CBRANCH** | `` | `(ram, 0x48cdbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48cdb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x48cdb0` | **CBRANCH** | `` | `(ram, 0x48ce48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x48cdb4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(unique, 0x10000154, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48cdb4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(unique, 0x10000158, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48cdb4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(unique, 0x1000015c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48cdb4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(unique, 0x10000164, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48cdb4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(unique, 0x1000016c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48cdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48cdb8` | **BRANCH** | `` | `(ram, 0x48cec8, 1)` | Unconditional jump to target address |
| 20 | `0x48cdc4` | **COPY** | `(unique, 0x1000005e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x48cdcc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x48cdcc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 23 | `0x48cdcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48cdcc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48cdd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x48cdd0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48000, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x48cdd0` | **MULTIEQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005e, 1), (unique, 0x1000005c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x48cdd0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x48cdd0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x48cdd0` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x48cdd0` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48cdd0` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x48cdd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 34 | `0x48cdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 35 | `0x48cdd8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48cdd8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48cdd8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48cdd8` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48cdd8` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48cdd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48cddc` | **CBRANCH** | `` | `(ram, 0x48cdf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x48cde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x48cde0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48cde0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48cde0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48cde0` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48cde0` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48cde0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x48cde4` | **CBRANCH** | `` | `(ram, 0x48ced4, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 50 | `0x48cde8` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x48cdec` | **COPY** | `(unique, 0x1000005d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x48cdf0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x48cdf0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48cdf0` | **MULTIEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x48cdf0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x48cdf0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x48cdf0` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x48cdf0` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48cdf0` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x48cdf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48cdf4` | **INT_SEXT** | `(register, 0x4080, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x48cdf4` | **INT_SEXT** | `(register, 0x4080, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x48cdf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x48cdf8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x48cdfc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000236, 1)` | Signed integer less-than (<) |
| 66 | `0x48cdfc` | **CBRANCH** | `` | `(ram, 0x48cdd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x48cdfc` | **CAST** | `(unique, 0x10000236, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 68 | `0x48ce00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 69 | `0x48ce04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x48ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 71 | `0x48ce04` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x48ce04` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48ce04` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48ce04` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48ce04` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48ce08` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x48ce08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x48ce0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x48ce0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x48ce0c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x48ce0c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x48ce10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x48ce10` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x48ce14` | **INT_ADD** | `(unique, 0x10000053, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 85 | `0x48ce1c` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x10000053, 1), (const, 0x7f, 1)` | Bitwise AND |
| 86 | `0x48ce1c` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 87 | `0x48ce1c` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000004f, 1), (unique, 0x10000050, 1)` | Bitwise OR |
| 88 | `0x48ce20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x48ce20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 90 | `0x48ce20` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48ce20` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48ce20` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48ce20` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48ce20` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48ce24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 96 | `0x48ce24` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x48ce28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x48ce28` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x48ce28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x48ce2c` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x48ce2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 102 | `0x48ce30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 103 | `0x48ce30` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48ce30` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48ce30` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48ce30` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48ce30` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48ce30` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x48ce30` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (register, 0x4050, 8)` | Integer addition |
| 110 | `0x48ce30` | **COPY** | `(unique, 0x100001e7, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 111 | `0x48ce30` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 112 | `0x48ce30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 113 | `0x48ce34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x48ce34` | **CBRANCH** | `` | `(ram, 0x48ced0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8)` | Store value to memory address |
| 116 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (ram, 0x9eac28, 1)` | Store value to memory address |
| 117 | `0x48ce3c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48ce3c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48ce3c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48ce3c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48ce3c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48ce3c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48ce3c` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48ce3c` | **INDIRECT** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48ce3c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48ce3c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48ce3c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac28, 1)` | `(unique, 0x100001e7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac29, 1)` | `(unique, 0x100001e7, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac2a, 1)` | `(unique, 0x100001e7, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac2b, 1)` | `(unique, 0x100001e7, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac2c, 1)` | `(unique, 0x100001e7, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac2d, 1)` | `(unique, 0x100001e7, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x48ce3c` | **SUBPIECE** | `(ram, 0x9eac2e, 2)` | `(unique, 0x100001e7, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x48ce3c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x48ce3c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x48ce3c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x48ce3c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x48ce3c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x48ce3c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48ce3c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x100001f7, 1)` | Store value to memory address |
| 143 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x100001f8, 1)` | Store value to memory address |
| 144 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x100001f9, 1)` | Store value to memory address |
| 145 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x100001fa, 1)` | Store value to memory address |
| 146 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x100001fb, 1)` | Store value to memory address |
| 147 | `0x48ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x100001fc, 2)` | Store value to memory address |
| 148 | `0x48ce3c` | **COPY** | `(unique, 0x100001ef, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 149 | `0x48ce3c` | **COPY** | `(unique, 0x100001f7, 1)` | `(ram, 0x9eac29, 1)` | Direct copy/assignment of a value |
| 150 | `0x48ce3c` | **COPY** | `(unique, 0x100001f8, 1)` | `(ram, 0x9eac2a, 1)` | Direct copy/assignment of a value |
| 151 | `0x48ce3c` | **COPY** | `(unique, 0x100001f9, 1)` | `(ram, 0x9eac2b, 1)` | Direct copy/assignment of a value |
| 152 | `0x48ce3c` | **COPY** | `(unique, 0x100001fa, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 153 | `0x48ce3c` | **COPY** | `(unique, 0x100001fb, 1)` | `(ram, 0x9eac2d, 1)` | Direct copy/assignment of a value |
| 154 | `0x48ce3c` | **COPY** | `(unique, 0x100001fc, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 155 | `0x48ce3c` | **COPY** | `(unique, 0x10000206, 8)` | `(unique, 0x100001ef, 8)` | Direct copy/assignment of a value |
| 156 | `0x48ce3c` | **COPY** | `(ram, 0x9eac28, 8)` | `(unique, 0x1000020e, 8)` | Direct copy/assignment of a value |
| 157 | `0x48ce40` | **INT_NOTEQUAL** | `(unique, 0x10000153, 1)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x48ce40` | **CBRANCH** | `` | `(ram, 0x48cdb0, 1), (unique, 0x10000153, 1)` | Conditional branch based on boolean condition |
| 159 | `0x48ce40` | **MULTIEQUAL** | `(unique, 0x1000014b, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x48ce40` | **MULTIEQUAL** | `(unique, 0x10000154, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x48ce40` | **MULTIEQUAL** | `(unique, 0x10000158, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x48ce40` | **MULTIEQUAL** | `(unique, 0x1000015c, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x48ce40` | **MULTIEQUAL** | `(unique, 0x10000164, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x48ce40` | **MULTIEQUAL** | `(unique, 0x1000016c, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x48ce50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000158, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x48ce54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x48ce54` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x48ce54` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (register, 0x4050, 8)` | Integer addition |
| 169 | `0x48ce54` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 170 | `0x48ce54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 171 | `0x48ce58` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 172 | `0x48ce58` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x48ce58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 174 | `0x48ce5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 175 | `0x48ce5c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(unique, 0x10000154, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x48ce5c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(unique, 0x10000158, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x48ce5c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(unique, 0x1000015c, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x48ce5c` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(unique, 0x10000164, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x48ce5c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(unique, 0x1000016c, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48ce5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x48ce5c` | **COPY** | `(unique, 0x100001df, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 182 | `0x48ce60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x48ce60` | **CBRANCH** | `` | `(ram, 0x48ce80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x48ce64` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x48ce64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x48ce70` | **CALLOTHER** | `(unique, 0x10000267, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x48ce70` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x48ce70` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| 189 | `0x48ce74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 190 | `0x48ce78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 191 | `0x48ce7c` | **CBRANCH** | `` | `(ram, 0x48cec8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 192 | `0x48ce8c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 193 | `0x48ce8c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 194 | `0x48ce8c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(ram, 0x9eac10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x48ce8c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0x9eac10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x48ce90` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x1000026b, 8), (unique, 0x10000273, 8)` | Integer subtraction |
| 197 | `0x48ce90` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 198 | `0x48ce90` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 199 | `0x48ce94` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4058, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 200 | `0x48ce94` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000027b, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 201 | `0x48ce94` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 202 | `0x48ce98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x48ce98` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x48ce9c` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 205 | `0x48cea0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 206 | `0x48cea4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x48cea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 208 | `0x48cea4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x48cea4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x48cea4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x48cea4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x48cea4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48cea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x48cea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x48ceac` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x48ceb0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 217 | `0x48ceb0` | **CBRANCH** | `` | `(ram, 0x48ceb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x48ceb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 219 | `0x48ceb4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x48ceb4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x48ceb4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x48ceb4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x48ceb4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x48ceb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x48ceb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 226 | `0x48ceb8` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x48ceb8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x48ceb8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x48ceb8` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x48ceb8` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x48cebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000006b, 8)` | Store value to memory address |
| 232 | `0x48cebc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48cebc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48cebc` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48cebc` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x48cebc` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x48cebc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x48cebc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x48cebc` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (register, 0x4040, 8)` | Integer addition |
| 240 | `0x48cebc` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 241 | `0x48cebc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000028b, 8)` | Type cast without changing bit representation |
| 242 | `0x48cec4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eac30, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x48cec4` | **CBRANCH** | `` | `(ram, 0x48ced0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x48cec4` | **COPY** | `(unique, 0x100001fe, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 245 | `0x48cec8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x100001fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x48cec8` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x48cec8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x48cec8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x48cec8` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x48cec8` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x48cecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x1102, 2)` | Store value to memory address |
| 252 | `0x48cecc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x48cecc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x48cecc` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x48cecc` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x48cecc` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x48cecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x48cecc` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 259 | `0x48ced0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x48ced0` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 261 | `0x48ced0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(unique, 0x10000154, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x48ced0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 263 | `0x48ced0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(unique, 0x10000158, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x48ced0` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 265 | `0x48ced0` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(unique, 0x1000015c, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x48ced0` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 267 | `0x48ced0` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(unique, 0x10000164, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x48ced0` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 269 | `0x48ced0` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(unique, 0x1000016c, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x48ced0` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 271 | `0x48ced0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 272 | `0x48ced0` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 273 | `0x48ced0` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 274 | `0x48ced0` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 275 | `0x48ced0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x48ced0` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 277 | `0x48ced0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 278 | `0x48ced0` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 279 | `0x48ced0` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 280 | `0x48ced0` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 281 | `0x48ced0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 282 | `0x48ced4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 283 | `0x48ced4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x48ced4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x48ced4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x48ced4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x48ced4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x48ced4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x48ced4` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (register, 0x4050, 8)` | Integer addition |
| 290 | `0x48ced4` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 291 | `0x48ced4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 292 | `0x48ced8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 293 | `0x48ced8` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 294 | `0x48ced8` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 295 | `0x48ced8` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 296 | `0x48ced8` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 297 | `0x48ced8` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (unique, 0x100001d7, 8) | ? | — | 809 | 892 | 83 |
| pCVar4 | (unique, 0x100001df, 8) | ? | — | 824 | 893 | 69 |
| bVar3 | (unique, 0x1000005b, 1) | ? | — | 194 | 685 | 491 |
| bVar3 | (unique, 0x1000005c, 1) | ? | — | 684 | 685 | 1 |
| bVar3 | (unique, 0x1000005d, 1) | ? | — | 685 | 686 | 1 |
| bVar3 | (unique, 0x1000005e, 1) | ? | — | 684 | 687 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 229 | 245 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 205 | 909 | 704 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 160 | 178 | 18 |
| CVar8 | (unique, 0x100001f9, 1) | ? | — | 888 | 898 | 10 |
| fxTexture | (unique, 0x100001fe, 8) | ? | — | 510 | 902 | 392 |
| fxTexture | (register, 0x4008, 8) | ? | — | 510 | 828 | 318 |
| fxTexture | (register, 0x4008, 8) | ? | — | 26 | 510 | 484 |
| fxTexture | (register, 0x4008, 8) | ? | — | 49 | 510 | 461 |
| CVar7 | (unique, 0x100001f8, 1) | ? | — | 887 | 897 | 10 |
| pMaterial | (register, 0x4000, 8) | ? | — | 804 | 829 | 25 |
| CVar6 | (unique, 0x100001f7, 1) | ? | — | 886 | 896 | 10 |
| uVar5 | (unique, 0x100001e7, 8) | ? | — | 872 | 894 | 22 |
| uVar12 | (unique, 0x100001ef, 8) | ? | — | 895 | 903 | 8 |
| uVar12 | (unique, 0x10000206, 8) | ? | — | 773 | 903 | 130 |
| uVar12 | (unique, 0x1000020e, 8) | ? | — | 773 | 904 | 131 |
| uVar11 | (unique, 0x100001fc, 2) | ? | — | 891 | 901 | 10 |
| uVar10 | (unique, 0x100001fb, 1) | ? | — | 890 | 900 | 10 |
| uVar9 | (unique, 0x100001fa, 1) | ? | — | 889 | 899 | 10 |
| uVar16 | (register, 0x4058, 8) | ? | — | 99 | 113 | 14 |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 272 | 910 | 638 |
| pCVar15 | (unique, 0x1000014b, 8) | ? | — | 281 | 917 | 636 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 11 | 831 | 820 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 170 | 630 | 460 |
| iVar14 | (unique, 0x48000, 4) | ? | — | 163 | 629 | 466 |
| iVar14 | (register, 0x4058, 4) | ? | — | 135 | 518 | 383 |
| iVar14 | (register, 0x4068, 4) | ? | — | 170 | 629 | 459 |
| iVar14 | (register, 0x4068, 4) | ? | — | 629 | 869 | 240 |
| iVar14 | (register, 0x4068, 4) | ? | — | 630 | 631 | 1 |
| lVar13 | (unique, 0x6bc00, 8) | ? | — | 105 | 120 | 15 |
| lVar13 | (register, 0x4050, 8) | ? | — | 6 | 830 | 824 |
| fVar17 | (register, 0x5000, 4) | ? | — | 68 | 916 | 848 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxTexture | RwTexture * | 4 |
| pMaterial | RpMaterial * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000005b, 1) | 0x48cdd0 | CBRANCH@0x48cde4, MULTIEQUAL@0x48cdf0 |
| bVar3 | (unique, 0x1000005c, 1) | 0x48cdf0 | MULTIEQUAL@0x48cdd0 |
| fxTexture | (register, 0x4008, 8) | 0x48cec8 | PTRSUB@0x48cecc |
| pCVar15 | (unique, 0x1000014b, 8) | 0x48ce40 | INT_NOTEQUAL@0x48ce40, PTRSUB@0x48ce5c, PTRSUB@0x48ce64, CAST@0x48ce90, PTRSUB@0x48cdb4 |
| iVar14 | (register, 0x4068, 4) | 0x48cdd0 | INT_ADD@0x48cdd0 |
| iVar14 | (register, 0x4068, 4) | 0x48cdf0 | MULTIEQUAL@0x48cdd0, INT_SEXT@0x48cdf4, INT_SEXT@0x48cdf4 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 120

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48cd8c | — |
| block_1 | BlockNode | B1 | 0x48cdbc | — |
| block_2 | BlockNode | B2 | 0x48cdd0 | — |
| block_3 | BlockNode | B3 | 0x48cde0 | — |
| block_4 | BlockNode | B4 | 0x48ced4 | — |
| block_5 | BlockNode | B5 | 0x48cde8 | — |
| block_6 | BlockNode | B6 | 0x48cdf0 | — |
| block_7 | BlockNode | B7 | 0x48ce00 | — |
| block_8 | BlockNode | B8 | 0x48ced0 | — |
| block_9 | BlockNode | B9 | 0x48ce38 | — |
| block_10 | BlockNode | B10 | 0x48ce40 | — |
| block_11 | BlockNode | B11 | 0x48cdb0 | — |
| block_12 | BlockNode | B12 | 0x48ce48 | — |
| block_13 | BlockNode | B13 | 0x48ce64 | — |
| block_14 | BlockNode | B14 | 0x48ce80 | — |
| block_15 | BlockNode | B15 | 0x48ceb4 | — |
| block_16 | BlockNode | B16 | 0x48ceb8 | — |
| block_17 | BlockNode | B17 | 0x48ced0 | — |
| block_18 | BlockNode | B18 | 0x48cdb4 | — |
| block_19 | BlockNode | B19 | 0x48cec8 | — |
| block_20 | BlockNode | B20 | 0x48ced0 | — |
| stmt_0 | StmtNode | assignment | 0x48cd8c | 0 |
| expr_1 | ExprNode | (unique, 0x100001d7, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48cd98 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x48cd9c | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48cd9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48cd9c | 4 |
| expr_9 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (register, 0x4050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48cd9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000073, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48cd9c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48cda4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x10000063, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48cda4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48cda8 | 9 |
| expr_19 | ExprNode | None (ram, 0x48cdbc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48cdb0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x48cdb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x48ce48, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x48cdb4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48cdb4 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebc0, 4) (unique, 0x10000154, 4), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48cdb4 | 14 |
| expr_29 | ExprNode | (ram, 0x994740, 4) (unique, 0x10000158, 4), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cdb4 | 15 |
| expr_31 | ExprNode | (ram, 0x9eac10, 8) (unique, 0x1000015c, 8), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48cdb4 | 16 |
| expr_33 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x10000164, 8), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48cdb4 | 17 |
| expr_35 | ExprNode | (ram, 0x9eac30, 8) (unique, 0x1000016c, 8), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48cdb4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x48cdb8 | 19 |
| expr_39 | ExprNode | None (ram, 0x48cec8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x48cdc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x48cdcc | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x48cdcc | 22 |
| expr_45 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48cdcc | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac10, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48cdcc | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac10, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48cdd0 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48cdd0 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 4) (unique, 0x48000, 4), (register, 0x4068, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48cdd0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x1000005e, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x48cdd0 | 28 |
| expr_57 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48cdd0 | 29 |
| expr_59 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48cdd0 | 30 |
| expr_61 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48cdd0 | 31 |
| expr_63 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48cdd0 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48cdd4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x48cdd8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48cdd8 | 35 |
| expr_71 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xb8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48cdd8 | 36 |
| expr_73 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xb8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48cdd8 | 37 |
| expr_75 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xb8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48cdd8 | 38 |
| expr_77 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xb8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48cdd8 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xb8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48cdd8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x48cddc | 41 |
| expr_83 | ExprNode | None (ram, 0x48cdf0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | store | 0x48cde0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48cde0 | 43 |
| expr_87 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xbd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48cde0 | 44 |
| expr_89 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xbd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48cde0 | 45 |
| expr_91 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xbd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48cde0 | 46 |
| expr_93 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xbd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48cde0 | 47 |
| expr_95 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xbd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48cde0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x48cde4 | 49 |
| expr_99 | ExprNode | None (ram, 0x48ced4, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48cde8 | 50 |
| expr_101 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48cdec | 51 |
| expr_103 | ExprNode | (unique, 0x1000005d, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x48cdf0 | 52 |
| expr_105 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48cdf0 | 53 |
| expr_107 | ExprNode | (register, 0x4068, 4) (unique, 0x22f00, 4), (register, 0x4068, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48cdf0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005b, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x48cdf0 | 55 |
| expr_111 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48cdf0 | 56 |
| expr_113 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48cdf0 | 57 |
| expr_115 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48cdf0 | 58 |
| expr_117 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48cdf0 | 59 |
| expr_119 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48cdf0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48cdf4 | 61 |
| expr_123 | ExprNode | (register, 0x4080, 8) (register, 0x4068, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48cdf4 | 62 |
| expr_125 | ExprNode | (register, 0x4080, 8) (register, 0x4068, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48cdf8 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | load | 0x48cdf8 | 64 |
| expr_129 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48cdfc | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000236, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x48cdfc | 66 |
| expr_133 | ExprNode | None (ram, 0x48cdd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x48cdfc | 67 |
| expr_135 | ExprNode | (unique, 0x10000236, 1) (unique, 0x4b700, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x48ce00 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x48ce04 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | store | 0x48ce04 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x48ce04 | 71 |
| expr_143 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xdb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48ce04 | 72 |
| expr_145 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48ce04 | 73 |
| expr_147 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xdb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48ce04 | 74 |
| expr_149 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48ce04 | 75 |
| expr_151 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xdb, 4) | — | — |
| stmt_152 | StmtNode | load | 0x48ce08 | 76 |
| expr_153 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48ce08 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x48ce0c | 78 |
| expr_157 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48ce0c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x14, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48ce0c | 80 |
| expr_161 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48ce0c | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48ce10 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | load | 0x48ce10 | 83 |
| expr_167 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48ce14 | 84 |
| expr_169 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x48ce1c | 85 |
| expr_171 | ExprNode | (unique, 0x10000050, 1) (unique, 0x10000053, 1), (const, 0x7f, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x48ce1c | 86 |
| expr_173 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48ce1c | 87 |
| expr_175 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000004f, 1), (unique, 0x10000050, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x48ce20 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | store | 0x48ce20 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x48ce20 | 90 |
| expr_181 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xfd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48ce20 | 91 |
| expr_183 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xfd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48ce20 | 92 |
| expr_185 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xfd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48ce20 | 93 |
| expr_187 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xfd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48ce20 | 94 |
| expr_189 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xfd, 4) | — | — |
| stmt_190 | StmtNode | load | 0x48ce24 | 95 |
| expr_191 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48ce24 | 96 |
| expr_193 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x48ce28 | 97 |
| expr_195 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48ce28 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48ce28 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48ce2c | 100 |
| expr_201 | ExprNode | (unique, 0x10000237, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x48ce2c | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000237, 8) | — | — |
| stmt_204 | StmtNode | store | 0x48ce30 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x48ce30 | 103 |
| expr_207 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x110, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48ce30 | 104 |
| expr_209 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x110, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48ce30 | 105 |
| expr_211 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x110, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48ce30 | 106 |
| expr_213 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x110, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48ce30 | 107 |
| expr_215 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x110, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48ce30 | 108 |
| expr_217 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48ce30 | 109 |
| expr_219 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x48ce30 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e7, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48ce30 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48ce30 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000247, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48ce34 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x48ce34 | 114 |
| expr_229 | ExprNode | None (ram, 0x48ced0, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | store | 0x48ce3c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_232 | StmtNode | store | 0x48ce3c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019f, 8), (ram, 0x9eac28, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x48ce3c | 117 |
| expr_235 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x128, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48ce3c | 118 |
| expr_237 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x129, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48ce3c | 119 |
| expr_239 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x128, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48ce3c | 120 |
| expr_241 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x129, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48ce3c | 121 |
| expr_243 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x128, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48ce3c | 122 |
| expr_245 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x129, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48ce3c | 123 |
| expr_247 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x128, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48ce3c | 124 |
| expr_249 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x129, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48ce3c | 125 |
| expr_251 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x128, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48ce3c | 126 |
| expr_253 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x129, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48ce3c | 127 |
| expr_255 | ExprNode | (unique, 0x10000008, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48ce3c | 128 |
| expr_257 | ExprNode | (ram, 0x9eac28, 1) (unique, 0x100001e7, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48ce3c | 129 |
| expr_259 | ExprNode | (ram, 0x9eac29, 1) (unique, 0x100001e7, 8), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x48ce3c | 130 |
| expr_261 | ExprNode | (ram, 0x9eac2a, 1) (unique, 0x100001e7, 8), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48ce3c | 131 |
| expr_263 | ExprNode | (ram, 0x9eac2b, 1) (unique, 0x100001e7, 8), (const, 0x3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48ce3c | 132 |
| expr_265 | ExprNode | (ram, 0x9eac2c, 1) (unique, 0x100001e7, 8), (const, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48ce3c | 133 |
| expr_267 | ExprNode | (ram, 0x9eac2d, 1) (unique, 0x100001e7, 8), (const, 0x5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48ce3c | 134 |
| expr_269 | ExprNode | (ram, 0x9eac2e, 2) (unique, 0x100001e7, 8), (const, 0x6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48ce3c | 135 |
| expr_271 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48ce3c | 136 |
| expr_273 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48ce3c | 137 |
| expr_275 | ExprNode | (unique, 0x100001af, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48ce3c | 138 |
| expr_277 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48ce3c | 139 |
| expr_279 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48ce3c | 140 |
| expr_281 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x24100, 8), (const, 0x5, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48ce3c | 141 |
| expr_283 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x24100, 8), (const, 0x6, 8) | — | — |
| stmt_284 | StmtNode | store | 0x48ce3c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x100001f7, 1) | — | — |
| stmt_286 | StmtNode | store | 0x48ce3c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x100001f8, 1) | — | — |
| stmt_288 | StmtNode | store | 0x48ce3c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x100001f9, 1) | — | — |
| stmt_290 | StmtNode | store | 0x48ce3c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x100001fa, 1) | — | — |
| stmt_292 | StmtNode | store | 0x48ce3c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x100001fb, 1) | — | — |
| stmt_294 | StmtNode | store | 0x48ce3c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x100001fc, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x48ce3c | 148 |
| expr_297 | ExprNode | (unique, 0x100001ef, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48ce3c | 149 |
| expr_299 | ExprNode | (unique, 0x100001f7, 1) (ram, 0x9eac29, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x48ce3c | 150 |
| expr_301 | ExprNode | (unique, 0x100001f8, 1) (ram, 0x9eac2a, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x48ce3c | 151 |
| expr_303 | ExprNode | (unique, 0x100001f9, 1) (ram, 0x9eac2b, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x48ce3c | 152 |
| expr_305 | ExprNode | (unique, 0x100001fa, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x48ce3c | 153 |
| expr_307 | ExprNode | (unique, 0x100001fb, 1) (ram, 0x9eac2d, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x48ce3c | 154 |
| expr_309 | ExprNode | (unique, 0x100001fc, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x48ce3c | 155 |
| expr_311 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x48ce3c | 156 |
| expr_313 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x48ce40 | 157 |
| expr_315 | ExprNode | (unique, 0x10000153, 1) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x48ce40 | 158 |
| expr_317 | ExprNode | None (ram, 0x48cdb0, 1), (unique, 0x10000153, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x48ce40 | 159 |
| expr_319 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x48ce40 | 160 |
| expr_321 | ExprNode | (unique, 0x10000154, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48ce40 | 161 |
| expr_323 | ExprNode | (unique, 0x10000158, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48ce40 | 162 |
| expr_325 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48ce40 | 163 |
| expr_327 | ExprNode | (unique, 0x10000164, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x48ce40 | 164 |
| expr_329 | ExprNode | (unique, 0x1000016c, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48ce50 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (unique, 0x10000158, 4) | — | — |
| stmt_332 | StmtNode | load | 0x48ce54 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x48ce54 | 167 |
| expr_335 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x48ce54 | 168 |
| expr_337 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (register, 0x4050, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48ce54 | 169 |
| expr_339 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48ce54 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000257, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48ce58 | 171 |
| expr_343 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x48ce58 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48ce58 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_348 | StmtNode | store | 0x48ce5c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x48ce5c | 175 |
| expr_351 | ExprNode | (ram, 0x95ebc0, 4) (unique, 0x10000154, 4), (const, 0x33, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48ce5c | 176 |
| expr_353 | ExprNode | (ram, 0x994740, 4) (unique, 0x10000158, 4), (const, 0x33, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48ce5c | 177 |
| expr_355 | ExprNode | (ram, 0x9eac10, 8) (unique, 0x1000015c, 8), (const, 0x33, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x48ce5c | 178 |
| expr_357 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x10000164, 8), (const, 0x33, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48ce5c | 179 |
| expr_359 | ExprNode | (ram, 0x9eac30, 8) (unique, 0x1000016c, 8), (const, 0x33, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48ce5c | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x48ce5c | 181 |
| expr_363 | ExprNode | (unique, 0x100001df, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x48ce60 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x48ce60 | 183 |
| expr_367 | ExprNode | None (ram, 0x48ce80, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | load | 0x48ce64 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48ce64 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014b, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | call | 0x48ce70 | 186 |
| expr_373 | ExprNode | (unique, 0x10000267, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x48ce70 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x48ce70 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (unique, 0x10000267, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x48ce74 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x48ce78 | 190 |
| expr_381 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x48ce7c | 191 |
| expr_383 | ExprNode | None (ram, 0x48cec8, 1), (register, 0x101, 1) | — | — |
| stmt_384 | StmtNode | load | 0x48ce8c | 192 |
| expr_385 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_386 | StmtNode | load | 0x48ce8c | 193 |
| expr_387 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48ce8c | 194 |
| expr_389 | ExprNode | (unique, 0x10000103, 8) (ram, 0x9eac10, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48ce8c | 195 |
| expr_391 | ExprNode | (unique, 0x48500, 8) (ram, 0x9eac10, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x48ce90 | 196 |
| expr_393 | ExprNode | (register, 0x4058, 8) (unique, 0x1000026b, 8), (unique, 0x10000273, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x48ce90 | 197 |
| expr_395 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x48ce90 | 198 |
| expr_397 | ExprNode | (unique, 0x10000273, 8) (unique, 0x48400, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48ce94 | 199 |
| expr_399 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4058, 8), (const, 0x10000000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48ce94 | 200 |
| expr_401 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000027b, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x48ce94 | 201 |
| expr_403 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x48ce98 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | load | 0x48ce98 | 203 |
| expr_407 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x48ce9c | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x48cea0 | 205 |
| expr_411 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x48cea4 | 206 |
| expr_413 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | store | 0x48cea4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x48cea4 | 208 |
| expr_417 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x79, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x48cea4 | 209 |
| expr_419 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x79, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x48cea4 | 210 |
| expr_421 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x79, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x48cea4 | 211 |
| expr_423 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x79, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48cea4 | 212 |
| expr_425 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x79, 4) | — | — |
| stmt_426 | StmtNode | load | 0x48cea8 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x48cea8 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x14, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x48ceac | 215 |
| expr_431 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48ceb0 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x48ceb0 | 217 |
| expr_435 | ExprNode | None (ram, 0x48ceb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | store | 0x48ceb4 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x48ceb4 | 219 |
| expr_439 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x8a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48ceb4 | 220 |
| expr_441 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x8a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x48ceb4 | 221 |
| expr_443 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x8a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48ceb4 | 222 |
| expr_445 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x8a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x48ceb4 | 223 |
| expr_447 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x8a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x48ceb4 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x14, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x48ceb8 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x48ceb8 | 226 |
| expr_453 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x48ceb8 | 227 |
| expr_455 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x48ceb8 | 228 |
| expr_457 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x48ceb8 | 229 |
| expr_459 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x48ceb8 | 230 |
| expr_461 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_462 | StmtNode | store | 0x48cebc | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x48cebc | 232 |
| expr_465 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x93, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x48cebc | 233 |
| expr_467 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x93, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x48cebc | 234 |
| expr_469 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x93, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x48cebc | 235 |
| expr_471 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x93, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x48cebc | 236 |
| expr_473 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x93, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x48cebc | 237 |
| expr_475 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x48cebc | 238 |
| expr_477 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cd8c | (unique, 0x100001d7, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x100001d7, 8) | (ram, 0x9eac10, 8) | inferred |
| 1 | 0x48cd98 | (register, 0x4050, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4050, 8) | (ram, 0x95ebc0, 4) | inferred |
| 2 | 0x48cd9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48cd9c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48cd9c | (unique, 0x1000021e, 8) = (unique, 0x10000216, 8) + (register, 0x4050, 8) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (register, 0x4050, 8) | exact |
| 5 | 0x48cd9c | (unique, 0x10000216, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000073, 8) | inferred |
| 6 | 0x48cd9c | (unique, 0xe300, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021e, 8) | inferred |
| 7 | 0x48cda4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x10000063, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x10000063, 8) | inferred |
| 8 | 0x48cda4 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 9 | 0x48cda8 | if ((register, 0x108, 1)) goto (ram, 0x48cdbc, 1) |  | (ram, 0x48cdbc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x48cdb0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48cdb0 | if ((unique, 0x31600, 1)) goto (ram, 0x48ce48, 1) |  | (ram, 0x48ce48, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x48cdb4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 13 | 0x48cdb4 | (ram, 0x95ebc0, 4) = indirect((unique, 0x10000154, 4), (const, 0x1d, 4)) | (ram, 0x95ebc0, 4) | (unique, 0x10000154, 4), (const, 0x1d, 4) | inferred |
| 14 | 0x48cdb4 | (ram, 0x994740, 4) = indirect((unique, 0x10000158, 4), (const, 0x1d, 4)) | (ram, 0x994740, 4) | (unique, 0x10000158, 4), (const, 0x1d, 4) | inferred |
| 15 | 0x48cdb4 | (ram, 0x9eac10, 8) = indirect((unique, 0x1000015c, 8), (const, 0x1d, 4)) | (ram, 0x9eac10, 8) | (unique, 0x1000015c, 8), (const, 0x1d, 4) | inferred |
| 16 | 0x48cdb4 | (ram, 0x9eac28, 8) = indirect((unique, 0x10000164, 8), (const, 0x1d, 4)) | (ram, 0x9eac28, 8) | (unique, 0x10000164, 8), (const, 0x1d, 4) | inferred |
| 17 | 0x48cdb4 | (ram, 0x9eac30, 8) = indirect((unique, 0x1000016c, 8), (const, 0x1d, 4)) | (ram, 0x9eac30, 8) | (unique, 0x1000016c, 8), (const, 0x1d, 4) | inferred |
| 18 | 0x48cdb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 19 | 0x48cdb8 | branch((ram, 0x48cec8, 1)) |  | (ram, 0x48cec8, 1) | inferred |
| 20 | 0x48cdc4 | (unique, 0x1000005e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005e, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x48cdcc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x48cdcc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 23 | 0x48cdcc | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac10, 8), (const, 0x10, 8) | inferred |
| 24 | 0x48cdcc | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac10, 8), (const, 0x14, 8) | inferred |
| 25 | 0x48cdd0 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 26 | 0x48cdd0 | (register, 0x4068, 4) = phi((unique, 0x48000, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x48000, 4), (register, 0x4068, 4) | inferred |
| 27 | 0x48cdd0 | (unique, 0x1000005b, 1) = phi((unique, 0x1000005e, 1), (unique, 0x1000005c, 1)) | (unique, 0x1000005b, 1) | (unique, 0x1000005e, 1), (unique, 0x1000005c, 1) | inferred |
| 28 | 0x48cdd0 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 29 | 0x48cdd0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 30 | 0x48cdd0 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 31 | 0x48cdd0 | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 32 | 0x48cdd0 | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 33 | 0x48cdd4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 34 | 0x48cdd8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 35 | 0x48cdd8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xb8, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xb8, 4) | inferred |
| 36 | 0x48cdd8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xb8, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xb8, 4) | inferred |
| 37 | 0x48cdd8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xb8, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xb8, 4) | inferred |
| 38 | 0x48cdd8 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xb8, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xb8, 4) | inferred |
| 39 | 0x48cdd8 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xb8, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xb8, 4) | inferred |
| 40 | 0x48cdd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x14, 8) | inferred |
| 41 | 0x48cddc | if ((register, 0x108, 1)) goto (ram, 0x48cdf0, 1) |  | (ram, 0x48cdf0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x48cde0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 43 | 0x48cde0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xbd, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xbd, 4) | inferred |
| 44 | 0x48cde0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xbd, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xbd, 4) | inferred |
| 45 | 0x48cde0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xbd, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xbd, 4) | inferred |
| 46 | 0x48cde0 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xbd, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xbd, 4) | inferred |
| 47 | 0x48cde0 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xbd, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xbd, 4) | inferred |
| 48 | 0x48cde0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x14, 8) | inferred |
| 49 | 0x48cde4 | if ((unique, 0x1000005b, 1)) goto (ram, 0x48ced4, 1) |  | (ram, 0x48ced4, 1), (unique, 0x1000005b, 1) | inferred |
| 50 | 0x48cde8 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x48cdec | (unique, 0x1000005d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000005d, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x48cdf0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x48cdf0 | (register, 0x4068, 4) = phi((unique, 0x22f00, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 54 | 0x48cdf0 | (unique, 0x1000005c, 1) = phi((unique, 0x1000005b, 1), (unique, 0x1000005d, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000005b, 1), (unique, 0x1000005d, 1) | inferred |
| 55 | 0x48cdf0 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 56 | 0x48cdf0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 57 | 0x48cdf0 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 58 | 0x48cdf0 | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 59 | 0x48cdf0 | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 60 | 0x48cdf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 61 | 0x48cdf4 | (register, 0x4080, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4080, 8) | (register, 0x4068, 4) | inferred |
| 62 | 0x48cdf4 | (register, 0x4080, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4080, 8) | (register, 0x4068, 4) | inferred |
| 63 | 0x48cdf8 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 64 | 0x48cdf8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x48cdfc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000236, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000236, 1) | inferred |
| 66 | 0x48cdfc | if ((unique, 0x30c00, 1)) goto (ram, 0x48cdd0, 1) |  | (ram, 0x48cdd0, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x48cdfc | (unique, 0x10000236, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000236, 1) | (unique, 0x4b700, 1) | inferred |
| 68 | 0x48ce00 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 69 | 0x48ce04 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 70 | 0x48ce04 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 71 | 0x48ce04 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xdb, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xdb, 4) | inferred |
| 72 | 0x48ce04 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xdb, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xdb, 4) | inferred |
| 73 | 0x48ce04 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xdb, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xdb, 4) | inferred |
| 74 | 0x48ce04 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xdb, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xdb, 4) | inferred |
| 75 | 0x48ce04 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xdb, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xdb, 4) | inferred |
| 76 | 0x48ce08 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x48ce08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 78 | 0x48ce0c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x48ce0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x14, 8) | inferred |
| 80 | 0x48ce0c | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x48ce0c | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 82 | 0x48ce10 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 83 | 0x48ce10 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x48ce14 | (unique, 0x10000053, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000053, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 85 | 0x48ce1c | (unique, 0x10000050, 1) = int_and((unique, 0x10000053, 1), (const, 0x7f, 1)) | (unique, 0x10000050, 1) | (unique, 0x10000053, 1), (const, 0x7f, 1) | inferred |
| 86 | 0x48ce1c | (unique, 0x1000004f, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000004f, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 87 | 0x48ce1c | (unique, 0x74900, 1) = int_or((unique, 0x1000004f, 1), (unique, 0x10000050, 1)) | (unique, 0x74900, 1) | (unique, 0x1000004f, 1), (unique, 0x10000050, 1) | inferred |
| 88 | 0x48ce20 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 89 | 0x48ce20 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 90 | 0x48ce20 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xfd, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xfd, 4) | inferred |
| 91 | 0x48ce20 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xfd, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xfd, 4) | inferred |
| 92 | 0x48ce20 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xfd, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xfd, 4) | inferred |
| 93 | 0x48ce20 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xfd, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xfd, 4) | inferred |
| 94 | 0x48ce20 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xfd, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xfd, 4) | inferred |
| 95 | 0x48ce24 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 96 | 0x48ce24 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 97 | 0x48ce28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x48ce28 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 99 | 0x48ce28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x14, 8) | inferred |
| 100 | 0x48ce2c | (unique, 0x10000237, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x10000237, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 101 | 0x48ce2c | (unique, 0x24100, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x24100, 8) | (unique, 0x10000237, 8) | inferred |
| 102 | 0x48ce30 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 103 | 0x48ce30 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x110, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x110, 4) | inferred |
| 104 | 0x48ce30 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x110, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x110, 4) | inferred |
| 105 | 0x48ce30 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x110, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x110, 4) | inferred |
| 106 | 0x48ce30 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x110, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x110, 4) | inferred |
| 107 | 0x48ce30 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x110, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x110, 4) | inferred |
| 108 | 0x48ce30 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x48ce30 | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (register, 0x4050, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (register, 0x4050, 8) | exact |
| 110 | 0x48ce30 | (unique, 0x100001e7, 8) = copy((ram, 0x9eac28, 8)) | (unique, 0x100001e7, 8) | (ram, 0x9eac28, 8) | inferred |
| 111 | 0x48ce30 | (unique, 0x1000023f, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100000d3, 8) | inferred |
| 112 | 0x48ce30 | (unique, 0xe300, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xe300, 8) | (unique, 0x10000247, 8) | inferred |
| 113 | 0x48ce34 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 114 | 0x48ce34 | if ((unique, 0x31600, 1)) goto (ram, 0x48ced0, 1) |  | (ram, 0x48ced0, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x48ce3c | *((unique, 0x10000008, 8)) = (ram, 0x9eac30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8) | exact |
| 116 | 0x48ce3c | *((unique, 0x1000019f, 8)) = (ram, 0x9eac28, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (ram, 0x9eac28, 1) | exact |
| 117 | 0x48ce3c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x128, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x128, 4) | inferred |
| 118 | 0x48ce3c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x129, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x129, 4) | inferred |
| 119 | 0x48ce3c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x128, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x128, 4) | inferred |
| 120 | 0x48ce3c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x129, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x129, 4) | inferred |
| 121 | 0x48ce3c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x128, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x128, 4) | inferred |
| 122 | 0x48ce3c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x129, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x129, 4) | inferred |
| 123 | 0x48ce3c | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x128, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x128, 4) | inferred |
| 124 | 0x48ce3c | (unique, 0x1000020e, 8) = indirect((unique, 0x10000206, 8), (const, 0x129, 4)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x129, 4) | inferred |
| 125 | 0x48ce3c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x128, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x128, 4) | inferred |
| 126 | 0x48ce3c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x129, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x129, 4) | inferred |
| 127 | 0x48ce3c | (unique, 0x10000008, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 128 | 0x48ce3c | (ram, 0x9eac28, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x0, 4)) | (ram, 0x9eac28, 1) | (unique, 0x100001e7, 8), (const, 0x0, 4) | inferred |
| 129 | 0x48ce3c | (ram, 0x9eac29, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x1, 4)) | (ram, 0x9eac29, 1) | (unique, 0x100001e7, 8), (const, 0x1, 4) | inferred |
| 130 | 0x48ce3c | (ram, 0x9eac2a, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x2, 4)) | (ram, 0x9eac2a, 1) | (unique, 0x100001e7, 8), (const, 0x2, 4) | inferred |
| 131 | 0x48ce3c | (ram, 0x9eac2b, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x3, 4)) | (ram, 0x9eac2b, 1) | (unique, 0x100001e7, 8), (const, 0x3, 4) | inferred |
| 132 | 0x48ce3c | (ram, 0x9eac2c, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x4, 4)) | (ram, 0x9eac2c, 1) | (unique, 0x100001e7, 8), (const, 0x4, 4) | inferred |
| 133 | 0x48ce3c | (ram, 0x9eac2d, 1) = subpiece((unique, 0x100001e7, 8), (const, 0x5, 4)) | (ram, 0x9eac2d, 1) | (unique, 0x100001e7, 8), (const, 0x5, 4) | inferred |
| 134 | 0x48ce3c | (ram, 0x9eac2e, 2) = subpiece((unique, 0x100001e7, 8), (const, 0x6, 4)) | (ram, 0x9eac2e, 2) | (unique, 0x100001e7, 8), (const, 0x6, 4) | inferred |
| 135 | 0x48ce3c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 136 | 0x48ce3c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x100001a7, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 137 | 0x48ce3c | (unique, 0x100001af, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0x100001af, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 138 | 0x48ce3c | (unique, 0x100001b7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x3, 8)) | (unique, 0x100001b7, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | inferred |
| 139 | 0x48ce3c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x100001bf, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 140 | 0x48ce3c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x5, 8)) | (unique, 0x100001c7, 8) | (unique, 0x24100, 8), (const, 0x5, 8) | inferred |
| 141 | 0x48ce3c | (unique, 0x100001cf, 8) = ptrsub((unique, 0x24100, 8), (const, 0x6, 8)) | (unique, 0x100001cf, 8) | (unique, 0x24100, 8), (const, 0x6, 8) | inferred |
| 142 | 0x48ce3c | *((unique, 0x100001a7, 8)) = (unique, 0x100001f7, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x100001f7, 1) | exact |
| 143 | 0x48ce3c | *((unique, 0x100001af, 8)) = (unique, 0x100001f8, 1) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x100001f8, 1) | exact |
| 144 | 0x48ce3c | *((unique, 0x100001b7, 8)) = (unique, 0x100001f9, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x100001f9, 1) | exact |
| 145 | 0x48ce3c | *((unique, 0x100001bf, 8)) = (unique, 0x100001fa, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x100001fa, 1) | exact |
| 146 | 0x48ce3c | *((unique, 0x100001c7, 8)) = (unique, 0x100001fb, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x100001fb, 1) | exact |
| 147 | 0x48ce3c | *((unique, 0x100001cf, 8)) = (unique, 0x100001fc, 2) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x100001fc, 2) | exact |
| 148 | 0x48ce3c | (unique, 0x100001ef, 8) = copy((ram, 0x9eac28, 8)) | (unique, 0x100001ef, 8) | (ram, 0x9eac28, 8) | inferred |
| 149 | 0x48ce3c | (unique, 0x100001f7, 1) = copy((ram, 0x9eac29, 1)) | (unique, 0x100001f7, 1) | (ram, 0x9eac29, 1) | inferred |
| 150 | 0x48ce3c | (unique, 0x100001f8, 1) = copy((ram, 0x9eac2a, 1)) | (unique, 0x100001f8, 1) | (ram, 0x9eac2a, 1) | inferred |
| 151 | 0x48ce3c | (unique, 0x100001f9, 1) = copy((ram, 0x9eac2b, 1)) | (unique, 0x100001f9, 1) | (ram, 0x9eac2b, 1) | inferred |
| 152 | 0x48ce3c | (unique, 0x100001fa, 1) = copy((ram, 0x9eac2c, 1)) | (unique, 0x100001fa, 1) | (ram, 0x9eac2c, 1) | inferred |
| 153 | 0x48ce3c | (unique, 0x100001fb, 1) = copy((ram, 0x9eac2d, 1)) | (unique, 0x100001fb, 1) | (ram, 0x9eac2d, 1) | inferred |
| 154 | 0x48ce3c | (unique, 0x100001fc, 2) = copy((ram, 0x9eac2e, 2)) | (unique, 0x100001fc, 2) | (ram, 0x9eac2e, 2) | inferred |
| 155 | 0x48ce3c | (unique, 0x10000206, 8) = copy((unique, 0x100001ef, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001ef, 8) | inferred |
| 156 | 0x48ce3c | (ram, 0x9eac28, 8) = copy((unique, 0x1000020e, 8)) | (ram, 0x9eac28, 8) | (unique, 0x1000020e, 8) | inferred |
| 157 | 0x48ce40 | (unique, 0x10000153, 1) = int_notequal((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 1) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 158 | 0x48ce40 | if ((unique, 0x10000153, 1)) goto (ram, 0x48cdb0, 1) |  | (ram, 0x48cdb0, 1), (unique, 0x10000153, 1) | inferred |
| 159 | 0x48ce40 | (unique, 0x1000014b, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (unique, 0x1000014b, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 160 | 0x48ce40 | (unique, 0x10000154, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (unique, 0x10000154, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 161 | 0x48ce40 | (unique, 0x10000158, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (unique, 0x10000158, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 162 | 0x48ce40 | (unique, 0x1000015c, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (unique, 0x1000015c, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 163 | 0x48ce40 | (unique, 0x10000164, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (unique, 0x10000164, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 164 | 0x48ce40 | (unique, 0x1000016c, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (unique, 0x1000016c, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 165 | 0x48ce50 | (register, 0x4050, 8) = int_sext((unique, 0x10000158, 4)) | (register, 0x4050, 8) | (unique, 0x10000158, 4) | inferred |
| 166 | 0x48ce54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x48ce54 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x48ce54 | (unique, 0x10000257, 8) = (unique, 0x1000024f, 8) + (register, 0x4050, 8) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (register, 0x4050, 8) | exact |
| 169 | 0x48ce54 | (unique, 0x1000024f, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100000eb, 8) | inferred |
| 170 | 0x48ce54 | (unique, 0xe300, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xe300, 8) | (unique, 0x10000257, 8) | inferred |
| 171 | 0x48ce58 | (unique, 0x1000025f, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x1000025f, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 172 | 0x48ce58 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x48ce58 | (unique, 0xc200, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8) | inferred |
| 174 | 0x48ce5c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 175 | 0x48ce5c | (ram, 0x95ebc0, 4) = indirect((unique, 0x10000154, 4), (const, 0x33, 4)) | (ram, 0x95ebc0, 4) | (unique, 0x10000154, 4), (const, 0x33, 4) | inferred |
| 176 | 0x48ce5c | (ram, 0x994740, 4) = indirect((unique, 0x10000158, 4), (const, 0x33, 4)) | (ram, 0x994740, 4) | (unique, 0x10000158, 4), (const, 0x33, 4) | inferred |
| 177 | 0x48ce5c | (ram, 0x9eac10, 8) = indirect((unique, 0x1000015c, 8), (const, 0x33, 4)) | (ram, 0x9eac10, 8) | (unique, 0x1000015c, 8), (const, 0x33, 4) | inferred |
| 178 | 0x48ce5c | (ram, 0x9eac28, 8) = indirect((unique, 0x10000164, 8), (const, 0x33, 4)) | (ram, 0x9eac28, 8) | (unique, 0x10000164, 8), (const, 0x33, 4) | inferred |
| 179 | 0x48ce5c | (ram, 0x9eac30, 8) = indirect((unique, 0x1000016c, 8), (const, 0x33, 4)) | (ram, 0x9eac30, 8) | (unique, 0x1000016c, 8), (const, 0x33, 4) | inferred |
| 180 | 0x48ce5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 181 | 0x48ce5c | (unique, 0x100001df, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x100001df, 8) | (ram, 0x9eac10, 8) | inferred |
| 182 | 0x48ce60 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x48ce60 | if ((unique, 0x31600, 1)) goto (ram, 0x48ce80, 1) |  | (ram, 0x48ce80, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x48ce64 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x48ce64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014b, 8), (const, 0x4, 8) | inferred |
| 186 | 0x48ce70 | (unique, 0x10000267, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000267, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x48ce70 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 188 | 0x48ce70 | (register, 0x5000, 4) = cast((unique, 0x10000267, 4)) | (register, 0x5000, 4) | (unique, 0x10000267, 4) | inferred |
| 189 | 0x48ce74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 190 | 0x48ce78 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x48ce7c | if ((register, 0x101, 1)) goto (ram, 0x48cec8, 1) |  | (ram, 0x48cec8, 1), (register, 0x101, 1) | inferred |
| 192 | 0x48ce8c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 193 | 0x48ce8c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 194 | 0x48ce8c | (unique, 0x10000103, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (ram, 0x9eac10, 8), (const, 0x0, 8) | inferred |
| 195 | 0x48ce8c | (unique, 0x48500, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0x9eac10, 8), (const, 0x8, 8) | inferred |
| 196 | 0x48ce90 | (register, 0x4058, 8) = (unique, 0x1000026b, 8) - (unique, 0x10000273, 8) | (register, 0x4058, 8) | (unique, 0x1000026b, 8), (unique, 0x10000273, 8) | exact |
| 197 | 0x48ce90 | (unique, 0x1000026b, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000014b, 8) | inferred |
| 198 | 0x48ce90 | (unique, 0x10000273, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000273, 8) | (unique, 0x48400, 8) | inferred |
| 199 | 0x48ce94 | (unique, 0x6bc00, 8) = int_mult((register, 0x4058, 8), (const, 0x10000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4058, 8), (const, 0x10000000, 8) | inferred |
| 200 | 0x48ce94 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000027b, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000027b, 8), (const, 0x20, 8) | inferred |
| 201 | 0x48ce94 | (unique, 0x1000027b, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000027b, 8) | (unique, 0x6bc00, 8) | inferred |
| 202 | 0x48ce98 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 203 | 0x48ce98 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x48ce9c | (register, 0x4058, 8) = int_right((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 205 | 0x48cea0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 206 | 0x48cea4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 207 | 0x48cea4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 208 | 0x48cea4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x79, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x79, 4) | inferred |
| 209 | 0x48cea4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x79, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x79, 4) | inferred |
| 210 | 0x48cea4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x79, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x79, 4) | inferred |
| 211 | 0x48cea4 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x79, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x79, 4) | inferred |
| 212 | 0x48cea4 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x79, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x79, 4) | inferred |
| 213 | 0x48cea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x48cea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x14, 8) | inferred |
| 215 | 0x48ceac | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 216 | 0x48ceb0 | (unique, 0x2b00, 1) = int_sless((register, 0x4058, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 217 | 0x48ceb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x48ceb8, 1) |  | (ram, 0x48ceb8, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x48ceb4 | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 219 | 0x48ceb4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x8a, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x8a, 4) | inferred |
| 220 | 0x48ceb4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x8a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x8a, 4) | inferred |
| 221 | 0x48ceb4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x8a, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x8a, 4) | inferred |
| 222 | 0x48ceb4 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x8a, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x8a, 4) | inferred |
| 223 | 0x48ceb4 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x8a, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x8a, 4) | inferred |
| 224 | 0x48ceb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x14, 8) | inferred |
| 225 | 0x48ceb8 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 226 | 0x48ceb8 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 227 | 0x48ceb8 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 228 | 0x48ceb8 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 229 | 0x48ceb8 | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 230 | 0x48ceb8 | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 231 | 0x48cebc | *((unique, 0xe300, 8)) = (unique, 0x1000006b, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000006b, 8) | exact |
| 232 | 0x48cebc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x93, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x93, 4) | inferred |
| 233 | 0x48cebc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x93, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x93, 4) | inferred |
| 234 | 0x48cebc | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x93, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x93, 4) | inferred |
| 235 | 0x48cebc | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x93, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x93, 4) | inferred |
| 236 | 0x48cebc | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x93, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x93, 4) | inferred |
| 237 | 0x48cebc | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 238 | 0x48cebc | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x48cebc | (unique, 0x1000028b, 8) = (unique, 0x10000283, 8) + (register, 0x4040, 8) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (register, 0x4040, 8) | exact |
| 240 | 0x48cebc | (unique, 0x10000283, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000123, 8) | inferred |
| 241 | 0x48cebc | (unique, 0xe300, 8) = cast((unique, 0x1000028b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028b, 8) | inferred |
| 242 | 0x48cec4 | (unique, 0x31600, 1) = int_equal((ram, 0x9eac30, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eac30, 8), (const, 0x0, 8) | inferred |
| 243 | 0x48cec4 | if ((unique, 0x31600, 1)) goto (ram, 0x48ced0, 1) |  | (ram, 0x48ced0, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x48cec4 | (unique, 0x100001fe, 8) = copy((ram, 0x9eac30, 8)) | (unique, 0x100001fe, 8) | (ram, 0x9eac30, 8) | inferred |
| 245 | 0x48cec8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x100001fe, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x100001fe, 8) | inferred |
| 246 | 0x48cec8 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 247 | 0x48cec8 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 248 | 0x48cec8 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 249 | 0x48cec8 | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 250 | 0x48cec8 | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 251 | 0x48cecc | *((unique, 0x10000293, 8)) = (const, 0x1102, 2) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x1102, 2) | exact |
| 252 | 0x48cecc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x22, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x22, 4) | inferred |
| 253 | 0x48cecc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x22, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x22, 4) | inferred |
| 254 | 0x48cecc | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x22, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x22, 4) | inferred |
| 255 | 0x48cecc | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x22, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x22, 4) | inferred |
| 256 | 0x48cecc | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x22, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x22, 4) | inferred |
| 257 | 0x48cecc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 258 | 0x48cecc | (unique, 0x10000293, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000293, 8) | (unique, 0xbe00, 8) | inferred |
| 259 | 0x48ced0 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x48ced0 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 261 | 0x48ced0 | (ram, 0x95ebc0, 4) = phi((unique, 0x10000154, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (unique, 0x10000154, 4), (ram, 0x95ebc0, 4) | inferred |
| 262 | 0x48ced0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 263 | 0x48ced0 | (ram, 0x994740, 4) = phi((unique, 0x10000158, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (unique, 0x10000158, 4), (ram, 0x994740, 4) | inferred |
| 264 | 0x48ced0 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 265 | 0x48ced0 | (ram, 0x9eac10, 8) = phi((unique, 0x1000015c, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (unique, 0x1000015c, 8), (ram, 0x9eac10, 8) | inferred |
| 266 | 0x48ced0 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 267 | 0x48ced0 | (ram, 0x9eac28, 8) = phi((unique, 0x10000164, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (unique, 0x10000164, 8), (ram, 0x9eac28, 8) | inferred |
| 268 | 0x48ced0 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 269 | 0x48ced0 | (ram, 0x9eac30, 8) = phi((unique, 0x1000016c, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (unique, 0x1000016c, 8), (ram, 0x9eac30, 8) | inferred |
| 270 | 0x48ced0 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 271 | 0x48ced0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 272 | 0x48ced0 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 273 | 0x48ced0 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 274 | 0x48ced0 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 275 | 0x48ced0 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x48ced0 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 277 | 0x48ced0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 278 | 0x48ced0 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 279 | 0x48ced0 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 280 | 0x48ced0 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 281 | 0x48ced0 | return  |  | (const, 0x0, 8) | inferred |
| 282 | 0x48ced4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 283 | 0x48ced4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x122, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x122, 4) | inferred |
| 284 | 0x48ced4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x122, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x122, 4) | inferred |
| 285 | 0x48ced4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x122, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x122, 4) | inferred |
| 286 | 0x48ced4 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x122, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x122, 4) | inferred |
| 287 | 0x48ced4 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x122, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x122, 4) | inferred |
| 288 | 0x48ced4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x48ced4 | (unique, 0x1000022e, 8) = (unique, 0x10000226, 8) + (register, 0x4050, 8) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (register, 0x4050, 8) | exact |
| 290 | 0x48ced4 | (unique, 0x10000226, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000013b, 8) | inferred |
| 291 | 0x48ced4 | (unique, 0xe300, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022e, 8) | inferred |
| 292 | 0x48ced8 | return  |  | (const, 0x0, 8) | inferred |
| 293 | 0x48ced8 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 294 | 0x48ced8 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 295 | 0x48ced8 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 296 | 0x48ced8 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 297 | 0x48ced8 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x48cd8c\n0x48cda8"]
    BB1["Block 1\n0x48cdbc\n0x48cdcc"]
    BB2["Block 2\n0x48cdd0\n0x48cddc"]
    BB3["Block 3\n0x48cde0\n0x48cde4"]
    BB4["Block 4\n0x48ced4\n0x48ced8"]
    BB5["Block 5\n0x48cde8\n0x48cdec"]
    BB6["Block 6\n0x48cdf0\n0x48cdfc"]
    BB7["Block 7\n0x48ce00\n0x48ce34"]
    BB8["Block 8\n0x48ced0\n0x48ced0"]
    BB9["Block 9\n0x48ce38\n0x48ce40"]
    BB10["Block 10\n0x48ce40\n0x48ce40"]
    BB11["Block 11\n0x48cdb0\n0x48cdb0"]
    BB12["Block 12\n0x48ce48\n0x48ce60"]
    BB13["Block 13\n0x48ce64\n0x48ce7c"]
    BB14["Block 14\n0x48ce80\n0x48ceb0"]
    BB15["Block 15\n0x48ceb4\n0x48ceb4"]
    BB16["Block 16\n0x48ceb8\n0x48cec4"]
    BB17["Block 17\n0x48ced0\n0x48ced0"]
    BB18["Block 18\n0x48cdb4\n0x48cdb8"]
    BB19["Block 19\n0x48cec8\n0x48cecc"]
    BB20["Block 20\n0x48ced0\n0x48ced0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB20
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48cd8c | 0x48cda8 | 0 | 2 |
| 1 | 0x48cdbc | 0x48cdcc | 1 | 1 |
| 2 | 0x48cdd0 | 0x48cddc | 2 | 2 |
| 3 | 0x48cde0 | 0x48cde4 | 1 | 2 |
| 4 | 0x48ced4 | 0x48ced8 | 1 | 0 |
| 5 | 0x48cde8 | 0x48cdec | 1 | 1 |
| 6 | 0x48cdf0 | 0x48cdfc | 2 | 2 |
| 7 | 0x48ce00 | 0x48ce34 | 1 | 2 |
| 8 | 0x48ced0 | 0x48ced0 | 1 | 0 |
| 9 | 0x48ce38 | 0x48ce40 | 1 | 1 |
| 10 | 0x48ce40 | 0x48ce40 | 2 | 2 |
| 11 | 0x48cdb0 | 0x48cdb0 | 1 | 2 |
| 12 | 0x48ce48 | 0x48ce60 | 1 | 2 |
| 13 | 0x48ce64 | 0x48ce7c | 1 | 2 |
| 14 | 0x48ce80 | 0x48ceb0 | 2 | 2 |
| 15 | 0x48ceb4 | 0x48ceb4 | 1 | 1 |
| 16 | 0x48ceb8 | 0x48cec4 | 2 | 2 |
| 17 | 0x48ced0 | 0x48ced0 | 1 | 0 |
| 18 | 0x48cdb4 | 0x48cdb8 | 1 | 1 |
| 19 | 0x48cec8 | 0x48cecc | 3 | 1 |
| 20 | 0x48ced0 | 0x48ced0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x48cd8c\n0x48cdab"]
    BB1["Block 1\n0x48cdac\n0x48cdaf"]
    BB2["Block 2\n0x48cdb0\n0x48cdb3"]
    BB3["Block 3\n0x48cdb4\n0x48cdbb"]
    BB4["Block 4\n0x48cdbc\n0x48cdcf"]
    BB5["Block 5\n0x48cdd0\n0x48cddf"]
    BB6["Block 6\n0x48cde0\n0x48cde7"]
    BB7["Block 7\n0x48cde8\n0x48cdef"]
    BB8["Block 8\n0x48cdf0\n0x48cdff"]
    BB9["Block 9\n0x48ce00\n0x48ce37"]
    BB10["Block 10\n0x48ce38\n0x48ce43"]
    BB11["Block 11\n0x48ce44\n0x48ce47"]
    BB12["Block 12\n0x48ce48\n0x48ce63"]
    BB13["Block 13\n0x48ce64\n0x48ce7f"]
    BB14["Block 14\n0x48ce80\n0x48ceb3"]
    BB15["Block 15\n0x48ceb4\n0x48ceb7"]
    BB16["Block 16\n0x48ceb8\n0x48cec7"]
    BB17["Block 17\n0x48cec8\n0x48cecf"]
    BB18["Block 18\n0x48ced0\n0x48ced3"]
    BB19["Block 19\n0x48ced4\n0x48cedb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48cd8c | 0x48cdab | 8 |
| 1 | 0x48cdac | 0x48cdaf | 1 |
| 2 | 0x48cdb0 | 0x48cdb3 | 1 |
| 3 | 0x48cdb4 | 0x48cdbb | 2 |
| 4 | 0x48cdbc | 0x48cdcf | 5 |
| 5 | 0x48cdd0 | 0x48cddf | 4 |
| 6 | 0x48cde0 | 0x48cde7 | 2 |
| 7 | 0x48cde8 | 0x48cdef | 2 |
| 8 | 0x48cdf0 | 0x48cdff | 4 |
| 9 | 0x48ce00 | 0x48ce37 | 14 |
| 10 | 0x48ce38 | 0x48ce43 | 3 |
| 11 | 0x48ce44 | 0x48ce47 | 1 |
| 12 | 0x48ce48 | 0x48ce63 | 7 |
| 13 | 0x48ce64 | 0x48ce7f | 7 |
| 14 | 0x48ce80 | 0x48ceb3 | 13 |
| 15 | 0x48ceb4 | 0x48ceb7 | 1 |
| 16 | 0x48ceb8 | 0x48cec7 | 4 |
| 17 | 0x48cec8 | 0x48cecf | 2 |
| 18 | 0x48ced0 | 0x48ced3 | 1 |
| 19 | 0x48ced4 | 0x48cedb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 11 | 18 |
| 11 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxTexture | RwTexture * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvTexture["SetFxEnvTexture"]
    CustomPipeMaterialSetup_caller["CustomPipeMaterialSetup"]
    CustomPipeMaterialSetup_caller --> SetFxEnvTexture
    None_callee[""]
    SetFxEnvTexture -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeMaterialSetup` | `CCustomCarEnvMapPipeline` | `0x48ccac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48ce70` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8705c8` | — | — | INDIRECTION | No | Yes |
| `0x8aee10` | — | — | DATA | No | Yes |
| `0x48ccd4` | CCustomCarEnvMapPipeline::CustomPipeMaterialSetup | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

