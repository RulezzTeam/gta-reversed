# Function: `SetFxEnvScale`

> **Qualified Name:** `CCustomCarEnvMapPipeline::SetFxEnvScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48dc74` |
| **Signature** | `void SetFxEnvScale(RpMaterial * pMaterial, float envScaleX, float envScaleY)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x48dc74` .. `0x48dd3f` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:847
DWARF DIE: 45bd88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48dc74
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void SetFxEnvScale(RpMaterial * pMaterial, float envScaleX, float envScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef CompressedFloat8 int8 | typedef CompressedFloat8 int8
 * TYPE: float | float
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* CustomCarEnvMapPipeline.cpp:847
   DWARF DIE: 45bd88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCustomCarEnvMapPipeline::SetFxEnvScale(RpMaterial *pMaterial,float envScaleX,float envScaleY)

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
  CustomEnvMapPipeMaterialData *pCVar14;
  int iVar15;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pCVar4 = m_gEnvMapPipeMatDataPool;
  lVar13 = (long)ms_envMapPluginOffset;
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       DuplicateCustomEnvMapPipeMaterialData(CustomEnvMapPipeMaterialData * *
                       ppData)
                       Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???] */
  pCVar14 = *(CustomEnvMapPipeMaterialData **)((long)&pMaterial->texture + lVar13);
  if (pCVar14 == &fakeEnvMapPipeMatData) {
    bVar3 = false;
    iVar1 = m_gEnvMapPipeMatDataPool->m_nSize;
    iVar15 = m_gEnvMapPipeMatDataPool->m_nFreeIndex;
    do {
                    /* Begin: inline CustomEnvMapPipeMaterialData *
                       New(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar15 = iVar15 + 1;
      pCVar4->m_nFreeIndex = iVar15;
      if (iVar15 == iVar1) {
        pCVar4->m_nFreeIndex = 0;
        if (bVar3) {
          *(undefined8 *)((long)&pMaterial->texture + lVar13) = 0;
          return;
        }
        iVar15 = 0;
        bVar3 = true;
      }
                    /* Begin: inline bool
                       GetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index) */
      bVar2 = pCVar4->m_aFlags[iVar15];
    } while (-1 < (char)bVar2);
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
    pCVar4->m_aFlags[iVar15] = bVar2 & 0x7f;
                    /* Begin: inline int32
                       GetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void
                       SetReference(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData>
                       * this, int32 index, int32 nReference) */
    pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
    pCVar14 = (CustomEnvMapPipeMaterialData *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
    *(CustomEnvMapPipeMaterialData **)((long)&pMaterial->texture + lVar13) = pCVar14;
    uVar5 = fakeEnvMapPipeMatData._0_8_;
    if (pCVar14 == (CustomEnvMapPipeMaterialData *)0x0) {
      return;
    }
    pCVar14->pEnvTexture = fakeEnvMapPipeMatData.pEnvTexture;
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
    pCVar14->cfEnvScaleX = fakeEnvMapPipeMatData.cfEnvScaleX;
    fakeEnvMapPipeMatData._0_8_ = uVar12;
    pCVar14->cfEnvScaleY = CVar6;
    pCVar14->cfEnvTransSclX = CVar7;
    pCVar14->cfEnvTransSclY = CVar8;
    pCVar14->cfShininess = uVar9;
    pCVar14->__pad0 = uVar10;
    pCVar14->nCurrentRenderFrame = uVar11;
  }
  if (pCVar14 != (CustomEnvMapPipeMaterialData *)0x0) {
                    /* Begin: inline void SetfEnvScaleX(CustomEnvMapPipeMaterialData * this, float
                       sx) */
                    /* Begin: inline void SetfEnvScaleY(CustomEnvMapPipeMaterialData * this, float
                       sy) */
    pCVar14->cfEnvScaleX = (CompressedFloat8)(int)(envScaleX * 8.0);
    pCVar14->cfEnvScaleY = (CompressedFloat8)(int)(envScaleY * 8.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48dc74` | **COPY** | `(unique, 0x1000013b, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 1 | `0x48dc7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48dc84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48dc84` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48dc84` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (register, 0x4048, 8)` | Integer addition |
| 5 | `0x48dc84` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 6 | `0x48dc84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 7 | `0x48dc8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x10000035, 8)` | Integer equality comparison (==) |
| 8 | `0x48dc8c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48dc90` | **CBRANCH** | `` | `(ram, 0x48dcac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48dc98` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 11 | `0x48dc98` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 12 | `0x48dc9c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 13 | `0x48dc9c` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 14 | `0x48dca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 15 | `0x48dca0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x48dca0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(unique, 0x100000c6, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48dca0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(unique, 0x100000ca, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48dca0` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(unique, 0x100000d2, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48dca0` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(unique, 0x100000da, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48dca0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48dca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 22 | `0x48dca4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x48dca4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48dca4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48dca4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48dca4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48dca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48dca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x48dca8` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 30 | `0x48dca8` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(unique, 0x100000c6, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x48dca8` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 32 | `0x48dca8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(unique, 0x100000ca, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x48dca8` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 34 | `0x48dca8` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(unique, 0x100000d2, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48dca8` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 36 | `0x48dca8` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(unique, 0x100000da, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48dca8` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 38 | `0x48dca8` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 39 | `0x48dca8` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 40 | `0x48dca8` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 41 | `0x48dca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x48dcb4` | **COPY** | `(unique, 0x10000033, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x48dcbc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x48dcbc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 45 | `0x48dcbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9eac10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48dcbc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0x9eac10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x48dcc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x48dcc0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48000, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x48dcc0` | **MULTIEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000033, 1), (unique, 0x10000031, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x48dcc0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x48dcc0` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x48dcc0` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x48dcc0` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x48dcc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 55 | `0x48dcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x48dcc8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48dcc8` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48dcc8` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48dcc8` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48dcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48dccc` | **CBRANCH** | `` | `(ram, 0x48dce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x48dcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x48dcd0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48dcd0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48dcd0` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48dcd0` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48dcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x48dcd4` | **CBRANCH** | `` | `(ram, 0x48dd38, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 69 | `0x48dcd8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x48dcdc` | **COPY** | `(unique, 0x10000032, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x48dce0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x48dce0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x48dce0` | **MULTIEQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x10000030, 1), (unique, 0x10000032, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x48dce0` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48dce0` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x48dce0` | **MULTIEQUAL** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x48dce0` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x48dce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48dce4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x48dce4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x48dce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x48dce8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x48dcec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000018a, 1)` | Signed integer less-than (<) |
| 84 | `0x48dcec` | **CBRANCH** | `` | `(ram, 0x48dcc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x48dcec` | **CAST** | `(unique, 0x1000018a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 86 | `0x48dcf0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 87 | `0x48dcf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x48dcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 89 | `0x48dcf4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48dcf4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48dcf4` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48dcf4` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48dcf8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x48dcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x48dcfc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x48dcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x48dcfc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x48dcfc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x48dd00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x48dd00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x48dd04` | **INT_ADD** | `(unique, 0x10000028, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 102 | `0x48dd0c` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000028, 1), (const, 0x7f, 1)` | Bitwise AND |
| 103 | `0x48dd0c` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 104 | `0x48dd0c` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000025, 1)` | Bitwise OR |
| 105 | `0x48dd10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x48dd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 107 | `0x48dd10` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48dd10` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48dd10` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48dd10` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x48dd14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 112 | `0x48dd14` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x48dd18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x48dd18` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x48dd18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x48dd1c` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x48dd1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 118 | `0x48dd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 119 | `0x48dd20` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48dd20` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48dd20` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48dd20` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48dd20` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x48dd20` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (register, 0x4048, 8)` | Integer addition |
| 125 | `0x48dd20` | **COPY** | `(unique, 0x10000143, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 126 | `0x48dd20` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 127 | `0x48dd20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 128 | `0x48dd24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x48dd24` | **CBRANCH** | `` | `(ram, 0x48dca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8)` | Store value to memory address |
| 131 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (ram, 0x9eac28, 1)` | Store value to memory address |
| 132 | `0x48dd2c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48dd2c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48dd2c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48dd2c` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48dd2c` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48dd2c` | **INDIRECT** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48dd2c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48dd2c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48dd2c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac28, 1)` | `(unique, 0x10000143, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac29, 1)` | `(unique, 0x10000143, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac2a, 1)` | `(unique, 0x10000143, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac2b, 1)` | `(unique, 0x10000143, 8), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac2c, 1)` | `(unique, 0x10000143, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac2d, 1)` | `(unique, 0x10000143, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x48dd2c` | **SUBPIECE** | `(ram, 0x9eac2e, 2)` | `(unique, 0x10000143, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x48dd2c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x48dd2c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x48dd2c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x48dd2c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x48dd2c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x48dd2c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x48dd2c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x10000153, 1)` | Store value to memory address |
| 156 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x10000154, 1)` | Store value to memory address |
| 157 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000155, 1)` | Store value to memory address |
| 158 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x10000156, 1)` | Store value to memory address |
| 159 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x10000157, 1)` | Store value to memory address |
| 160 | `0x48dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x10000158, 2)` | Store value to memory address |
| 161 | `0x48dd2c` | **COPY** | `(unique, 0x1000014b, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 162 | `0x48dd2c` | **COPY** | `(unique, 0x10000153, 1)` | `(ram, 0x9eac29, 1)` | Direct copy/assignment of a value |
| 163 | `0x48dd2c` | **COPY** | `(unique, 0x10000154, 1)` | `(ram, 0x9eac2a, 1)` | Direct copy/assignment of a value |
| 164 | `0x48dd2c` | **COPY** | `(unique, 0x10000155, 1)` | `(ram, 0x9eac2b, 1)` | Direct copy/assignment of a value |
| 165 | `0x48dd2c` | **COPY** | `(unique, 0x10000156, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 166 | `0x48dd2c` | **COPY** | `(unique, 0x10000157, 1)` | `(ram, 0x9eac2d, 1)` | Direct copy/assignment of a value |
| 167 | `0x48dd2c` | **COPY** | `(unique, 0x10000158, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 168 | `0x48dd2c` | **COPY** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000014b, 8)` | Direct copy/assignment of a value |
| 169 | `0x48dd2c` | **COPY** | `(ram, 0x9eac28, 8)` | `(unique, 0x10000162, 8)` | Direct copy/assignment of a value |
| 170 | `0x48dd30` | **INT_NOTEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x48dd30` | **CBRANCH** | `` | `(ram, 0x48dc98, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 172 | `0x48dd30` | **MULTIEQUAL** | `(unique, 0x100000bd, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x48dd30` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x48dd30` | **MULTIEQUAL** | `(unique, 0x100000ca, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x48dd30` | **MULTIEQUAL** | `(unique, 0x100000d2, 8)` | `(ram, 0x9eac28, 8), (ram, 0x9eac28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x48dd30` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x48dd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x48dd38` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x48dd38` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x48dd38` | **INDIRECT** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x48dd38` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x48dd38` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x48dd38` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (register, 0x4048, 8)` | Integer addition |
| 184 | `0x48dd38` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 185 | `0x48dd38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 186 | `0x48dd3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 187 | `0x48dd3c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 188 | `0x48dd3c` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 189 | `0x48dd3c` | **COPY** | `(ram, 0x9eac28, 8)` | `(ram, 0x9eac28, 8)` | Direct copy/assignment of a value |
| 190 | `0x48dd3c` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 60 | 404 | 344 |
| iVar15 | (unique, 0x48000, 4) | ? | — | 53 | 403 | 350 |
| iVar15 | (register, 0x4060, 4) | ? | — | 60 | 403 | 343 |
| iVar15 | (register, 0x4060, 4) | ? | — | 403 | 537 | 134 |
| iVar15 | (register, 0x4060, 4) | ? | — | 404 | 405 | 1 |
| pCVar14 | (unique, 0x24100, 8) | ? | — | 162 | 576 | 414 |
| pCVar14 | (unique, 0x100000bd, 8) | ? | — | 171 | 523 | 352 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 11 | 516 | 505 |
| lVar13 | (register, 0x4048, 8) | ? | — | 5 | 515 | 510 |
| uVar12 | (unique, 0x1000014b, 8) | ? | — | 562 | 569 | 7 |
| uVar12 | (unique, 0x1000015a, 8) | ? | — | 478 | 569 | 91 |
| uVar12 | (unique, 0x10000162, 8) | ? | — | 478 | 570 | 92 |
| uVar11 | (unique, 0x10000158, 2) | ? | — | 559 | 568 | 9 |
| uVar10 | (unique, 0x10000157, 1) | ? | — | 558 | 567 | 9 |
| uVar9 | (unique, 0x10000156, 1) | ? | — | 557 | 566 | 9 |
| CVar8 | (unique, 0x10000155, 1) | ? | — | 556 | 565 | 9 |
| envScaleX | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| CVar7 | (unique, 0x10000154, 1) | ? | — | 555 | 564 | 9 |
| pMaterial | (register, 0x4000, 8) | ? | — | 500 | 514 | 14 |
| CVar6 | (unique, 0x10000153, 1) | ? | — | 554 | 563 | 9 |
| envScaleY | (register, 0x5020, 4) | ? | — | 31 | 31 | 0 |
| uVar5 | (unique, 0x10000143, 8) | ? | — | 540 | 561 | 21 |
| pCVar4 | (unique, 0x1000013b, 8) | ? | — | 504 | 560 | 56 |
| bVar3 | (unique, 0x10000030, 1) | ? | — | 84 | 431 | 347 |
| bVar3 | (unique, 0x10000031, 1) | ? | — | 430 | 431 | 1 |
| bVar3 | (unique, 0x10000032, 1) | ? | — | 431 | 432 | 1 |
| bVar3 | (unique, 0x10000033, 1) | ? | — | 430 | 433 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 119 | 135 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 95 | 575 | 480 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 50 | 68 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| envScaleX | float | 1 |
| pMaterial | RpMaterial * | 1 |
| envScaleY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar15 | (register, 0x4060, 4) | 0x48dcc0 | INT_ADD@0x48dcc0 |
| iVar15 | (register, 0x4060, 4) | 0x48dce0 | MULTIEQUAL@0x48dcc0, INT_SEXT@0x48dce4, INT_SEXT@0x48dce4 |
| pCVar14 | (unique, 0x100000bd, 8) | 0x48dd30 | INT_NOTEQUAL@0x48dd30, PTRSUB@0x48dca0, PTRSUB@0x48dca4 |
| bVar3 | (unique, 0x10000030, 1) | 0x48dcc0 | CBRANCH@0x48dcd4, MULTIEQUAL@0x48dce0 |
| bVar3 | (unique, 0x10000031, 1) | 0x48dce0 | MULTIEQUAL@0x48dcc0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 93

## Decompiler AST

Nodes: 396 | Edges: 395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48dc74 | — |
| block_1 | BlockNode | B1 | 0x48dcac | — |
| block_2 | BlockNode | B2 | 0x48dcc0 | — |
| block_3 | BlockNode | B3 | 0x48dcd0 | — |
| block_4 | BlockNode | B4 | 0x48dd38 | — |
| block_5 | BlockNode | B5 | 0x48dcd8 | — |
| block_6 | BlockNode | B6 | 0x48dce0 | — |
| block_7 | BlockNode | B7 | 0x48dcf0 | — |
| block_8 | BlockNode | B8 | 0x48dca8 | — |
| block_9 | BlockNode | B9 | 0x48dd28 | — |
| block_10 | BlockNode | B10 | 0x48dd30 | — |
| block_11 | BlockNode | B11 | 0x48dc98 | — |
| block_12 | BlockNode | B12 | 0x48dca8 | — |
| stmt_0 | StmtNode | assignment | 0x48dc74 | 0 |
| expr_1 | ExprNode | (unique, 0x1000013b, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48dc7c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x48dc84 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48dc84 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48dc84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48dc84 | 5 |
| expr_11 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48dc84 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000172, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48dc8c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x10000035, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48dc8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48dc90 | 9 |
| expr_19 | ExprNode | None (ram, 0x48dcac, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48dc98 | 10 |
| expr_21 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48dc98 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48dc9c | 12 |
| expr_25 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48dc9c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_28 | StmtNode | store | 0x48dca0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x74700, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x48dca0 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48dca0 | 16 |
| expr_33 | ExprNode | (ram, 0x95ebc0, 4) (unique, 0x100000c6, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48dca0 | 17 |
| expr_35 | ExprNode | (ram, 0x9eac10, 8) (unique, 0x100000ca, 8), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48dca0 | 18 |
| expr_37 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x100000d2, 8), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48dca0 | 19 |
| expr_39 | ExprNode | (ram, 0x9eac30, 8) (unique, 0x100000da, 8), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48dca0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x48dca4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48dca4 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48dca4 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48dca4 | 24 |
| expr_49 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48dca4 | 25 |
| expr_51 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48dca4 | 26 |
| expr_53 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48dca4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | return | 0x48dca8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48dca8 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48dca8 | 30 |
| expr_61 | ExprNode | (ram, 0x95ebc0, 4) (unique, 0x100000c6, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48dca8 | 31 |
| expr_63 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48dca8 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac10, 8) (unique, 0x100000ca, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48dca8 | 33 |
| expr_67 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48dca8 | 34 |
| expr_69 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x100000d2, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48dca8 | 35 |
| expr_71 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48dca8 | 36 |
| expr_73 | ExprNode | (ram, 0x9eac30, 8) (unique, 0x100000da, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48dca8 | 37 |
| expr_75 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48dca8 | 38 |
| expr_77 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48dca8 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48dca8 | 40 |
| expr_81 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_82 | StmtNode | return | 0x48dca8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48dcb4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000033, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | load | 0x48dcbc | 43 |
| expr_87 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x48dcbc | 44 |
| expr_89 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48dcbc | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (ram, 0x9eac10, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48dcbc | 46 |
| expr_93 | ExprNode | (unique, 0x47f00, 8) (ram, 0x9eac10, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48dcc0 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48dcc0 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (unique, 0x48000, 4), (register, 0x4060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48dcc0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000033, 1), (unique, 0x10000031, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48dcc0 | 50 |
| expr_101 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48dcc0 | 51 |
| expr_103 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48dcc0 | 52 |
| expr_105 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48dcc0 | 53 |
| expr_107 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48dcc4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | store | 0x48dcc8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48dcc8 | 56 |
| expr_113 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x4a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48dcc8 | 57 |
| expr_115 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x4a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48dcc8 | 58 |
| expr_117 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x4a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48dcc8 | 59 |
| expr_119 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x4a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48dcc8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x48dccc | 61 |
| expr_123 | ExprNode | None (ram, 0x48dce0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | store | 0x48dcd0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48dcd0 | 63 |
| expr_127 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48dcd0 | 64 |
| expr_129 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48dcd0 | 65 |
| expr_131 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48dcd0 | 66 |
| expr_133 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48dcd0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x48dcd4 | 68 |
| expr_137 | ExprNode | None (ram, 0x48dd38, 1), (unique, 0x10000030, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x48dcd8 | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48dcdc | 70 |
| expr_141 | ExprNode | (unique, 0x10000032, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | load | 0x48dce0 | 71 |
| expr_143 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48dce0 | 72 |
| expr_145 | ExprNode | (register, 0x4060, 4) (unique, 0x22f00, 4), (register, 0x4060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48dce0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000030, 1), (unique, 0x10000032, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x48dce0 | 74 |
| expr_149 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48dce0 | 75 |
| expr_151 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x48dce0 | 76 |
| expr_153 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48dce0 | 77 |
| expr_155 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48dce0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48dce4 | 79 |
| expr_159 | ExprNode | (register, 0x4078, 8) (register, 0x4060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48dce4 | 80 |
| expr_161 | ExprNode | (register, 0x4078, 8) (register, 0x4060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48dce8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | load | 0x48dce8 | 82 |
| expr_165 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x48dcec | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000018a, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x48dcec | 84 |
| expr_169 | ExprNode | None (ram, 0x48dcc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x48dcec | 85 |
| expr_171 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x48dcf0 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48dcf4 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | store | 0x48dcf4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x48dcf4 | 89 |
| expr_179 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x6d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48dcf4 | 90 |
| expr_181 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x6d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48dcf4 | 91 |
| expr_183 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x6d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48dcf4 | 92 |
| expr_185 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x6d, 4) | — | — |
| stmt_186 | StmtNode | load | 0x48dcf8 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48dcf8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x48dcfc | 95 |
| expr_191 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48dcfc | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x48dcfc | 97 |
| expr_195 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48dcfc | 98 |
| expr_197 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48dd00 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | load | 0x48dd00 | 100 |
| expr_201 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48dd04 | 101 |
| expr_203 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x48dd0c | 102 |
| expr_205 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000028, 1), (const, 0x7f, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x48dd0c | 103 |
| expr_207 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x48dd0c | 104 |
| expr_209 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000024, 1), (unique, 0x10000025, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x48dd10 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_212 | StmtNode | store | 0x48dd10 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x48dd10 | 107 |
| expr_215 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x8f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48dd10 | 108 |
| expr_217 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x8f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48dd10 | 109 |
| expr_219 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0x8f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48dd10 | 110 |
| expr_221 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x8f, 4) | — | — |
| stmt_222 | StmtNode | load | 0x48dd14 | 111 |
| expr_223 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48dd14 | 112 |
| expr_225 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x48dd18 | 113 |
| expr_227 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48dd18 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48dd18 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x48dd1c | 116 |
| expr_233 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x48dd1c | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_236 | StmtNode | store | 0x48dd20 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48dd20 | 119 |
| expr_239 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xa2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48dd20 | 120 |
| expr_241 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xa2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48dd20 | 121 |
| expr_243 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xa2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48dd20 | 122 |
| expr_245 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xa2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48dd20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48dd20 | 124 |
| expr_249 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (register, 0x4048, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x48dd20 | 125 |
| expr_251 | ExprNode | (unique, 0x10000143, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48dd20 | 126 |
| expr_253 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000095, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48dd20 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48dd24 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x48dd24 | 129 |
| expr_259 | ExprNode | None (ram, 0x48dca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | store | 0x48dd2c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_262 | StmtNode | store | 0x48dd2c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (ram, 0x9eac28, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x48dd2c | 132 |
| expr_265 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xba, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48dd2c | 133 |
| expr_267 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xbb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48dd2c | 134 |
| expr_269 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xba, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48dd2c | 135 |
| expr_271 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xbb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48dd2c | 136 |
| expr_273 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xba, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48dd2c | 137 |
| expr_275 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0xbb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48dd2c | 138 |
| expr_277 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xba, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48dd2c | 139 |
| expr_279 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xbb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48dd2c | 140 |
| expr_281 | ExprNode | (unique, 0x10000008, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48dd2c | 141 |
| expr_283 | ExprNode | (ram, 0x9eac28, 1) (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48dd2c | 142 |
| expr_285 | ExprNode | (ram, 0x9eac29, 1) (unique, 0x10000143, 8), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48dd2c | 143 |
| expr_287 | ExprNode | (ram, 0x9eac2a, 1) (unique, 0x10000143, 8), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48dd2c | 144 |
| expr_289 | ExprNode | (ram, 0x9eac2b, 1) (unique, 0x10000143, 8), (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x48dd2c | 145 |
| expr_291 | ExprNode | (ram, 0x9eac2c, 1) (unique, 0x10000143, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48dd2c | 146 |
| expr_293 | ExprNode | (ram, 0x9eac2d, 1) (unique, 0x10000143, 8), (const, 0x5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48dd2c | 147 |
| expr_295 | ExprNode | (ram, 0x9eac2e, 2) (unique, 0x10000143, 8), (const, 0x6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48dd2c | 148 |
| expr_297 | ExprNode | (unique, 0x10000103, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48dd2c | 149 |
| expr_299 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x48dd2c | 150 |
| expr_301 | ExprNode | (unique, 0x10000113, 8) (unique, 0x24100, 8), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x48dd2c | 151 |
| expr_303 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48dd2c | 152 |
| expr_305 | ExprNode | (unique, 0x10000123, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x48dd2c | 153 |
| expr_307 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x24100, 8), (const, 0x5, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x48dd2c | 154 |
| expr_309 | ExprNode | (unique, 0x10000133, 8) (unique, 0x24100, 8), (const, 0x6, 8) | — | — |
| stmt_310 | StmtNode | store | 0x48dd2c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x10000153, 1) | — | — |
| stmt_312 | StmtNode | store | 0x48dd2c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x10000154, 1) | — | — |
| stmt_314 | StmtNode | store | 0x48dd2c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000155, 1) | — | — |
| stmt_316 | StmtNode | store | 0x48dd2c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x10000156, 1) | — | — |
| stmt_318 | StmtNode | store | 0x48dd2c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x10000157, 1) | — | — |
| stmt_320 | StmtNode | store | 0x48dd2c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x10000158, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x48dd2c | 161 |
| expr_323 | ExprNode | (unique, 0x1000014b, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x48dd2c | 162 |
| expr_325 | ExprNode | (unique, 0x10000153, 1) (ram, 0x9eac29, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x48dd2c | 163 |
| expr_327 | ExprNode | (unique, 0x10000154, 1) (ram, 0x9eac2a, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x48dd2c | 164 |
| expr_329 | ExprNode | (unique, 0x10000155, 1) (ram, 0x9eac2b, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x48dd2c | 165 |
| expr_331 | ExprNode | (unique, 0x10000156, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x48dd2c | 166 |
| expr_333 | ExprNode | (unique, 0x10000157, 1) (ram, 0x9eac2d, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x48dd2c | 167 |
| expr_335 | ExprNode | (unique, 0x10000158, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x48dd2c | 168 |
| expr_337 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48dd2c | 169 |
| expr_339 | ExprNode | (ram, 0x9eac28, 8) (unique, 0x10000162, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48dd30 | 170 |
| expr_341 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x48dd30 | 171 |
| expr_343 | ExprNode | None (ram, 0x48dc98, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x48dd30 | 172 |
| expr_345 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48dd30 | 173 |
| expr_347 | ExprNode | (unique, 0x100000c6, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x48dd30 | 174 |
| expr_349 | ExprNode | (unique, 0x100000ca, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x48dd30 | 175 |
| expr_351 | ExprNode | (unique, 0x100000d2, 8) (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x48dd30 | 176 |
| expr_353 | ExprNode | (unique, 0x100000da, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_354 | StmtNode | store | 0x48dd38 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x48dd38 | 178 |
| expr_357 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0xb4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x48dd38 | 179 |
| expr_359 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0xb4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48dd38 | 180 |
| expr_361 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8), (const, 0xb4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x48dd38 | 181 |
| expr_363 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0xb4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48dd38 | 182 |
| expr_365 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x48dd38 | 183 |
| expr_367 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (register, 0x4048, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x48dd38 | 184 |
| expr_369 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48dd38 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000182, 8) | — | — |
| stmt_372 | StmtNode | return | 0x48dd3c | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48dd3c | 187 |
| expr_375 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x48dd3c | 188 |
| expr_377 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x48dd3c | 189 |
| expr_379 | ExprNode | (ram, 0x9eac28, 8) (ram, 0x9eac28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x48dd3c | 190 |
| expr_381 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48dc74 | (unique, 0x1000013b, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x1000013b, 8) | (ram, 0x9eac10, 8) | inferred |
| 1 | 0x48dc7c | (register, 0x4048, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4048, 8) | (ram, 0x95ebc0, 4) | inferred |
| 2 | 0x48dc84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48dc84 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48dc84 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (register, 0x4048, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (register, 0x4048, 8) | exact |
| 5 | 0x48dc84 | (unique, 0x1000016a, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000003d, 8) | inferred |
| 6 | 0x48dc84 | (unique, 0xe300, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xe300, 8) | (unique, 0x10000172, 8) | inferred |
| 7 | 0x48dc8c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x10000035, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x10000035, 8) | inferred |
| 8 | 0x48dc8c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 9 | 0x48dc90 | if ((register, 0x108, 1)) goto (ram, 0x48dcac, 1) |  | (ram, 0x48dcac, 1), (register, 0x108, 1) | inferred |
| 10 | 0x48dc98 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 11 | 0x48dc98 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 12 | 0x48dc9c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 13 | 0x48dc9c | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 14 | 0x48dca0 | *((unique, 0x100000e2, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x74700, 1) | exact |
| 15 | 0x48dca0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 16 | 0x48dca0 | (ram, 0x95ebc0, 4) = indirect((unique, 0x100000c6, 4), (const, 0x24, 4)) | (ram, 0x95ebc0, 4) | (unique, 0x100000c6, 4), (const, 0x24, 4) | inferred |
| 17 | 0x48dca0 | (ram, 0x9eac10, 8) = indirect((unique, 0x100000ca, 8), (const, 0x24, 4)) | (ram, 0x9eac10, 8) | (unique, 0x100000ca, 8), (const, 0x24, 4) | inferred |
| 18 | 0x48dca0 | (ram, 0x9eac28, 8) = indirect((unique, 0x100000d2, 8), (const, 0x24, 4)) | (ram, 0x9eac28, 8) | (unique, 0x100000d2, 8), (const, 0x24, 4) | inferred |
| 19 | 0x48dca0 | (ram, 0x9eac30, 8) = indirect((unique, 0x100000da, 8), (const, 0x24, 4)) | (ram, 0x9eac30, 8) | (unique, 0x100000da, 8), (const, 0x24, 4) | inferred |
| 20 | 0x48dca0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 21 | 0x48dca4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 22 | 0x48dca4 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 23 | 0x48dca4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x27, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x27, 4) | inferred |
| 24 | 0x48dca4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x27, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x27, 4) | inferred |
| 25 | 0x48dca4 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x27, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x27, 4) | inferred |
| 26 | 0x48dca4 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x27, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x27, 4) | inferred |
| 27 | 0x48dca4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0x1, 8) | inferred |
| 28 | 0x48dca8 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x48dca8 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 30 | 0x48dca8 | (ram, 0x95ebc0, 4) = phi((unique, 0x100000c6, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (unique, 0x100000c6, 4), (ram, 0x95ebc0, 4) | inferred |
| 31 | 0x48dca8 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 32 | 0x48dca8 | (ram, 0x9eac10, 8) = phi((unique, 0x100000ca, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (unique, 0x100000ca, 8), (ram, 0x9eac10, 8) | inferred |
| 33 | 0x48dca8 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 34 | 0x48dca8 | (ram, 0x9eac28, 8) = phi((unique, 0x100000d2, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (unique, 0x100000d2, 8), (ram, 0x9eac28, 8) | inferred |
| 35 | 0x48dca8 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 36 | 0x48dca8 | (ram, 0x9eac30, 8) = phi((unique, 0x100000da, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (unique, 0x100000da, 8), (ram, 0x9eac30, 8) | inferred |
| 37 | 0x48dca8 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 38 | 0x48dca8 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 39 | 0x48dca8 | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 40 | 0x48dca8 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 41 | 0x48dca8 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x48dcb4 | (unique, 0x10000033, 1) = copy((const, 0x0, 1)) | (unique, 0x10000033, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x48dcbc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x48dcbc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 45 | 0x48dcbc | (unique, 0xef00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0x9eac10, 8), (const, 0x10, 8) | inferred |
| 46 | 0x48dcbc | (unique, 0x47f00, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0x9eac10, 8), (const, 0x14, 8) | inferred |
| 47 | 0x48dcc0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 48 | 0x48dcc0 | (register, 0x4060, 4) = phi((unique, 0x48000, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x48000, 4), (register, 0x4060, 4) | inferred |
| 49 | 0x48dcc0 | (unique, 0x10000030, 1) = phi((unique, 0x10000033, 1), (unique, 0x10000031, 1)) | (unique, 0x10000030, 1) | (unique, 0x10000033, 1), (unique, 0x10000031, 1) | inferred |
| 50 | 0x48dcc0 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 51 | 0x48dcc0 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 52 | 0x48dcc0 | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 53 | 0x48dcc0 | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 54 | 0x48dcc4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 55 | 0x48dcc8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x48dcc8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x4a, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x4a, 4) | inferred |
| 57 | 0x48dcc8 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x4a, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x4a, 4) | inferred |
| 58 | 0x48dcc8 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x4a, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x4a, 4) | inferred |
| 59 | 0x48dcc8 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x4a, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x4a, 4) | inferred |
| 60 | 0x48dcc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x14, 8) | inferred |
| 61 | 0x48dccc | if ((register, 0x108, 1)) goto (ram, 0x48dce0, 1) |  | (ram, 0x48dce0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x48dcd0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 63 | 0x48dcd0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x4f, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x4f, 4) | inferred |
| 64 | 0x48dcd0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x4f, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x4f, 4) | inferred |
| 65 | 0x48dcd0 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x4f, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x4f, 4) | inferred |
| 66 | 0x48dcd0 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x4f, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x4f, 4) | inferred |
| 67 | 0x48dcd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x14, 8) | inferred |
| 68 | 0x48dcd4 | if ((unique, 0x10000030, 1)) goto (ram, 0x48dd38, 1) |  | (ram, 0x48dd38, 1), (unique, 0x10000030, 1) | inferred |
| 69 | 0x48dcd8 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x48dcdc | (unique, 0x10000032, 1) = copy((const, 0x1, 1)) | (unique, 0x10000032, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x48dce0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x48dce0 | (register, 0x4060, 4) = phi((unique, 0x22f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x22f00, 4), (register, 0x4060, 4) | inferred |
| 73 | 0x48dce0 | (unique, 0x10000031, 1) = phi((unique, 0x10000030, 1), (unique, 0x10000032, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000030, 1), (unique, 0x10000032, 1) | inferred |
| 74 | 0x48dce0 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 75 | 0x48dce0 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 76 | 0x48dce0 | (ram, 0x9eac28, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 77 | 0x48dce0 | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 78 | 0x48dce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 79 | 0x48dce4 | (register, 0x4078, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4078, 8) | (register, 0x4060, 4) | inferred |
| 80 | 0x48dce4 | (register, 0x4078, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4078, 8) | (register, 0x4060, 4) | inferred |
| 81 | 0x48dce8 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 82 | 0x48dce8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x48dcec | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000018a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000018a, 1) | inferred |
| 84 | 0x48dcec | if ((unique, 0x30c00, 1)) goto (ram, 0x48dcc0, 1) |  | (ram, 0x48dcc0, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x48dcec | (unique, 0x1000018a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000018a, 1) | (unique, 0x4b700, 1) | inferred |
| 86 | 0x48dcf0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 87 | 0x48dcf4 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 88 | 0x48dcf4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 89 | 0x48dcf4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x6d, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x6d, 4) | inferred |
| 90 | 0x48dcf4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x6d, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x6d, 4) | inferred |
| 91 | 0x48dcf4 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x6d, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x6d, 4) | inferred |
| 92 | 0x48dcf4 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x6d, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x6d, 4) | inferred |
| 93 | 0x48dcf8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x48dcf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 95 | 0x48dcfc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x48dcfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x14, 8) | inferred |
| 97 | 0x48dcfc | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 98 | 0x48dcfc | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 99 | 0x48dd00 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 100 | 0x48dd00 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x48dd04 | (unique, 0x10000028, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000028, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 102 | 0x48dd0c | (unique, 0x10000025, 1) = int_and((unique, 0x10000028, 1), (const, 0x7f, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000028, 1), (const, 0x7f, 1) | inferred |
| 103 | 0x48dd0c | (unique, 0x10000024, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000024, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 104 | 0x48dd0c | (unique, 0x74900, 1) = int_or((unique, 0x10000024, 1), (unique, 0x10000025, 1)) | (unique, 0x74900, 1) | (unique, 0x10000024, 1), (unique, 0x10000025, 1) | inferred |
| 105 | 0x48dd10 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 106 | 0x48dd10 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 107 | 0x48dd10 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x8f, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x8f, 4) | inferred |
| 108 | 0x48dd10 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x8f, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x8f, 4) | inferred |
| 109 | 0x48dd10 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0x8f, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0x8f, 4) | inferred |
| 110 | 0x48dd10 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x8f, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x8f, 4) | inferred |
| 111 | 0x48dd14 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 112 | 0x48dd14 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 113 | 0x48dd18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x48dd18 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 115 | 0x48dd18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x14, 8) | inferred |
| 116 | 0x48dd1c | (unique, 0x1000018b, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x1000018b, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 117 | 0x48dd1c | (unique, 0x24100, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018b, 8) | inferred |
| 118 | 0x48dd20 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 119 | 0x48dd20 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xa2, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xa2, 4) | inferred |
| 120 | 0x48dd20 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xa2, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xa2, 4) | inferred |
| 121 | 0x48dd20 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xa2, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xa2, 4) | inferred |
| 122 | 0x48dd20 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xa2, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xa2, 4) | inferred |
| 123 | 0x48dd20 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x48dd20 | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (register, 0x4048, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (register, 0x4048, 8) | exact |
| 125 | 0x48dd20 | (unique, 0x10000143, 8) = copy((ram, 0x9eac28, 8)) | (unique, 0x10000143, 8) | (ram, 0x9eac28, 8) | inferred |
| 126 | 0x48dd20 | (unique, 0x10000193, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000095, 8) | inferred |
| 127 | 0x48dd20 | (unique, 0xe300, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019b, 8) | inferred |
| 128 | 0x48dd24 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 129 | 0x48dd24 | if ((unique, 0x31600, 1)) goto (ram, 0x48dca8, 1) |  | (ram, 0x48dca8, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x48dd2c | *((unique, 0x10000008, 8)) = (ram, 0x9eac30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (ram, 0x9eac30, 8) | exact |
| 131 | 0x48dd2c | *((unique, 0x10000103, 8)) = (ram, 0x9eac28, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (ram, 0x9eac28, 1) | exact |
| 132 | 0x48dd2c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xba, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xba, 4) | inferred |
| 133 | 0x48dd2c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xbb, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xbb, 4) | inferred |
| 134 | 0x48dd2c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xba, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xba, 4) | inferred |
| 135 | 0x48dd2c | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xbb, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xbb, 4) | inferred |
| 136 | 0x48dd2c | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xba, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xba, 4) | inferred |
| 137 | 0x48dd2c | (unique, 0x10000162, 8) = indirect((unique, 0x1000015a, 8), (const, 0xbb, 4)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0xbb, 4) | inferred |
| 138 | 0x48dd2c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xba, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xba, 4) | inferred |
| 139 | 0x48dd2c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xbb, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xbb, 4) | inferred |
| 140 | 0x48dd2c | (unique, 0x10000008, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 141 | 0x48dd2c | (ram, 0x9eac28, 1) = subpiece((unique, 0x10000143, 8), (const, 0x0, 4)) | (ram, 0x9eac28, 1) | (unique, 0x10000143, 8), (const, 0x0, 4) | inferred |
| 142 | 0x48dd2c | (ram, 0x9eac29, 1) = subpiece((unique, 0x10000143, 8), (const, 0x1, 4)) | (ram, 0x9eac29, 1) | (unique, 0x10000143, 8), (const, 0x1, 4) | inferred |
| 143 | 0x48dd2c | (ram, 0x9eac2a, 1) = subpiece((unique, 0x10000143, 8), (const, 0x2, 4)) | (ram, 0x9eac2a, 1) | (unique, 0x10000143, 8), (const, 0x2, 4) | inferred |
| 144 | 0x48dd2c | (ram, 0x9eac2b, 1) = subpiece((unique, 0x10000143, 8), (const, 0x3, 4)) | (ram, 0x9eac2b, 1) | (unique, 0x10000143, 8), (const, 0x3, 4) | inferred |
| 145 | 0x48dd2c | (ram, 0x9eac2c, 1) = subpiece((unique, 0x10000143, 8), (const, 0x4, 4)) | (ram, 0x9eac2c, 1) | (unique, 0x10000143, 8), (const, 0x4, 4) | inferred |
| 146 | 0x48dd2c | (ram, 0x9eac2d, 1) = subpiece((unique, 0x10000143, 8), (const, 0x5, 4)) | (ram, 0x9eac2d, 1) | (unique, 0x10000143, 8), (const, 0x5, 4) | inferred |
| 147 | 0x48dd2c | (ram, 0x9eac2e, 2) = subpiece((unique, 0x10000143, 8), (const, 0x6, 4)) | (ram, 0x9eac2e, 2) | (unique, 0x10000143, 8), (const, 0x6, 4) | inferred |
| 148 | 0x48dd2c | (unique, 0x10000103, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 149 | 0x48dd2c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x1000010b, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 150 | 0x48dd2c | (unique, 0x10000113, 8) = ptrsub((unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0x10000113, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 151 | 0x48dd2c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x3, 8)) | (unique, 0x1000011b, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | inferred |
| 152 | 0x48dd2c | (unique, 0x10000123, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x10000123, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 153 | 0x48dd2c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x5, 8)) | (unique, 0x1000012b, 8) | (unique, 0x24100, 8), (const, 0x5, 8) | inferred |
| 154 | 0x48dd2c | (unique, 0x10000133, 8) = ptrsub((unique, 0x24100, 8), (const, 0x6, 8)) | (unique, 0x10000133, 8) | (unique, 0x24100, 8), (const, 0x6, 8) | inferred |
| 155 | 0x48dd2c | *((unique, 0x1000010b, 8)) = (unique, 0x10000153, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x10000153, 1) | exact |
| 156 | 0x48dd2c | *((unique, 0x10000113, 8)) = (unique, 0x10000154, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x10000154, 1) | exact |
| 157 | 0x48dd2c | *((unique, 0x1000011b, 8)) = (unique, 0x10000155, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x10000155, 1) | exact |
| 158 | 0x48dd2c | *((unique, 0x10000123, 8)) = (unique, 0x10000156, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x10000156, 1) | exact |
| 159 | 0x48dd2c | *((unique, 0x1000012b, 8)) = (unique, 0x10000157, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x10000157, 1) | exact |
| 160 | 0x48dd2c | *((unique, 0x10000133, 8)) = (unique, 0x10000158, 2) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x10000158, 2) | exact |
| 161 | 0x48dd2c | (unique, 0x1000014b, 8) = copy((ram, 0x9eac28, 8)) | (unique, 0x1000014b, 8) | (ram, 0x9eac28, 8) | inferred |
| 162 | 0x48dd2c | (unique, 0x10000153, 1) = copy((ram, 0x9eac29, 1)) | (unique, 0x10000153, 1) | (ram, 0x9eac29, 1) | inferred |
| 163 | 0x48dd2c | (unique, 0x10000154, 1) = copy((ram, 0x9eac2a, 1)) | (unique, 0x10000154, 1) | (ram, 0x9eac2a, 1) | inferred |
| 164 | 0x48dd2c | (unique, 0x10000155, 1) = copy((ram, 0x9eac2b, 1)) | (unique, 0x10000155, 1) | (ram, 0x9eac2b, 1) | inferred |
| 165 | 0x48dd2c | (unique, 0x10000156, 1) = copy((ram, 0x9eac2c, 1)) | (unique, 0x10000156, 1) | (ram, 0x9eac2c, 1) | inferred |
| 166 | 0x48dd2c | (unique, 0x10000157, 1) = copy((ram, 0x9eac2d, 1)) | (unique, 0x10000157, 1) | (ram, 0x9eac2d, 1) | inferred |
| 167 | 0x48dd2c | (unique, 0x10000158, 2) = copy((ram, 0x9eac2e, 2)) | (unique, 0x10000158, 2) | (ram, 0x9eac2e, 2) | inferred |
| 168 | 0x48dd2c | (unique, 0x1000015a, 8) = copy((unique, 0x1000014b, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000014b, 8) | inferred |
| 169 | 0x48dd2c | (ram, 0x9eac28, 8) = copy((unique, 0x10000162, 8)) | (ram, 0x9eac28, 8) | (unique, 0x10000162, 8) | inferred |
| 170 | 0x48dd30 | (unique, 0x100000c5, 1) = int_notequal((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 1) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 171 | 0x48dd30 | if ((unique, 0x100000c5, 1)) goto (ram, 0x48dc98, 1) |  | (ram, 0x48dc98, 1), (unique, 0x100000c5, 1) | inferred |
| 172 | 0x48dd30 | (unique, 0x100000bd, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (unique, 0x100000bd, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 173 | 0x48dd30 | (unique, 0x100000c6, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (unique, 0x100000c6, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 174 | 0x48dd30 | (unique, 0x100000ca, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (unique, 0x100000ca, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 175 | 0x48dd30 | (unique, 0x100000d2, 8) = phi((ram, 0x9eac28, 8), (ram, 0x9eac28, 8)) | (unique, 0x100000d2, 8) | (ram, 0x9eac28, 8), (ram, 0x9eac28, 8) | inferred |
| 176 | 0x48dd30 | (unique, 0x100000da, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (unique, 0x100000da, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 177 | 0x48dd38 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 178 | 0x48dd38 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0xb4, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0xb4, 4) | inferred |
| 179 | 0x48dd38 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0xb4, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0xb4, 4) | inferred |
| 180 | 0x48dd38 | (ram, 0x9eac28, 8) = indirect((ram, 0x9eac28, 8), (const, 0xb4, 4)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8), (const, 0xb4, 4) | inferred |
| 181 | 0x48dd38 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0xb4, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0xb4, 4) | inferred |
| 182 | 0x48dd38 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x48dd38 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (register, 0x4048, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (register, 0x4048, 8) | exact |
| 184 | 0x48dd38 | (unique, 0x1000017a, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000ad, 8) | inferred |
| 185 | 0x48dd38 | (unique, 0xe300, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xe300, 8) | (unique, 0x10000182, 8) | inferred |
| 186 | 0x48dd3c | return  |  | (const, 0x0, 8) | inferred |
| 187 | 0x48dd3c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 188 | 0x48dd3c | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 189 | 0x48dd3c | (ram, 0x9eac28, 8) = copy((ram, 0x9eac28, 8)) | (ram, 0x9eac28, 8) | (ram, 0x9eac28, 8) | inferred |
| 190 | 0x48dd3c | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x48dc74\n0x48dc90"]
    BB1["Block 1\n0x48dcac\n0x48dcbc"]
    BB2["Block 2\n0x48dcc0\n0x48dccc"]
    BB3["Block 3\n0x48dcd0\n0x48dcd4"]
    BB4["Block 4\n0x48dd38\n0x48dd3c"]
    BB5["Block 5\n0x48dcd8\n0x48dcdc"]
    BB6["Block 6\n0x48dce0\n0x48dcec"]
    BB7["Block 7\n0x48dcf0\n0x48dd24"]
    BB8["Block 8\n0x48dca8\n0x48dca8"]
    BB9["Block 9\n0x48dd28\n0x48dd30"]
    BB10["Block 10\n0x48dd30\n0x48dd30"]
    BB11["Block 11\n0x48dc98\n0x48dca4"]
    BB12["Block 12\n0x48dca8\n0x48dca8"]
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
    BB7 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48dc74 | 0x48dc90 | 0 | 2 |
| 1 | 0x48dcac | 0x48dcbc | 1 | 1 |
| 2 | 0x48dcc0 | 0x48dccc | 2 | 2 |
| 3 | 0x48dcd0 | 0x48dcd4 | 1 | 2 |
| 4 | 0x48dd38 | 0x48dd3c | 1 | 0 |
| 5 | 0x48dcd8 | 0x48dcdc | 1 | 1 |
| 6 | 0x48dce0 | 0x48dcec | 2 | 2 |
| 7 | 0x48dcf0 | 0x48dd24 | 1 | 2 |
| 8 | 0x48dca8 | 0x48dca8 | 1 | 0 |
| 9 | 0x48dd28 | 0x48dd30 | 1 | 1 |
| 10 | 0x48dd30 | 0x48dd30 | 2 | 2 |
| 11 | 0x48dc98 | 0x48dca4 | 1 | 1 |
| 12 | 0x48dca8 | 0x48dca8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x48dc74\n0x48dc93"]
    BB1["Block 1\n0x48dc94\n0x48dc97"]
    BB2["Block 2\n0x48dc98\n0x48dca7"]
    BB3["Block 3\n0x48dca8\n0x48dcab"]
    BB4["Block 4\n0x48dcac\n0x48dcbf"]
    BB5["Block 5\n0x48dcc0\n0x48dccf"]
    BB6["Block 6\n0x48dcd0\n0x48dcd7"]
    BB7["Block 7\n0x48dcd8\n0x48dcdf"]
    BB8["Block 8\n0x48dce0\n0x48dcef"]
    BB9["Block 9\n0x48dcf0\n0x48dd27"]
    BB10["Block 10\n0x48dd28\n0x48dd33"]
    BB11["Block 11\n0x48dd34\n0x48dd37"]
    BB12["Block 12\n0x48dd38\n0x48dd3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48dc74 | 0x48dc93 | 8 |
| 1 | 0x48dc94 | 0x48dc97 | 1 |
| 2 | 0x48dc98 | 0x48dca7 | 4 |
| 3 | 0x48dca8 | 0x48dcab | 1 |
| 4 | 0x48dcac | 0x48dcbf | 5 |
| 5 | 0x48dcc0 | 0x48dccf | 4 |
| 6 | 0x48dcd0 | 0x48dcd7 | 2 |
| 7 | 0x48dcd8 | 0x48dcdf | 2 |
| 8 | 0x48dce0 | 0x48dcef | 4 |
| 9 | 0x48dcf0 | 0x48dd27 | 14 |
| 10 | 0x48dd28 | 0x48dd33 | 3 |
| 11 | 0x48dd34 | 0x48dd37 | 1 |
| 12 | 0x48dd38 | 0x48dd3f | 2 |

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
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | envScaleX | float |
| parameter | pMaterial | RpMaterial * |
| parameter | envScaleY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870630` | — | — | INDIRECTION | No | Yes |
| `0x8aefa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomCarEnvMapPipeline::SetFxEnvScale | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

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

