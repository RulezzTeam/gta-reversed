# Function: `DeleteLeastUsedEntityRwObject`

> **Qualified Name:** `CStreaming::DeleteLeastUsedEntityRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49825c` |
| **Signature** | `bool DeleteLeastUsedEntityRwObject(bool bVisibleOnly, uint32 ignoreFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x49825c` .. `0x4984ef` |

## Function Metadata

**Comment:**

streaming.cpp:4195
DWARF DIE: 48c9ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49825c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool DeleteLeastUsedEntityRwObject(bool bVisibleOnly, uint32 ignoreFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: CMatrix * | CMatrix
 * TYPE: CLinkList<CEntity_*> * | CLinkList<CEntity_*>
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:4195
   DWARF DIE: 48c9ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::DeleteLeastUsedEntityRwObject(bool bVisibleOnly,uint32 ignoreFlags)

{
  CEntity *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CEntity *pCVar4;
  short sVar5;
  bool bVar6;
  CPlayerPed *pCVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  CLinkList<CEntity_*> *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: CLink<CEntity_*> * pLastLink@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: float farPlane@[???] */
  pCVar10 = (CLinkList<CEntity_*> *)ms_rwObjectInstances.m_lastLink.m_pPrev;
                    /* Begin: inline CLink<CEntity_*> * GetPrevious(CLink<CEntity_*> * this) */
  pCVar7 = FindPlayerPed(-1);
  if (pCVar10 != &ms_rwObjectInstances) {
    fVar12 = (TheCamera.m_pRwCamera)->farPlane;
    do {
      pCVar4 = (pCVar10->m_firstLink).item;
      pCVar10 = (CLinkList<CEntity_*> *)(pCVar10->m_firstLink).m_pPrev;
      if (((ulong)pCVar4->m_nFlags & 0x2400) == 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CEntity * pLod@[???]
                       Unresolved local var: float lodDist@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CVector distV@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        sVar5 = pCVar4->m_nModelIndex;
        pCVar8 = pCVar4->m_pLod;
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
        pCVar1 = pCVar4;
        if (pCVar8 != (CEntity *)0x0) {
          pCVar1 = pCVar8;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pCVar1->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = &(pCVar1->super_CPlaceable).m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar9->tx;
        }
        pCVar3 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        fVar15 = (pCVar2->m_translate).super_RwV3d.x;
        fVar16 = (pCVar2->m_translate).super_RwV3d.y;
        fVar14 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar18 = (pCVar3->m_translate).super_RwV3d.x;
        fVar13 = (pCVar3->m_translate).super_RwV3d.y;
        fVar17 = (pCVar3->m_translate).super_RwV3d.z;
        fVar11 = CModelInfo::ms_modelInfoPtrs[sVar5]->m_lodDistance * TheCamera.LODDistMultiplier;
        pCVar1 = pCVar4;
        for (; pCVar8 != (CEntity *)0x0; pCVar8 = pCVar8->m_pLod) {
          pCVar1 = pCVar8;
        }
        if (((ulong)pCVar4->m_nFlags & 0x100) != 0) {
          fVar11 = fVar11 * CRenderer::ms_lowLodDistScale;
        }
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
                    /* Begin: inline float GetFadeDistMult(void) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool InList(CStreamingInfo * this) */
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
        if (((((bLoadingScene != false) ||
              ((bVisibleOnly && (bVar6 = CEntity::GetIsOnScreen(pCVar1), !bVar6)))) ||
             ((pCVar4->m_areaCode != AREA_EVERYWHERE && (CGame::currArea != pCVar4->m_areaCode))))
            || ((fVar16 = fVar16 - fVar13, fVar15 = fVar15 - fVar18, fVar14 = fVar14 - fVar17,
                fVar16 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14),
                fVar11 + FadeDistMult * 22.0 + FadeDistMult * 22.0 + 10.0 < fVar16 ||
                (fVar12 + (CModelInfo::ms_modelInfoPtrs[pCVar4->m_nModelIndex]->m_pColModel->
                          super_CBoundingBox).m_sphereBound.m_fRadius < fVar16)))) &&
           (((ms_aInfoForModel[sVar5].m_nextIndex != -1 &&
             ((ms_aInfoForModel[sVar5].m_flags & ignoreFlags) == 0)) &&
            ((((pCVar7 == (CPlayerPed *)0x0 ||
               (((pCVar7->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) ||
              ((pCVar7->super_CPed).m_pEntityStandingOn != pCVar4)) &&
             ((*(pCVar4->super_CPlaceable)._vptr_CPlaceable[9])(pCVar4),
             CModelInfo::ms_modelInfoPtrs[sVar5]->m_numRefs == 0)))))) {
          RemoveModel((int)sVar5);
          return true;
        }
      }
    } while (pCVar10 != &ms_rwObjectInstances);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49825c` | **COPY** | `(unique, 0x10000370, 8)` | `(unique, 0x100003d0, 8)` | Direct copy/assignment of a value |
| 1 | `0x49825c` | **CAST** | `(unique, 0x100003d0, 8)` | `(ram, 0xa72d98, 8)` | Type cast without changing bit representation |
| 2 | `0x4982a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4982a4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4982a4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4982a4` | **INDIRECT** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4982a4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4982a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4982a4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4982a4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4982a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4982a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000370, 8), (unique, 0x100000c1, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4982a8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4982ac` | **CBRANCH** | `` | `(ram, 0x4984ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4982e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4982e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4982f0` | **BRANCH** | `` | `(ram, 0x498494, 1)` | Unconditional jump to target address |
| 17 | `0x4982f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x4982f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4982f4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4982f4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4982f4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4982f4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4982f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4982f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x498304` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x498304` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x498304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x498308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x49830c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x49830c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000398, 8), (unique, 0x100003a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x49830c` | **COPY** | `(unique, 0x10000398, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 32 | `0x49830c` | **COPY** | `(unique, 0x100003a0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 33 | `0x498310` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x498310` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x498310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x498314` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x498314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49831c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49831c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x498320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x498324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x498328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x498328` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000388, 8), (unique, 0x10000390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x498328` | **COPY** | `(unique, 0x10000388, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x498328` | **COPY** | `(unique, 0x10000390, 8)` | `(unique, 0x100003e8, 8)` | Direct copy/assignment of a value |
| 46 | `0x498328` | **CAST** | `(unique, 0x100003e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x49832c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49832c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49832c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x498330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x498334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x498338` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x498338` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000378, 8), (unique, 0x10000380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x498338` | **COPY** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x498338` | **COPY** | `(unique, 0x10000380, 8)` | `(unique, 0x100003f0, 8)` | Direct copy/assignment of a value |
| 56 | `0x498338` | **CAST** | `(unique, 0x100003f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x49833c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 58 | `0x49833c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x49833c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x49833c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x49833c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49833c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49833c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49833c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x498340` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x498340` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x498340` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x498340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x498344` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 70 | `0x498344` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x498344` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x498344` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x498344` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x498344` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x498344` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x498344` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000308, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x498348` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x498348` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x498348` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x498348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x49834c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 82 | `0x498350` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x986368, 4)` | Floating-point multiplication |
| 83 | `0x498358` | **INT_NOTEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x498358` | **CBRANCH** | `` | `(ram, 0x498368, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| 85 | `0x498358` | **MULTIEQUAL** | `(unique, 0x10000096, 8)` | `(unique, 0x100003b0, 8), (unique, 0x100003b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x498358` | **MULTIEQUAL** | `(unique, 0x1000009e, 8)` | `(unique, 0x100003c0, 8), (unique, 0x100003c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x498358` | **COPY** | `(unique, 0x100003b0, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 88 | `0x498358` | **COPY** | `(unique, 0x100003c0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 89 | `0x498360` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x498360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x498364` | **COPY** | `(unique, 0x100003b8, 8)` | `(unique, 0x1000009e, 8)` | Direct copy/assignment of a value |
| 92 | `0x498364` | **COPY** | `(unique, 0x100003c8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 93 | `0x49836c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100003f8, 8), (const, 0x100, 8)` | Bitwise AND |
| 94 | `0x49836c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x49836c` | **CAST** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 96 | `0x498370` | **CBRANCH** | `` | `(ram, 0x498374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x498370` | **COPY** | `(unique, 0x100003a8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 98 | `0x498370` | **COPY** | `(unique, 0x100003ac, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 99 | `0x498374` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x498374` | **CBRANCH** | `` | `(ram, 0x4983ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x498374` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100003a8, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x498378` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x498378` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x498378` | **MULTIEQUAL** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x498378` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x498378` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x498378` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x498378` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x498378` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49837c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 111 | `0x49837c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x49837c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a9, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x49837c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x498380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 115 | `0x498384` | **CBRANCH** | `` | `(ram, 0x4984a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x49838c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x49838c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x49838c` | **PTRADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x49838c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000201, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x498390` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Bitwise AND |
| 121 | `0x498390` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x498394` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x498394` | **CBRANCH** | `` | `(ram, 0x4984a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x49839c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x49839c` | **CBRANCH** | `` | `(ram, 0x4983bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4983a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x4983a4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4983a4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x100001a1, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4983a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4983a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000080, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x4983a8` | **CBRANCH** | `` | `(ram, 0x4983bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4983a8` | **INT_AND** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x4983b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x4983b0` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4983b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4983b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 137 | `0x4983b8` | **CBRANCH** | `` | `(ram, 0x4984a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4983bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 139 | `0x4983bc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4983bc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4983c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x4983c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4983c8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x4983c8` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4983c8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4983c8` | **INDIRECT** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4983c8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4983c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4983c8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4983c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4983c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4983dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 153 | `0x4983dc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4983dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4983e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 156 | `0x4983e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4983e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 158 | `0x4983e4` | **CBRANCH** | `` | `(ram, 0x4984a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4983f0` | **CBRANCH** | `` | `(ram, 0x49840c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4983f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000096, 8)` | Direct function call |
| 161 | `0x4983f4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4983f4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4983f4` | **INDIRECT** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4983f4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4983f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4983f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4983f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4983f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x498408` | **CBRANCH** | `` | `(ram, 0x498378, 1), (unique, 0x100002e3, 1)` | Conditional branch based on boolean condition |
| 170 | `0x498408` | **BOOL_NEGATE** | `(unique, 0x100002e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 171 | `0x49840c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x49840c` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x49840c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x49840c` | **MULTIEQUAL** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (ram, 0xa72d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x49840c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x49840c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x49840c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x49840c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x49840c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x49840c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x498410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 182 | `0x498410` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x498414` | **CBRANCH** | `` | `(ram, 0x49842c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x498424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 185 | `0x498428` | **CBRANCH** | `` | `(ram, 0x498378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x498434` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 187 | `0x498438` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 188 | `0x49843c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x498444` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 190 | `0x498444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x49844c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 192 | `0x498450` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98636c, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| 193 | `0x498458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 194 | `0x498458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x49845c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 196 | `0x498460` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 197 | `0x498464` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 198 | `0x498468` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 199 | `0x498470` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 200 | `0x498470` | **CBRANCH** | `` | `(ram, 0x498378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 201 | `0x498474` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 202 | `0x498474` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x498474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x498478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x498478` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x498478` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x49847c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x49847c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x498480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x498480` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x498480` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100002b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x498480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x498484` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 214 | `0x49848c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 215 | `0x49848c` | **CBRANCH** | `` | `(ram, 0x498378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 216 | `0x498494` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 217 | `0x498494` | **LOAD** | `(unique, 0x100003d8, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 218 | `0x498494` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000370, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x498494` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x498494` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x498494` | **MULTIEQUAL** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (ram, 0xa72d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x498494` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x498494` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x498494` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x498494` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x498494` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x498494` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x498494` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x498494` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x498494` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x498494` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 232 | `0x498498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x498498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x49849c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100003e0, 8), (const, 0x2400, 8)` | Bitwise AND |
| 235 | `0x49849c` | **CAST** | `(unique, 0x100003e0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 236 | `0x4984a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 237 | `0x4984a0` | **CBRANCH** | `` | `(ram, 0x4982f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x4984a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (unique, 0x100000c9, 8)` | Integer inequality comparison (!=) |
| 239 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4984a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4984a4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4984a8` | **CBRANCH** | `` | `(ram, 0x498494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (ram, 0x986368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (ram, 0xa72d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4984ac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4984b0` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 258 | `0x4984b0` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 259 | `0x4984b0` | **COPY** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8)` | Direct copy/assignment of a value |
| 260 | `0x4984b0` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 261 | `0x4984b0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 262 | `0x4984b0` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 263 | `0x4984b0` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 264 | `0x4984b0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 265 | `0x4984dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 266 | `0x4984dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 267 | `0x4984dc` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 268 | `0x4984dc` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 269 | `0x4984dc` | **COPY** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8)` | Direct copy/assignment of a value |
| 270 | `0x4984dc` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 271 | `0x4984dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 272 | `0x4984dc` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 273 | `0x4984dc` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 274 | `0x4984dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 275 | `0x4984dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 276 | `0x4984dc` | **COPY** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4)` | Direct copy/assignment of a value |
| 277 | `0x4984dc` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 278 | `0x4984dc` | **COPY** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8)` | Direct copy/assignment of a value |
| 279 | `0x4984dc` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 280 | `0x4984dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 281 | `0x4984dc` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 282 | `0x4984dc` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 283 | `0x4984dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 284 | `0x4984dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 285 | `0x4984e4` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x10000078, 4)` | Direct function call |
| 286 | `0x4984e4` | **INT_SEXT** | `(unique, 0x10000078, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x4984e4` | **INDIRECT** | `(ram, 0x986368, 4)` | `(ram, 0x986368, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4984e4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4984e4` | **INDIRECT** | `(ram, 0xa72d98, 8)` | `(ram, 0xa72d98, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4984e4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4984e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4984e4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4984e4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4984e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4060, 8) | ? | — | 266 | 2148 | 1882 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 135 | 2263 | 2128 |
| pCVar10 | (unique, 0x10000370, 8) | ? | — | 75 | 2249 | 2174 |
| pCVar10 | (register, 0x40c8, 8) | ? | — | 1197 | 2200 | 1003 |
| fVar11 | (unique, 0x100003a8, 4) | ? | — | 1751 | 2256 | 505 |
| fVar11 | (unique, 0x100003ac, 4) | ? | — | 1751 | 2257 | 506 |
| fVar11 | (register, 0x5000, 4) | ? | — | 367 | 2256 | 1889 |
| fVar11 | (register, 0x5140, 4) | ? | — | 594 | 1751 | 1157 |
| fVar12 | (register, 0x5100, 4) | ? | — | 110 | 646 | 536 |
| fVar13 | (register, 0x5120, 4) | ? | — | 356 | 549 | 193 |
| fVar14 | (register, 0x5040, 4) | ? | — | 577 | 592 | 15 |
| fVar14 | (register, 0x5160, 4) | ? | — | 344 | 577 | 233 |
| fVar15 | (register, 0x5020, 4) | ? | — | 554 | 570 | 16 |
| fVar15 | (register, 0x5180, 4) | ? | — | 332 | 554 | 222 |
| fVar16 | (register, 0x5000, 4) | ? | — | 549 | 559 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 604 | 665 | 61 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 338 | 549 | 211 |
| bVisibleOnly | (register, 0x4000, 1) | ? | — | 501 | 501 | 0 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 362 | 577 | 215 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 350 | 554 | 204 |
| ignoreFlags | (register, 0x4008, 4) | ? | — | 432 | 432 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 870 | 2146 | 1276 |
| pCVar1 | (unique, 0x10000096, 8) | ? | — | 503 | 2038 | 1535 |
| pCVar1 | (unique, 0x10000398, 8) | ? | — | 870 | 2254 | 1384 |
| pCVar1 | (unique, 0x100003a0, 8) | ? | — | 870 | 2255 | 1385 |
| pCVar1 | (unique, 0x100003b0, 8) | ? | — | 2038 | 2258 | 220 |
| pCVar1 | (unique, 0x100003b8, 8) | ? | — | 2038 | 2259 | 221 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 869 | 2155 | 1286 |
| pCVar2 | (unique, 0x10000388, 8) | ? | — | 869 | 2252 | 1383 |
| pCVar2 | (unique, 0x10000390, 8) | ? | — | 869 | 2253 | 1384 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 866 | 2188 | 1322 |
| pCVar3 | (unique, 0x10000378, 8) | ? | — | 866 | 2250 | 1384 |
| pCVar3 | (unique, 0x10000380, 8) | ? | — | 866 | 2251 | 1385 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 121 | 2258 | 2137 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 230 | 2248 | 2018 |
| bVar6 | (register, 0x4000, 1) | ? | — | 503 | 2204 | 1701 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 70 | 2164 | 2094 |
| pCVar8 | (unique, 0x1000009e, 8) | ? | — | 378 | 2259 | 1881 |
| pCVar8 | (unique, 0x100003c0, 8) | ? | — | 2039 | 2260 | 221 |
| pCVar8 | (unique, 0x100003c8, 8) | ? | — | 2039 | 2261 | 222 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 233 | 2260 | 2027 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bVisibleOnly | bool | 1 |
| ignoreFlags | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVisibleOnly | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (register, 0x40c8, 8) | 0x498494 | PTRSUB@0x498494, PTRSUB@0x498494 |
| fVar11 | (register, 0x5140, 4) | 0x498374 | FLOAT_ADD@0x49845c |
| pCVar1 | (unique, 0x3b500, 8) | 0x49830c | PTRSUB@0x498310, PTRSUB@0x49831c |
| pCVar1 | (unique, 0x10000096, 8) | 0x498358 | CALL@0x4983f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x498328 | PTRSUB@0x49833c, PTRSUB@0x49833c, PTRSUB@0x498340 |
| pCVar3 | (unique, 0x3b500, 8) | 0x498338 | PTRSUB@0x498344, PTRSUB@0x498344, PTRSUB@0x498348 |
| pCVar8 | (unique, 0x1000009e, 8) | 0x498358 | INT_NOTEQUAL@0x498358, PTRSUB@0x498360, COPY@0x498364 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 113

## Decompiler AST

Nodes: 621 | Edges: 620

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49825c | — |
| block_1 | BlockNode | B1 | 0x4982b0 | — |
| block_2 | BlockNode | B2 | 0x498494 | — |
| block_3 | BlockNode | B3 | 0x4982f4 | — |
| block_4 | BlockNode | B4 | 0x49830c | — |
| block_5 | BlockNode | B5 | 0x49830c | — |
| block_6 | BlockNode | B6 | 0x498328 | — |
| block_7 | BlockNode | B7 | 0x498328 | — |
| block_8 | BlockNode | B8 | 0x498338 | — |
| block_9 | BlockNode | B9 | 0x498338 | — |
| block_10 | BlockNode | B10 | 0x498358 | — |
| block_11 | BlockNode | B11 | 0x49835c | — |
| block_12 | BlockNode | B12 | 0x498368 | — |
| block_13 | BlockNode | B13 | 0x498370 | — |
| block_14 | BlockNode | B14 | 0x498374 | — |
| block_15 | BlockNode | B15 | 0x4983ec | — |
| block_16 | BlockNode | B16 | 0x4983f4 | — |
| block_17 | BlockNode | B17 | 0x49840c | — |
| block_18 | BlockNode | B18 | 0x498418 | — |
| block_19 | BlockNode | B19 | 0x49842c | — |
| block_20 | BlockNode | B20 | 0x498474 | — |
| block_21 | BlockNode | B21 | 0x498378 | — |
| block_22 | BlockNode | B22 | 0x498388 | — |
| block_23 | BlockNode | B23 | 0x498398 | — |
| block_24 | BlockNode | B24 | 0x4983a0 | — |
| block_25 | BlockNode | B25 | 0x4983ac | — |
| block_26 | BlockNode | B26 | 0x4983bc | — |
| block_27 | BlockNode | B27 | 0x4983e8 | — |
| block_28 | BlockNode | B28 | 0x4984a4 | — |
| block_29 | BlockNode | B29 | 0x4984ac | — |
| stmt_0 | StmtNode | assignment | 0x49825c | 0 |
| expr_1 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49825c | 1 |
| expr_3 | ExprNode | (unique, 0x100003d0, 8) (ram, 0xa72d98, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4982a4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4982a4 | 3 |
| expr_7 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x46, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4982a4 | 4 |
| expr_9 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4982a4 | 5 |
| expr_11 | ExprNode | (ram, 0xa72d98, 8) (ram, 0xa72d98, 8), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4982a4 | 6 |
| expr_13 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4982a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4982a4 | 8 |
| expr_17 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4982a4 | 9 |
| expr_19 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4982a4 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4982a8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x10000370, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4982a8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4982ac | 13 |
| expr_27 | ExprNode | None (ram, 0x4984ac, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4982e0 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4982e0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4982f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x498494, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4982f4 | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4982f4 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4982f4 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4982f4 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4982f4 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4982f4 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_46 | StmtNode | load | 0x4982f8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4982f8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | load | 0x498304 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x498304 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x498304 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x498308 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x49830c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x49830c | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000398, 8), (unique, 0x100003a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49830c | 31 |
| expr_63 | ExprNode | (unique, 0x10000398, 8) (unique, 0x48400, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49830c | 32 |
| expr_65 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | load | 0x498310 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x498310 | 34 |
| expr_69 | ExprNode | (unique, 0x10000111, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x498310 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x498314 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x498314 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49831c | 38 |
| expr_77 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49831c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x498320 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x498324 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x498328 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x498328 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000388, 8), (unique, 0x10000390, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x498328 | 44 |
| expr_89 | ExprNode | (unique, 0x10000388, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x498328 | 45 |
| expr_91 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x498328 | 46 |
| expr_93 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49832c | 47 |
| expr_95 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49832c | 48 |
| expr_97 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49832c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x498330 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x498334 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x498338 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x498338 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000378, 8), (unique, 0x10000380, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x498338 | 54 |
| expr_109 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x498338 | 55 |
| expr_111 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x498338 | 56 |
| expr_113 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x49833c | 57 |
| expr_115 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x49833c | 58 |
| expr_117 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49833c | 59 |
| expr_119 | ExprNode | (unique, 0x10000151, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x49833c | 60 |
| expr_121 | ExprNode | (unique, 0x10000159, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49833c | 61 |
| expr_123 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49833c | 62 |
| expr_125 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49833c | 63 |
| expr_127 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49833c | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x498340 | 65 |
| expr_131 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x498340 | 66 |
| expr_133 | ExprNode | (unique, 0x10000169, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x498340 | 67 |
| expr_135 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x498340 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x498344 | 69 |
| expr_139 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_140 | StmtNode | load | 0x498344 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x498344 | 71 |
| expr_143 | ExprNode | (unique, 0x10000259, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x498344 | 72 |
| expr_145 | ExprNode | (unique, 0x10000261, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x498344 | 73 |
| expr_147 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x498344 | 74 |
| expr_149 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x498344 | 75 |
| expr_151 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x498344 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000308, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x498348 | 77 |
| expr_155 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x498348 | 78 |
| expr_157 | ExprNode | (unique, 0x10000271, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x498348 | 79 |
| expr_159 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x498348 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49834c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x498350 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0x986368, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x498358 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x498358 | 84 |
| expr_169 | ExprNode | None (ram, 0x498368, 1), (unique, 0x100000a6, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x498358 | 85 |
| expr_171 | ExprNode | (unique, 0x10000096, 8) (unique, 0x100003b0, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x498358 | 86 |
| expr_173 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x100003c0, 8), (unique, 0x100003c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x498358 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x498358 | 88 |
| expr_177 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | load | 0x498360 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x498360 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x50, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x498364 | 91 |
| expr_183 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x498364 | 92 |
| expr_185 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49836c | 93 |
| expr_187 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100003f8, 8), (const, 0x100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49836c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49836c | 95 |
| expr_191 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x498370 | 96 |
| expr_193 | ExprNode | None (ram, 0x498374, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x498370 | 97 |
| expr_195 | ExprNode | (unique, 0x100003a8, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x498370 | 98 |
| expr_197 | ExprNode | (unique, 0x100003ac, 4) (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x498374 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72de0, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x498374 | 100 |
| expr_201 | ExprNode | None (ram, 0x4983ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x498374 | 101 |
| expr_203 | ExprNode | (register, 0x5140, 4) (unique, 0x100003a8, 4), (unique, 0x100003ac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x498378 | 102 |
| expr_205 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x498378 | 103 |
| expr_207 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x498378 | 104 |
| expr_209 | ExprNode | (ram, 0xa72d98, 8) (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8)... | — | — |
| stmt_210 | StmtNode | assignment | 0x498378 | 105 |
| expr_211 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)... | — | — |
| stmt_212 | StmtNode | assignment | 0x498378 | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x498378 | 107 |
| expr_215 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x498378 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)... | — | — |
| stmt_218 | StmtNode | assignment | 0x498378 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_220 | StmtNode | load | 0x49837c | 110 |
| expr_221 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49837c | 111 |
| expr_223 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x49837c | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a9, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x49837c | 113 |
| expr_227 | ExprNode | (unique, 0x10000281, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x498380 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x498384 | 115 |
| expr_231 | ExprNode | None (ram, 0x4984a4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x49838c | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49838c | 117 |
| expr_235 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49838c | 118 |
| expr_237 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000b1, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x49838c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000201, 8), (const, 0x6, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x498390 | 120 |
| expr_241 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x498390 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x498394 | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x498394 | 123 |
| expr_247 | ExprNode | None (ram, 0x4984a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x49839c | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x49839c | 125 |
| expr_251 | ExprNode | None (ram, 0x4983bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4983a4 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4983a4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4983a4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100001a1, 8), (const, 0x584, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4983a4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000289, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4983a8 | 130 |
| expr_261 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000080, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x4983a8 | 131 |
| expr_263 | ExprNode | None (ram, 0x4983bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4983a8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4983b0 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4983b0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4983b0 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8), (const, 0x6f8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4983b4 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4983b8 | 137 |
| expr_275 | ExprNode | None (ram, 0x4984a4, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x4983bc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4983bc | 139 |
| expr_279 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4983bc | 140 |
| expr_281 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4983c4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4983c4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4983c8 | 143 |
| expr_287 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4983c8 | 144 |
| expr_289 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x1d7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4983c8 | 145 |
| expr_291 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x1d7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4983c8 | 146 |
| expr_293 | ExprNode | (ram, 0xa72d98, 8) (ram, 0xa72d98, 8), (const, 0x1d7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4983c8 | 147 |
| expr_295 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x1d7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4983c8 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4983c8 | 149 |
| expr_299 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x1d7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4983c8 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x1d7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4983c8 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1d7, 4) | — | — |
| stmt_304 | StmtNode | load | 0x4983dc | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4983dc | 153 |
| expr_307 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4983dc | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_310 | StmtNode | load | 0x4983e0 | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4983e0 | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4983e4 | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_316 | StmtNode | branch | 0x4983e4 | 158 |
| expr_317 | ExprNode | None (ram, 0x4984a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x4983f0 | 159 |
| expr_319 | ExprNode | None (ram, 0x49840c, 1), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | call | 0x4983f4 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x10000096, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4983f4 | 161 |
| expr_323 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (const, 0x1f7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4983f4 | 162 |
| expr_325 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x1f7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4983f4 | 163 |
| expr_327 | ExprNode | (ram, 0xa72d98, 8) (ram, 0xa72d98, 8), (const, 0x1f7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4983f4 | 164 |
| expr_329 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x1f7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4983f4 | 165 |
| expr_331 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4983f4 | 166 |
| expr_333 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x1f7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4983f4 | 167 |
| expr_335 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x1f7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4983f4 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f7, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x498408 | 169 |
| expr_339 | ExprNode | None (ram, 0x498378, 1), (unique, 0x100002e3, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x498408 | 170 |
| expr_341 | ExprNode | (unique, 0x100002e3, 1) (register, 0x4000, 1) | — | — |
| stmt_342 | StmtNode | load | 0x49840c | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x49840c | 172 |
| expr_345 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49840c | 173 |
| expr_347 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49840c | 174 |
| expr_349 | ExprNode | (ram, 0xa72d98, 8) (ram, 0xa72d98, 8), (ram, 0xa72d98, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49840c | 175 |
| expr_351 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x49840c | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49840c | 177 |
| expr_355 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49840c | 178 |
| expr_357 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x49840c | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49840c | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x4b, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x498410 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x498410 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x498414 | 183 |
| expr_367 | ExprNode | None (ram, 0x49842c, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x498424 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x498428 | 185 |
| expr_371 | ExprNode | None (ram, 0x498378, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x498434 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5120, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x498438 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x51e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49843c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x498444 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x498444 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49844c | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x51c0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x498450 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (ram, 0x98636c, 4), (const, 0x41b00000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x498458 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x498458 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49845c | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x498460 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x498464 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x498468 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x498470 | 199 |
| expr_399 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x498470 | 200 |
| expr_401 | ExprNode | None (ram, 0x498378, 1), (unique, 0x2800, 1) | — | — |
| stmt_402 | StmtNode | load | 0x498474 | 201 |
| expr_403 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x498474 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x498474 | 203 |
| expr_407 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_408 | StmtNode | load | 0x498478 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x498478 | 205 |
| expr_411 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x498478 | 206 |
| expr_413 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_414 | StmtNode | load | 0x49847c | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49847c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | load | 0x498480 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x498480 | 210 |
| expr_421 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x498480 | 211 |
| expr_423 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100002b9, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x498480 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000338, 8), (const, 0xc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x498484 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49848c | 214 |
| expr_429 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x49848c | 215 |
| expr_431 | ExprNode | None (ram, 0x498378, 1), (unique, 0x2800, 1) | — | — |
| stmt_432 | StmtNode | load | 0x498494 | 216 |
| expr_433 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_434 | StmtNode | load | 0x498494 | 217 |
| expr_435 | ExprNode | (unique, 0x100003d8, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x498494 | 218 |
| expr_437 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000370, 8), (unique, 0x48700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x498494 | 219 |
| expr_439 | ExprNode | (ram, 0x986368, 4) (ram, 0x986368, 4), (ram, 0x986368, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x498494 | 220 |
| expr_441 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (ram, 0x98636c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x498494 | 221 |
| expr_443 | ExprNode | (ram, 0xa72d98, 8) (ram, 0xa72d98, 8), (ram, 0xa72d98, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x498494 | 222 |
| expr_445 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x498494 | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x498494 | 224 |
| expr_449 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x498494 | 225 |
| expr_451 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x498494 | 226 |
| expr_453 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x498494 | 227 |
| expr_455 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x498494 | 228 |
| expr_457 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x498494 | 229 |
| expr_459 | ExprNode | (unique, 0x100002d1, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x498494 | 230 |
| expr_461 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x498494 | 231 |
| expr_463 | ExprNode | (unique, 0x48700, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_464 | StmtNode | load | 0x498498 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x498498 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x49849c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49825c | (unique, 0x10000370, 8) = copy((unique, 0x100003d0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100003d0, 8) | inferred |
| 1 | 0x49825c | (unique, 0x100003d0, 8) = cast((ram, 0xa72d98, 8)) | (unique, 0x100003d0, 8) | (ram, 0xa72d98, 8) | inferred |
| 2 | 0x4982a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4982a4 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x46, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x46, 4) | inferred |
| 4 | 0x4982a4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x46, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x46, 4) | inferred |
| 5 | 0x4982a4 | (ram, 0xa72d98, 8) = indirect((ram, 0xa72d98, 8), (const, 0x46, 4)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (const, 0x46, 4) | inferred |
| 6 | 0x4982a4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x46, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x46, 4) | inferred |
| 7 | 0x4982a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x46, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x46, 4) | inferred |
| 8 | 0x4982a4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x46, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x46, 4) | inferred |
| 9 | 0x4982a4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x46, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x46, 4) | inferred |
| 10 | 0x4982a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 11 | 0x4982a8 | (register, 0x108, 1) = int_notequal((unique, 0x10000370, 8), (unique, 0x100000c1, 8)) | (register, 0x108, 1) | (unique, 0x10000370, 8), (unique, 0x100000c1, 8) | inferred |
| 12 | 0x4982a8 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 13 | 0x4982ac | if ((register, 0x108, 1)) goto (ram, 0x4984ac, 1) |  | (ram, 0x4984ac, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4982e0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4982e0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 16 | 0x4982f0 | branch((ram, 0x498494, 1)) |  | (ram, 0x498494, 1) | inferred |
| 17 | 0x4982f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x4982f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 19 | 0x4982f4 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x4982f4 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 21 | 0x4982f4 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 22 | 0x4982f4 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 23 | 0x4982f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4982f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x50, 8) | inferred |
| 25 | 0x498304 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x498304 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 27 | 0x498304 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x498308 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49830c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x49830c | (unique, 0x3b500, 8) = phi((unique, 0x10000398, 8), (unique, 0x100003a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000398, 8), (unique, 0x100003a0, 8) | inferred |
| 31 | 0x49830c | (unique, 0x10000398, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000398, 8) | (unique, 0x48400, 8) | inferred |
| 32 | 0x49830c | (unique, 0x100003a0, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003a0, 8) | (register, 0x4048, 8) | inferred |
| 33 | 0x498310 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x498310 | (unique, 0x10000111, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x498310 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x18, 8) | inferred |
| 36 | 0x498314 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x498314 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 38 | 0x49831c | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49831c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 40 | 0x498320 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 41 | 0x498324 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 42 | 0x498328 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x498328 | (unique, 0x3b500, 8) = phi((unique, 0x10000388, 8), (unique, 0x10000390, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000388, 8), (unique, 0x10000390, 8) | inferred |
| 44 | 0x498328 | (unique, 0x10000388, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000388, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x498328 | (unique, 0x10000390, 8) = copy((unique, 0x100003e8, 8)) | (unique, 0x10000390, 8) | (unique, 0x100003e8, 8) | inferred |
| 46 | 0x498328 | (unique, 0x100003e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e8, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x49832c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 48 | 0x49832c | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49832c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 50 | 0x498330 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x498334 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 52 | 0x498338 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x498338 | (unique, 0x3b500, 8) = phi((unique, 0x10000378, 8), (unique, 0x10000380, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000378, 8), (unique, 0x10000380, 8) | inferred |
| 54 | 0x498338 | (unique, 0x10000378, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x498338 | (unique, 0x10000380, 8) = copy((unique, 0x100003f0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100003f0, 8) | inferred |
| 56 | 0x498338 | (unique, 0x100003f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f0, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x49833c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 58 | 0x49833c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x49833c | (unique, 0x10000151, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x49833c | (unique, 0x10000159, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x49833c | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 62 | 0x49833c | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49833c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 64 | 0x49833c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 65 | 0x498340 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x498340 | (unique, 0x10000169, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x498340 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 68 | 0x498340 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (const, 0x8, 8) | inferred |
| 69 | 0x498344 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 70 | 0x498344 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x498344 | (unique, 0x10000259, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x498344 | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x498344 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 74 | 0x498344 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 75 | 0x498344 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 76 | 0x498344 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000308, 8), (const, 0x4, 8) | inferred |
| 77 | 0x498348 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x498348 | (unique, 0x10000271, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x498348 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 80 | 0x498348 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 81 | 0x49834c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (ram, 0xcba9c4, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (ram, 0xcba9c4, 4) | inferred |
| 82 | 0x498350 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (ram, 0x986368, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x986368, 4) | inferred |
| 83 | 0x498358 | (unique, 0x100000a6, 1) = int_notequal((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 1) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 84 | 0x498358 | if ((unique, 0x100000a6, 1)) goto (ram, 0x498368, 1) |  | (ram, 0x498368, 1), (unique, 0x100000a6, 1) | inferred |
| 85 | 0x498358 | (unique, 0x10000096, 8) = phi((unique, 0x100003b0, 8), (unique, 0x100003b8, 8)) | (unique, 0x10000096, 8) | (unique, 0x100003b0, 8), (unique, 0x100003b8, 8) | inferred |
| 86 | 0x498358 | (unique, 0x1000009e, 8) = phi((unique, 0x100003c0, 8), (unique, 0x100003c8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x100003c0, 8), (unique, 0x100003c8, 8) | inferred |
| 87 | 0x498358 | (unique, 0x100003b0, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100003b0, 8) | (unique, 0x48400, 8) | inferred |
| 88 | 0x498358 | (unique, 0x100003c0, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003c0, 8) | (register, 0x4048, 8) | inferred |
| 89 | 0x498360 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x498360 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x50, 8) | inferred |
| 91 | 0x498364 | (unique, 0x100003b8, 8) = copy((unique, 0x1000009e, 8)) | (unique, 0x100003b8, 8) | (unique, 0x1000009e, 8) | inferred |
| 92 | 0x498364 | (unique, 0x100003c8, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003c8, 8) | (register, 0x4048, 8) | inferred |
| 93 | 0x49836c | (unique, 0x7e500, 8) = int_and((unique, 0x100003f8, 8), (const, 0x100, 8)) | (unique, 0x7e500, 8) | (unique, 0x100003f8, 8), (const, 0x100, 8) | inferred |
| 94 | 0x49836c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x49836c | (unique, 0x100003f8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x498370 | if ((register, 0x108, 1)) goto (ram, 0x498374, 1) |  | (ram, 0x498374, 1), (register, 0x108, 1) | inferred |
| 97 | 0x498370 | (unique, 0x100003a8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003a8, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x498370 | (unique, 0x100003ac, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003ac, 4) | (register, 0x5020, 4) | inferred |
| 99 | 0x498374 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 100 | 0x498374 | if ((unique, 0x31500, 1)) goto (ram, 0x4983ec, 1) |  | (ram, 0x4983ec, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x498374 | (register, 0x5140, 4) = phi((unique, 0x100003a8, 4), (unique, 0x100003ac, 4)) | (register, 0x5140, 4) | (unique, 0x100003a8, 4), (unique, 0x100003ac, 4) | inferred |
| 102 | 0x498378 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0... | inferred |
| 103 | 0x498378 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0... | inferred |
| 104 | 0x498378 | (ram, 0xa72d98, 8) = phi((ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0... | inferred |
| 105 | 0x498378 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 106 | 0x498378 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 107 | 0x498378 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 108 | 0x498378 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0... | inferred |
| 109 | 0x498378 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 110 | 0x49837c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 111 | 0x49837c | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 112 | 0x49837c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a9, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 113 | 0x49837c | (unique, 0x10000281, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 114 | 0x498380 | (register, 0x108, 1) = int_notequal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 115 | 0x498384 | if ((register, 0x108, 1)) goto (ram, 0x4984a4, 1) |  | (ram, 0x4984a4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x49838c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x49838c | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 118 | 0x49838c | (unique, 0x10000201, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000b1, 8), (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 119 | 0x49838c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000201, 8), (const, 0x6, 8) | inferred |
| 120 | 0x498390 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 121 | 0x498390 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x498394 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 123 | 0x498394 | if ((unique, 0x31300, 1)) goto (ram, 0x4984a4, 1) |  | (ram, 0x4984a4, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x49839c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x49839c | if ((unique, 0x31600, 1)) goto (ram, 0x4983bc, 1) |  | (ram, 0x4983bc, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x4983a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x4983a4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4983a4 | (unique, 0x10000289, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x584, 8)) | (unique, 0x10000289, 8) | (unique, 0x100001a1, 8), (const, 0x584, 8) | inferred |
| 129 | 0x4983a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x1, 8) | inferred |
| 130 | 0x4983a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000080, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000080, 1), (const, 0x0, 1) | inferred |
| 131 | 0x4983a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4983bc, 1) |  | (ram, 0x4983bc, 1), (unique, 0x30c00, 1) | inferred |
| 132 | 0x4983a8 | (unique, 0x10000080, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 133 | 0x4983b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x4983b0 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4983b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8), (const, 0x6f8, 8) | inferred |
| 136 | 0x4983b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 137 | 0x4983b8 | if ((register, 0x108, 1)) goto (ram, 0x4984a4, 1) |  | (ram, 0x4984a4, 1), (register, 0x108, 1) | inferred |
| 138 | 0x4983bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 139 | 0x4983bc | (unique, 0x100001c1, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4983bc | (unique, 0x100002a1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4983c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x4983c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 143 | 0x4983c8 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 144 | 0x4983c8 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1d7, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1d7, 4) | inferred |
| 145 | 0x4983c8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1d7, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1d7, 4) | inferred |
| 146 | 0x4983c8 | (ram, 0xa72d98, 8) = indirect((ram, 0xa72d98, 8), (const, 0x1d7, 4)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (const, 0x1d7, 4) | inferred |
| 147 | 0x4983c8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1d7, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1d7, 4) | inferred |
| 148 | 0x4983c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d7, 4) | inferred |
| 149 | 0x4983c8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1d7, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1d7, 4) | inferred |
| 150 | 0x4983c8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x1d7, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x1d7, 4) | inferred |
| 151 | 0x4983c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d7, 4) | inferred |
| 152 | 0x4983dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 153 | 0x4983dc | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 154 | 0x4983dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4983e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 156 | 0x4983e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 157 | 0x4983e4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 158 | 0x4983e4 | if ((unique, 0x31300, 1)) goto (ram, 0x4984a4, 1) |  | (ram, 0x4984a4, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x4983f0 | if ((register, 0x4000, 1)) goto (ram, 0x49840c, 1) |  | (ram, 0x49840c, 1), (register, 0x4000, 1) | inferred |
| 160 | 0x4983f4 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000096, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000096, 8) | inferred |
| 161 | 0x4983f4 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1f7, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1f7, 4) | inferred |
| 162 | 0x4983f4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1f7, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1f7, 4) | inferred |
| 163 | 0x4983f4 | (ram, 0xa72d98, 8) = indirect((ram, 0xa72d98, 8), (const, 0x1f7, 4)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (const, 0x1f7, 4) | inferred |
| 164 | 0x4983f4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1f7, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1f7, 4) | inferred |
| 165 | 0x4983f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f7, 4) | inferred |
| 166 | 0x4983f4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1f7, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1f7, 4) | inferred |
| 167 | 0x4983f4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x1f7, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x1f7, 4) | inferred |
| 168 | 0x4983f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f7, 4) | inferred |
| 169 | 0x498408 | if ((unique, 0x100002e3, 1)) goto (ram, 0x498378, 1) |  | (ram, 0x498378, 1), (unique, 0x100002e3, 1) | inferred |
| 170 | 0x498408 | (unique, 0x100002e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002e3, 1) | (register, 0x4000, 1) | inferred |
| 171 | 0x49840c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x49840c | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 173 | 0x49840c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 174 | 0x49840c | (ram, 0xa72d98, 8) = phi((ram, 0xa72d98, 8), (ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (ram, 0xa72d98, 8) | inferred |
| 175 | 0x49840c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 176 | 0x49840c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 177 | 0x49840c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 178 | 0x49840c | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 179 | 0x49840c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 180 | 0x49840c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x4b, 8) | inferred |
| 181 | 0x498410 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 182 | 0x498410 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x498414 | if ((register, 0x108, 1)) goto (ram, 0x49842c, 1) |  | (ram, 0x49842c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x498424 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 185 | 0x498428 | if ((register, 0x108, 1)) goto (ram, 0x498378, 1) |  | (ram, 0x498378, 1), (register, 0x108, 1) | inferred |
| 186 | 0x498434 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5120, 4) | inferred |
| 187 | 0x498438 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 188 | 0x49843c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x498444 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x498444 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x49844c | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 192 | 0x498450 | (register, 0x5020, 4) = float_mult((ram, 0x98636c, 4), (const, 0x41b00000, 4)) | (register, 0x5020, 4) | (ram, 0x98636c, 4), (const, 0x41b00000, 4) | inferred |
| 193 | 0x498458 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 194 | 0x498458 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x49845c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x498460 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 197 | 0x498464 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 198 | 0x498468 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x498470 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x498470 | if ((unique, 0x2800, 1)) goto (ram, 0x498378, 1) |  | (ram, 0x498378, 1), (unique, 0x2800, 1) | inferred |
| 201 | 0x498474 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 202 | 0x498474 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 203 | 0x498474 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 204 | 0x498478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x498478 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 206 | 0x498478 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 207 | 0x49847c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x49847c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 209 | 0x498480 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x498480 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x498480 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x18, 8)) | (unique, 0x10000338, 8) | (unique, 0x100002b9, 8), (const, 0x18, 8) | inferred |
| 212 | 0x498480 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000338, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0xc, 8) | inferred |
| 213 | 0x498484 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x49848c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x49848c | if ((unique, 0x2800, 1)) goto (ram, 0x498378, 1) |  | (ram, 0x498378, 1), (unique, 0x2800, 1) | inferred |
| 216 | 0x498494 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 217 | 0x498494 | (unique, 0x100003d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003d8, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 218 | 0x498494 | (register, 0x40c8, 8) = phi((unique, 0x10000370, 8), (unique, 0x48700, 8)) | (register, 0x40c8, 8) | (unique, 0x10000370, 8), (unique, 0x48700, 8) | inferred |
| 219 | 0x498494 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 220 | 0x498494 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 221 | 0x498494 | (ram, 0xa72d98, 8) = phi((ram, 0xa72d98, 8), (ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (ram, 0xa72d98, 8) | inferred |
| 222 | 0x498494 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 223 | 0x498494 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 224 | 0x498494 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 225 | 0x498494 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 226 | 0x498494 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 227 | 0x498494 | (unique, 0x100001e9, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x498494 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 229 | 0x498494 | (unique, 0x100002d1, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 230 | 0x498494 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 231 | 0x498494 | (unique, 0x48700, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0x48700, 8) | (unique, 0x100003d8, 8) | inferred |
| 232 | 0x498498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x498498 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 234 | 0x49849c | (register, 0x4048, 8) = int_and((unique, 0x100003e0, 8), (const, 0x2400, 8)) | (register, 0x4048, 8) | (unique, 0x100003e0, 8), (const, 0x2400, 8) | inferred |
| 235 | 0x49849c | (unique, 0x100003e0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003e0, 8) | (register, 0x4040, 8) | inferred |
| 236 | 0x4984a0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4984a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4982f4, 1) |  | (ram, 0x4982f4, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x4984a4 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (unique, 0x100000c9, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (unique, 0x100000c9, 8) | inferred |
| 239 | 0x4984a4 | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0x986368, 4), (ram, 0... | inferred |
| 240 | 0x4984a4 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0... | inferred |
| 241 | 0x4984a4 | (ram, 0xa72d98, 8) = phi((ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0xa72d98, 8), (ram, 0... | inferred |
| 242 | 0x4984a4 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 243 | 0x4984a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 244 | 0x4984a4 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 245 | 0x4984a4 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0... | inferred |
| 246 | 0x4984a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 247 | 0x4984a4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 248 | 0x4984a8 | if ((register, 0x108, 1)) goto (ram, 0x498494, 1) |  | (ram, 0x498494, 1), (register, 0x108, 1) | inferred |
| 249 | 0x4984ac | (ram, 0x986368, 4) = phi((ram, 0x986368, 4), (ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (ram, 0x986368, 4) | inferred |
| 250 | 0x4984ac | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 251 | 0x4984ac | (ram, 0xa72d98, 8) = phi((ram, 0xa72d98, 8), (ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (ram, 0xa72d98, 8) | inferred |
| 252 | 0x4984ac | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 253 | 0x4984ac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 254 | 0x4984ac | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 255 | 0x4984ac | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 256 | 0x4984ac | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 257 | 0x4984b0 | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 258 | 0x4984b0 | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 259 | 0x4984b0 | (ram, 0xa72d98, 8) = copy((ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8) | inferred |
| 260 | 0x4984b0 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 261 | 0x4984b0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 262 | 0x4984b0 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 263 | 0x4984b0 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 264 | 0x4984b0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 265 | 0x4984dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 266 | 0x4984dc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 267 | 0x4984dc | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 268 | 0x4984dc | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 269 | 0x4984dc | (ram, 0xa72d98, 8) = copy((ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8) | inferred |
| 270 | 0x4984dc | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 271 | 0x4984dc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 272 | 0x4984dc | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 273 | 0x4984dc | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 274 | 0x4984dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 275 | 0x4984dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 276 | 0x4984dc | (ram, 0x986368, 4) = copy((ram, 0x986368, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4) | inferred |
| 277 | 0x4984dc | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 278 | 0x4984dc | (ram, 0xa72d98, 8) = copy((ram, 0xa72d98, 8)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8) | inferred |
| 279 | 0x4984dc | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 280 | 0x4984dc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 281 | 0x4984dc | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 282 | 0x4984dc | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 283 | 0x4984dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 284 | 0x4984dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 285 | 0x4984e4 | (ram, 0x491ff0, 8)((unique, 0x10000078, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x10000078, 4) | inferred |
| 286 | 0x4984e4 | (unique, 0x10000078, 4) = int_sext((unique, 0x4c100, 2)) | (unique, 0x10000078, 4) | (unique, 0x4c100, 2) | inferred |
| 287 | 0x4984e4 | (ram, 0x986368, 4) = indirect((ram, 0x986368, 4), (const, 0x1eb, 4)) | (ram, 0x986368, 4) | (ram, 0x986368, 4), (const, 0x1eb, 4) | inferred |
| 288 | 0x4984e4 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1eb, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1eb, 4) | inferred |
| 289 | 0x4984e4 | (ram, 0xa72d98, 8) = indirect((ram, 0xa72d98, 8), (const, 0x1eb, 4)) | (ram, 0xa72d98, 8) | (ram, 0xa72d98, 8), (const, 0x1eb, 4) | inferred |
| 290 | 0x4984e4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1eb, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1eb, 4) | inferred |
| 291 | 0x4984e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 292 | 0x4984e4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1eb, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1eb, 4) | inferred |
| 293 | 0x4984e4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x1eb, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x1eb, 4) | inferred |
| 294 | 0x4984e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1eb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1eb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x49825c\n0x4982ac"]
    BB1["Block 1\n0x4982b0\n0x4982f0"]
    BB2["Block 2\n0x498494\n0x4984a0"]
    BB3["Block 3\n0x4982f4\n0x49830c"]
    BB4["Block 4\n0x49830c\n0x49830c"]
    BB5["Block 5\n0x49830c\n0x498328"]
    BB6["Block 6\n0x498328\n0x498328"]
    BB7["Block 7\n0x498328\n0x498338"]
    BB8["Block 8\n0x498338\n0x498338"]
    BB9["Block 9\n0x498338\n0x498358"]
    BB10["Block 10\n0x498358\n0x498358"]
    BB11["Block 11\n0x49835c\n0x498364"]
    BB12["Block 12\n0x498368\n0x498370"]
    BB13["Block 13\n0x498370\n0x498370"]
    BB14["Block 14\n0x498374\n0x498374"]
    BB15["Block 15\n0x4983ec\n0x4983f0"]
    BB16["Block 16\n0x4983f4\n0x498408"]
    BB17["Block 17\n0x49840c\n0x498414"]
    BB18["Block 18\n0x498418\n0x498428"]
    BB19["Block 19\n0x49842c\n0x498470"]
    BB20["Block 20\n0x498474\n0x49848c"]
    BB21["Block 21\n0x498378\n0x498384"]
    BB22["Block 22\n0x498388\n0x498394"]
    BB23["Block 23\n0x498398\n0x49839c"]
    BB24["Block 24\n0x4983a0\n0x4983a8"]
    BB25["Block 25\n0x4983ac\n0x4983b8"]
    BB26["Block 26\n0x4983bc\n0x4983e4"]
    BB27["Block 27\n0x4983e8\n0x4984ec"]
    BB28["Block 28\n0x4984a4\n0x4984a8"]
    BB29["Block 29\n0x4984ac\n0x4984dc"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49825c | 0x4982ac | 0 | 2 |
| 1 | 0x4982b0 | 0x4982f0 | 1 | 1 |
| 2 | 0x498494 | 0x4984a0 | 2 | 2 |
| 3 | 0x4982f4 | 0x49830c | 1 | 2 |
| 4 | 0x49830c | 0x49830c | 1 | 1 |
| 5 | 0x49830c | 0x498328 | 2 | 2 |
| 6 | 0x498328 | 0x498328 | 1 | 1 |
| 7 | 0x498328 | 0x498338 | 2 | 2 |
| 8 | 0x498338 | 0x498338 | 1 | 1 |
| 9 | 0x498338 | 0x498358 | 2 | 1 |
| 10 | 0x498358 | 0x498358 | 2 | 2 |
| 11 | 0x49835c | 0x498364 | 1 | 1 |
| 12 | 0x498368 | 0x498370 | 1 | 2 |
| 13 | 0x498370 | 0x498370 | 1 | 1 |
| 14 | 0x498374 | 0x498374 | 2 | 2 |
| 15 | 0x4983ec | 0x4983f0 | 1 | 2 |
| 16 | 0x4983f4 | 0x498408 | 1 | 2 |
| 17 | 0x49840c | 0x498414 | 2 | 2 |
| 18 | 0x498418 | 0x498428 | 1 | 2 |
| 19 | 0x49842c | 0x498470 | 2 | 2 |
| 20 | 0x498474 | 0x49848c | 1 | 2 |
| 21 | 0x498378 | 0x498384 | 5 | 2 |
| 22 | 0x498388 | 0x498394 | 1 | 2 |
| 23 | 0x498398 | 0x49839c | 1 | 2 |
| 24 | 0x4983a0 | 0x4983a8 | 1 | 2 |
| 25 | 0x4983ac | 0x4983b8 | 1 | 2 |
| 26 | 0x4983bc | 0x4983e4 | 3 | 2 |
| 27 | 0x4983e8 | 0x4984ec | 1 | 0 |
| 28 | 0x4984a4 | 0x4984a8 | 6 | 2 |
| 29 | 0x4984ac | 0x4984dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x49825c\n0x4982af"]
    BB1["Block 1\n0x4982b0\n0x4982f3"]
    BB2["Block 2\n0x4982f4\n0x49835b"]
    BB3["Block 3\n0x49835c\n0x498367"]
    BB4["Block 4\n0x498368\n0x498377"]
    BB5["Block 5\n0x498378\n0x498387"]
    BB6["Block 6\n0x498388\n0x498397"]
    BB7["Block 7\n0x498398\n0x49839f"]
    BB8["Block 8\n0x4983a0\n0x4983ab"]
    BB9["Block 9\n0x4983ac\n0x4983bb"]
    BB10["Block 10\n0x4983bc\n0x4983e7"]
    BB11["Block 11\n0x4983e8\n0x4983eb"]
    BB12["Block 12\n0x4983ec\n0x4983f3"]
    BB13["Block 13\n0x4983f4\n0x49840b"]
    BB14["Block 14\n0x49840c\n0x498417"]
    BB15["Block 15\n0x498418\n0x49842b"]
    BB16["Block 16\n0x49842c\n0x498473"]
    BB17["Block 17\n0x498474\n0x49848f"]
    BB18["Block 18\n0x498490\n0x498493"]
    BB19["Block 19\n0x498494\n0x4984a3"]
    BB20["Block 20\n0x4984a4\n0x4984ab"]
    BB21["Block 21\n0x4984ac\n0x4984af"]
    BB22["Block 22\n0x4984b0\n0x4984df"]
    BB23["Block 23\n0x4984e0\n0x4984ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB19
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB23
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49825c | 0x4982af | 21 |
| 1 | 0x4982b0 | 0x4982f3 | 17 |
| 2 | 0x4982f4 | 0x49835b | 26 |
| 3 | 0x49835c | 0x498367 | 3 |
| 4 | 0x498368 | 0x498377 | 4 |
| 5 | 0x498378 | 0x498387 | 4 |
| 6 | 0x498388 | 0x498397 | 4 |
| 7 | 0x498398 | 0x49839f | 2 |
| 8 | 0x4983a0 | 0x4983ab | 3 |
| 9 | 0x4983ac | 0x4983bb | 4 |
| 10 | 0x4983bc | 0x4983e7 | 11 |
| 11 | 0x4983e8 | 0x4983eb | 1 |
| 12 | 0x4983ec | 0x4983f3 | 2 |
| 13 | 0x4983f4 | 0x49840b | 6 |
| 14 | 0x49840c | 0x498417 | 3 |
| 15 | 0x498418 | 0x49842b | 5 |
| 16 | 0x49842c | 0x498473 | 18 |
| 17 | 0x498474 | 0x49848f | 7 |
| 18 | 0x498490 | 0x498493 | 1 |
| 19 | 0x498494 | 0x4984a3 | 4 |
| 20 | 0x4984a4 | 0x4984ab | 2 |
| 21 | 0x4984ac | 0x4984af | 1 |
| 22 | 0x4984b0 | 0x4984df | 12 |
| 23 | 0x4984e0 | 0x4984ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bVisibleOnly | bool |
| parameter | ignoreFlags | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x491ff0, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteLeastUsedEntityRwObject["DeleteLeastUsedEntityRwObject"]
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> DeleteLeastUsedEntityRwObject
    FindPlayerPed_callee["FindPlayerPed"]
    DeleteLeastUsedEntityRwObject -->|"call"| FindPlayerPed_callee
    None_callee[""]
    DeleteLeastUsedEntityRwObject --->|"indirect"| None_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    DeleteLeastUsedEntityRwObject -->|"call"| GetIsOnScreen_callee
    RemoveModel_callee["RemoveModel"]
    DeleteLeastUsedEntityRwObject -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4982a4` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4983c8` | Yes | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x4983f4` | No | Yes | GetIsOnScreen |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4984e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b88` | — | — | INDIRECTION | No | Yes |
| `0x8b0648` | — | — | DATA | No | Yes |
| `0x497e2c` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497ea0` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

