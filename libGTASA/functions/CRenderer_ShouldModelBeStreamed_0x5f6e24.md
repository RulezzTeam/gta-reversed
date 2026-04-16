# Function: `ShouldModelBeStreamed`

> **Qualified Name:** `CRenderer::ShouldModelBeStreamed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6e24` |
| **Signature** | `bool ShouldModelBeStreamed(CEntity * pEntity, CVector * posn, float farPlane)` |
| **Return Type** | `bool` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x5f6e24` .. `0x5f6f2b` |

## Function Metadata

**Comment:**

Renderer.cpp:2665
DWARF DIE: a85d3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6e24
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: bool ShouldModelBeStreamed(CEntity * pEntity, CVector * posn, float farPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint8 * | uint8
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:2665
   DWARF DIE: a85d3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRenderer::ShouldModelBeStreamed(CEntity *pEntity,CVector *posn,float farPlane)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  uint uVar3;
  CMatrix *pCVar5;
  CBaseModelInfo *pCVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  uint8 *puVar4;
  
                    /* Unresolved local var: CTimeInfo * pTimeInfo@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector distV@[???] */
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
  if ((pEntity->m_areaCode == AREA_EVERYWHERE) || (CGame::currArea == pEntity->m_areaCode)) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar6 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
    uVar3 = (*pCVar6->_vptr_CBaseModelInfo[6])(pCVar6);
    puVar4 = (uint8 *)(ulong)uVar3;
    if ((puVar4 == (uint8 *)0x0) || (bVar2 = CClock::GetIsTimeInRange(*puVar4,puVar4[1]), bVar2)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      pCVar1 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      uVar8 = (posn->super_RwV3d).y;
      uVar10 = (posn->super_RwV3d).z;
      uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar7 = (pCVar1->m_translate).super_RwV3d.x - (posn->super_RwV3d).x;
      fVar9 = (float)uVar12 - (float)uVar8;
      fVar11 = (float)((ulong)uVar12 >> 0x20) - (float)uVar10;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar7 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11);
      if (fVar7 <= (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                   super_CBoundingBox).m_sphereBound.m_fRadius + farPlane) {
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
        return fVar7 < pCVar6->m_lodDistance * TheCamera.LODDistMultiplier;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f6e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f6e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 3 | `0x5f6e48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f6e4c` | **CBRANCH** | `` | `(ram, 0x5f6e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f6e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 6 | `0x5f6e60` | **CBRANCH** | `` | `(ram, 0x5f6ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f6e68` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x5f6e68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5f6e68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f6e70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x5f6e70` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f6e70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5f6e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 14 | `0x5f6e74` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f6e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5f6e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5f6e80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x5f6e80` | **INT_ZEXT** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5f6e80` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f6e80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f6e80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 22 | `0x5f6e84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x5f6e84` | **CBRANCH** | `` | `(ram, 0x5f6e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5f6e88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5f6e88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5f6e8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 27 | `0x5f6e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 28 | `0x5f6e90` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f6e90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f6e94` | **CBRANCH** | `` | `(ram, 0x5f6ef4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f6e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5f6e98` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5f6e98` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f6e98` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f6e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f6e9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x5f6e9c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x5f6e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5f6ea0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f6ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f6ea4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 42 | `0x5f6ea4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f6ea4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f6ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f6eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5f6eb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5f6eb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018f, 8), (unique, 0x10000197, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f6eb0` | **COPY** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x5f6eb0` | **COPY** | `(unique, 0x10000197, 8)` | `(unique, 0x100001a7, 8)` | Direct copy/assignment of a value |
| 50 | `0x5f6eb0` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x5f6eb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x5f6eb4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f6eb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000047, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5f6eb8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f6eb8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f6eb8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f6eb8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f6eb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 59 | `0x5f6eb8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 60 | `0x5f6ebc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 61 | `0x5f6ebc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f6ebc` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f6ebc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f6ec0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 65 | `0x5f6ec0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f6ec0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5f6ec0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f6ec0` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x5f6ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5f6ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f6ec8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 72 | `0x5f6ecc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100001b7, 4)` | Floating-point subtraction |
| 73 | `0x5f6ecc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100001c3, 4)` | Floating-point subtraction |
| 74 | `0x5f6ecc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x5f6ecc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000187, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5f6ecc` | **INT_RIGHT** | `(unique, 0x10000187, 8)` | `(unique, 0x100001bb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x5f6ecc` | **CAST** | `(unique, 0x100001b7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 78 | `0x5f6ecc` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 79 | `0x5f6ecc` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 80 | `0x5f6ed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5f6ed0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5f6ed0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000011f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5f6ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5f6ed4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x5f6ed4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 86 | `0x5f6ed8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x5f6ed8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x5f6ee0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 89 | `0x5f6ee4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 90 | `0x5f6ee8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 91 | `0x5f6ef0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 92 | `0x5f6ef0` | **CBRANCH** | `` | `(ram, 0x5f6f0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5f6ef4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5f6ef4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5f6ef8` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 96 | `0x5f6ef8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 97 | `0x5f6f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x5f6f08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x5f6f08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 100 | `0x5f6f08` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 101 | `0x5f6f08` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 102 | `0x5f6f08` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 103 | `0x5f6f08` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 104 | `0x5f6f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x5f6f10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x5f6f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f6f1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 108 | `0x5f6f24` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| farPlane | (register, 0x5000, 4) | ? | — | 197 | 197 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 745 | 781 | 36 |
| uVar3 | (register, 0x4000, 4) | ? | — | 81 | 440 | 359 |
| bVar2 | (register, 0x4000, 1) | ? | — | 91 | 96 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 355 | 751 | 396 |
| pCVar1 | (unique, 0x1000018f, 8) | ? | — | 355 | 787 | 432 |
| pCVar1 | (unique, 0x10000197, 8) | ? | — | 355 | 788 | 433 |
| fVar7 | (register, 0x5000, 4) | ? | — | 159 | 180 | 21 |
| fVar7 | (register, 0x5000, 4) | ? | — | 192 | 279 | 87 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 73 | 765 | 692 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 98 | 746 | 648 |
| puVar4 | (register, 0x4000, 8) | ? | — | 82 | 789 | 707 |
| fVar11 | (register, 0x5024, 4) | ? | — | 165 | 176 | 11 |
| uVar10 | (register, 0x5024, 4) | ? | — | 785 | 794 | 9 |
| fVar9 | (register, 0x5020, 4) | ? | — | 164 | 175 | 11 |
| uVar8 | (register, 0x5020, 4) | ? | — | 784 | 792 | 8 |
| uVar12 | (register, 0x5060, 8) | ? | — | 153 | 793 | 640 |
| pEntity | (register, 0x4000, 8) | ? | — | 737 | 743 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| farPlane | float | 1 |
| posn | CVector * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f6eb0 | PTRSUB@0x5f6ebc, PTRSUB@0x5f6ec0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 50

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6e24 | — |
| block_1 | BlockNode | B1 | 0x5f6e50 | — |
| block_2 | BlockNode | B2 | 0x5f6e64 | — |
| block_3 | BlockNode | B3 | 0x5f6e88 | — |
| block_4 | BlockNode | B4 | 0x5f6e98 | — |
| block_5 | BlockNode | B5 | 0x5f6eb0 | — |
| block_6 | BlockNode | B6 | 0x5f6eb0 | — |
| block_7 | BlockNode | B7 | 0x5f6ef8 | — |
| block_8 | BlockNode | B8 | 0x5f6ef4 | — |
| stmt_0 | StmtNode | load | 0x5f6e3c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f6e3c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f6e48 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f6e48 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5f6e4c | 4 |
| expr_9 | ExprNode | None (ram, 0x5f6e64, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f6e5c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5f6e60 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f6ef4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5f6e68 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f6e68 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f6e68 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f6e70 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f6e70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f6e70 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x5f6e74 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f6e74 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5f6e7c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f6e7c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5f6e80 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f6e80 | 18 |
| expr_37 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f6e80 | 19 |
| expr_39 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x51, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f6e80 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f6e80 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f6e84 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5f6e84 | 23 |
| expr_47 | ExprNode | None (ram, 0x5f6e98, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f6e88 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5f6e88 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5f6e8c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | call | 0x5f6e90 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_56 | StmtNode | assignment | 0x5f6e90 | 28 |
| expr_57 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f6e90 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5f6e94 | 30 |
| expr_61 | ExprNode | None (ram, 0x5f6ef4, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5f6e98 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f6e98 | 32 |
| expr_65 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f6e98 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f6e98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f6e98 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5f6e9c | 36 |
| expr_73 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f6e9c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f6e9c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f6ea0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f6ea0 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5f6ea4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f6ea4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f6ea4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f6ea8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f6eac | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5f6eb0 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f6eb0 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f6eb0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f6eb0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f6eb0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5f6eb4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f6eb4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f6eb4 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000047, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x5f6eb8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f6eb8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f6eb8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f6eb8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5f6eb8 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5f6eb8 | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5f6ebc | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f6ebc | 61 |
| expr_123 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f6ebc | 62 |
| expr_125 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f6ebc | 63 |
| expr_127 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5f6ec0 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f6ec0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f6ec0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f6ec0 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f6ec0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001af, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5f6ec4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f6ec4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f6ec8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f6ecc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x100001b7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f6ecc | 73 |
| expr_147 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x100001c3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f6ecc | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f6ecc | 75 |
| expr_151 | ExprNode | (register, 0x5064, 4) (unique, 0x10000187, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f6ecc | 76 |
| expr_153 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100001bb, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f6ecc | 77 |
| expr_155 | ExprNode | (unique, 0x100001b7, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f6ecc | 78 |
| expr_157 | ExprNode | (unique, 0x100001bb, 8) (register, 0x5060, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f6ecc | 79 |
| expr_159 | ExprNode | (unique, 0x100001c3, 4) (register, 0x5024, 4) | — | — |
| stmt_160 | StmtNode | load | 0x5f6ed0 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f6ed0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f6ed0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000011f, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f6ed0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f6ed4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f6ed4 | 85 |
| expr_171 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f6ed8 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f6ed8 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f6ee0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f6ee4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f6ee8 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f6ef0 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5f6ef0 | 92 |
| expr_185 | ExprNode | None (ram, 0x5f6f0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f6ef4 | 93 |
| expr_187 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f6ef4 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f6ef8 | 95 |
| expr_191 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f6ef8 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_194 | StmtNode | return | 0x5f6f08 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f6f08 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f6f08 | 99 |
| expr_199 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f6f08 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f6f08 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f6f08 | 102 |
| expr_205 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f6f08 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_208 | StmtNode | return | 0x5f6f08 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | load | 0x5f6f10 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f6f10 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f6f1c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f6f24 | 108 |
| expr_217 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f6e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f6e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 2 | 0x5f6e48 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 3 | 0x5f6e48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5f6e4c | if ((register, 0x108, 1)) goto (ram, 0x5f6e64, 1) |  | (ram, 0x5f6e64, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5f6e5c | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 6 | 0x5f6e60 | if ((register, 0x108, 1)) goto (ram, 0x5f6ef4, 1) |  | (ram, 0x5f6ef4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5f6e68 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x5f6e68 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x5f6e68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 10 | 0x5f6e70 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x5f6e70 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x5f6e70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5f6e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 14 | 0x5f6e74 | (unique, 0x100000d7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f6e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5f6e7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5f6e80 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x5f6e80 | (unique, 0x1000019f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000019f, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x5f6e80 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x51, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x51, 4) | inferred |
| 20 | 0x5f6e80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x51, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x51, 4) | inferred |
| 21 | 0x5f6e80 | (register, 0x4000, 8) = cast((unique, 0x1000019f, 8)) | (register, 0x4000, 8) | (unique, 0x1000019f, 8) | inferred |
| 22 | 0x5f6e84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f6e84 | if ((unique, 0x31600, 1)) goto (ram, 0x5f6e98, 1) |  | (ram, 0x5f6e98, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x5f6e88 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x5f6e88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5f6e8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 27 | 0x5f6e90 | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 28 | 0x5f6e90 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x5b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x5b, 4) | inferred |
| 29 | 0x5f6e90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5b, 4) | inferred |
| 30 | 0x5f6e94 | if ((register, 0x4000, 1)) goto (ram, 0x5f6ef4, 1) |  | (ram, 0x5f6ef4, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x5f6e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5f6e98 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 33 | 0x5f6e98 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 34 | 0x5f6e98 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5f6e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x18, 8) | inferred |
| 36 | 0x5f6e9c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x5f6e9c | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 38 | 0x5f6e9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 39 | 0x5f6ea0 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f6ea0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5f6ea4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 42 | 0x5f6ea4 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f6ea4 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f6ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x5f6eac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f6eb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5f6eb0 | (unique, 0x3b500, 8) = phi((unique, 0x1000018f, 8), (unique, 0x10000197, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | inferred |
| 48 | 0x5f6eb0 | (unique, 0x1000018f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x5f6eb0 | (unique, 0x10000197, 8) = copy((unique, 0x100001a7, 8)) | (unique, 0x10000197, 8) | (unique, 0x100001a7, 8) | inferred |
| 50 | 0x5f6eb0 | (unique, 0x100001a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x5f6eb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x5f6eb4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 53 | 0x5f6eb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000047, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5f6eb8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f6eb8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x4, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x4, 8) | inferred |
| 56 | 0x5f6eb8 | (unique, 0x10000177, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f6eb8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5f6eb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 59 | 0x5f6eb8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 60 | 0x5f6ebc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 61 | 0x5f6ebc | (unique, 0x100000b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f6ebc | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5f6ebc | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5f6ec0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 65 | 0x5f6ec0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5f6ec0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5f6ec0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5f6ec0 | (unique, 0x100001af, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001af, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x5f6ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5f6ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 71 | 0x5f6ec8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x5f6ecc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x100001b7, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100001b7, 4) | inferred |
| 73 | 0x5f6ecc | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x100001c3, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100001c3, 4) | inferred |
| 74 | 0x5f6ecc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 75 | 0x5f6ecc | (register, 0x5064, 4) = subpiece((unique, 0x10000187, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000187, 8), (const, 0x0, 4) | inferred |
| 76 | 0x5f6ecc | (unique, 0x10000187, 8) = int_right((unique, 0x100001bb, 8), (const, 0x20, 4)) | (unique, 0x10000187, 8) | (unique, 0x100001bb, 8), (const, 0x20, 4) | inferred |
| 77 | 0x5f6ecc | (unique, 0x100001b7, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001b7, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x5f6ecc | (unique, 0x100001bb, 8) = cast((register, 0x5060, 8)) | (unique, 0x100001bb, 8) | (register, 0x5060, 8) | inferred |
| 79 | 0x5f6ecc | (unique, 0x100001c3, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001c3, 4) | (register, 0x5024, 4) | inferred |
| 80 | 0x5f6ed0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5f6ed0 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5f6ed0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x18, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000011f, 8), (const, 0x18, 8) | inferred |
| 83 | 0x5f6ed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0xc, 8) | inferred |
| 84 | 0x5f6ed4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x5f6ed4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 86 | 0x5f6ed8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x5f6ed8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x5f6ee0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 89 | 0x5f6ee4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 90 | 0x5f6ee8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x5f6ef0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x5f6ef0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f6f0c, 1) |  | (ram, 0x5f6f0c, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x5f6ef4 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 94 | 0x5f6ef4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 95 | 0x5f6ef8 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 96 | 0x5f6ef8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 97 | 0x5f6f08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x5f6f08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x5f6f08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 100 | 0x5f6f08 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 101 | 0x5f6f08 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 102 | 0x5f6f08 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 103 | 0x5f6f08 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 104 | 0x5f6f08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x5f6f10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x5f6f10 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 107 | 0x5f6f1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xcba9c4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcba9c4, 4) | inferred |
| 108 | 0x5f6f24 | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6e24\n0x5f6e4c"]
    BB1["Block 1\n0x5f6e50\n0x5f6e60"]
    BB2["Block 2\n0x5f6e64\n0x5f6e84"]
    BB3["Block 3\n0x5f6e88\n0x5f6e94"]
    BB4["Block 4\n0x5f6e98\n0x5f6eb0"]
    BB5["Block 5\n0x5f6eb0\n0x5f6eb0"]
    BB6["Block 6\n0x5f6eb0\n0x5f6ef0"]
    BB7["Block 7\n0x5f6ef8\n0x5f6f28"]
    BB8["Block 8\n0x5f6ef4\n0x5f6f08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6e24 | 0x5f6e4c | 0 | 2 |
| 1 | 0x5f6e50 | 0x5f6e60 | 1 | 2 |
| 2 | 0x5f6e64 | 0x5f6e84 | 2 | 2 |
| 3 | 0x5f6e88 | 0x5f6e94 | 1 | 2 |
| 4 | 0x5f6e98 | 0x5f6eb0 | 2 | 2 |
| 5 | 0x5f6eb0 | 0x5f6eb0 | 1 | 1 |
| 6 | 0x5f6eb0 | 0x5f6ef0 | 2 | 2 |
| 7 | 0x5f6ef8 | 0x5f6f28 | 1 | 0 |
| 8 | 0x5f6ef4 | 0x5f6f08 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6e24\n0x5f6e4f"]
    BB1["Block 1\n0x5f6e50\n0x5f6e63"]
    BB2["Block 2\n0x5f6e64\n0x5f6e87"]
    BB3["Block 3\n0x5f6e88\n0x5f6e97"]
    BB4["Block 4\n0x5f6e98\n0x5f6ef3"]
    BB5["Block 5\n0x5f6ef4\n0x5f6ef7"]
    BB6["Block 6\n0x5f6ef8\n0x5f6f0b"]
    BB7["Block 7\n0x5f6f0c\n0x5f6f2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6e24 | 0x5f6e4f | 11 |
| 1 | 0x5f6e50 | 0x5f6e63 | 5 |
| 2 | 0x5f6e64 | 0x5f6e87 | 9 |
| 3 | 0x5f6e88 | 0x5f6e97 | 4 |
| 4 | 0x5f6e98 | 0x5f6ef3 | 23 |
| 5 | 0x5f6ef4 | 0x5f6ef7 | 1 |
| 6 | 0x5f6ef8 | 0x5f6f0b | 5 |
| 7 | 0x5f6f0c | 0x5f6f2b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | farPlane | float |
| parameter | posn | CVector * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldModelBeStreamed["ShouldModelBeStreamed"]
    ScanPtrList_RequestModels_caller["ScanPtrList_RequestModels"]
    ScanPtrList_RequestModels_caller --> ShouldModelBeStreamed
    ScanSectorList_RequestModels_caller["ScanSectorList_RequestModels"]
    ScanSectorList_RequestModels_caller --> ShouldModelBeStreamed
    ShouldModelBeStreamed_caller["ShouldModelBeStreamed"]
    ShouldModelBeStreamed_caller --> ShouldModelBeStreamed
    None_callee[""]
    ShouldModelBeStreamed --->|"indirect"| None_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    ShouldModelBeStreamed -->|"call"| GetIsTimeInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanPtrList_RequestModels` | `CRenderer` | `0x5f6d9c` |
| `ScanSectorList_RequestModels` | `CRenderer` | `0x5f6be0` |
| `ShouldModelBeStreamed` | `CRenderer` | `0x326290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f6e80` | Yes | No |  |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x5f6e90` | No | Yes | GetIsTimeInRange |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441f8` | — | — | DATA | No | Yes |
| `0x32629c` | CRenderer::ShouldModelBeStreamed | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8794e8` | — | — | INDIRECTION | No | Yes |
| `0x8d3658` | — | — | DATA | No | Yes |
| `0x5f6c94` | CRenderer::ScanSectorList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6cf8` | CRenderer::ScanSectorList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6d68` | CRenderer::ScanSectorList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6df8` | CRenderer::ScanPtrList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::ShouldModelBeStreamed | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

