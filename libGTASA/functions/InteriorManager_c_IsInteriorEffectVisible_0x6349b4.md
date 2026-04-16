# Function: `IsInteriorEffectVisible`

> **Qualified Name:** `InteriorManager_c::IsInteriorEffectVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6349b4` |
| **Signature** | `bool8 IsInteriorEffectVisible(InteriorManager_c * this, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x6349b4` .. `0x634c2b` |

## Function Metadata

**Comment:**

InteriorManager.cpp:669
DWARF DIE: b64ebf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsInteriorEffectVisible(InteriorManager_c * this, C2dEffect * pEffect, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6349b4
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 IsInteriorEffectVisible(InteriorManager_c * this, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:669
   DWARF DIE: b64ebf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsInteriorEffectVisible(InteriorManager_c * this, C2dEffect *
   pEffect, CEntity * pEntity) */

bool8 __thiscall
InteriorManager_c::IsInteriorEffectVisible
          (InteriorManager_c *this,C2dEffect *pEffect,CEntity *pEntity)

{
  long lVar1;
  CVector *v;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CPlayerPed *pCVar4;
  bool bVar5;
  CColModel *pCVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  CVector local_d0;
  RwReal local_c4;
  RwReal RStack_c0;
  RwReal local_bc;
  RwReal local_b8;
  RwReal RStack_b4;
  RwReal local_b0;
  RwReal local_ac;
  RwReal RStack_a8;
  RwReal local_a4;
  RwReal local_a0;
  RwReal RStack_9c;
  RwReal local_98;
  RwReal local_94;
  RwReal RStack_90;
  RwReal local_8c;
  RwReal local_88;
  RwReal RStack_84;
  RwReal local_80;
  RwReal local_7c;
  RwReal RStack_78;
  RwReal local_74;
  
                    /* Unresolved local var: CVector[8] corners@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CVector bbMinLcl@[???]
                       Unresolved local var: CVector camPos@[???]
                       Unresolved local var: CVector pl1Pos@[???]
                       Unresolved local var: bool8 pl2Check@[???]
                       Unresolved local var: CVector bbMaxLcl@[???]
                       Unresolved local var: CVector bbMinWld@[???]
                       Unresolved local var: CVector bbMaxWld@[???]
                       Unresolved local var: bool8 camCheck@[???]
                       Unresolved local var: bool8 pl1Check@[???] */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar20 = 999999.0;
                    /* Begin: inline CBoundingBox * GetBoundingBox(CBaseModelInfo * this) */
  pCVar6 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel;
  local_d0.super_RwV3d.x = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  local_d0.super_RwV3d.y = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  local_d0.super_RwV3d.z = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  local_b8 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  RStack_c0 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  local_98 = (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  lVar7 = 0;
  fVar22 = fVar20;
  fVar21 = fVar20;
  local_c4 = local_d0.super_RwV3d.x;
  local_bc = local_d0.super_RwV3d.z;
  RStack_b4 = RStack_c0;
  local_b0 = local_d0.super_RwV3d.z;
  local_ac = local_b8;
  RStack_a8 = local_d0.super_RwV3d.y;
  local_a4 = local_d0.super_RwV3d.z;
  local_a0 = local_d0.super_RwV3d.x;
  RStack_9c = local_d0.super_RwV3d.y;
  local_94 = local_d0.super_RwV3d.x;
  RStack_90 = RStack_c0;
  local_8c = local_98;
  local_88 = local_b8;
  RStack_84 = RStack_c0;
  local_80 = local_98;
  local_7c = local_b8;
  RStack_78 = local_d0.super_RwV3d.y;
  local_74 = local_98;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    if (pCVar3 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    }
    v = (CVector *)((long)&local_d0.super_RwV3d.x + lVar7);
    CVar23 = operator*(pCVar3,v);
    fVar16 = CVar23.super_RwV3d.z;
    fVar12 = CVar23.super_RwV3d.y;
    fVar8 = CVar23.super_RwV3d.x;
    lVar1 = lVar7 + 0xc;
    fVar20 = (float)NEON_fminnm(fVar8,fVar20);
    fVar21 = (float)NEON_fminnm(fVar12,fVar21);
    fVar22 = (float)NEON_fminnm(fVar16,fVar22);
    (v->super_RwV3d).x = fVar8;
    *(float *)((long)&local_d0.super_RwV3d.y + lVar7) = fVar12;
    *(float *)((long)&local_d0.super_RwV3d.z + lVar7) = fVar16;
    lVar7 = lVar1;
  } while (lVar1 != 0x60);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar9 = (pCVar2->m_translate).super_RwV3d.x;
  fVar13 = (pCVar2->m_translate).super_RwV3d.y;
  fVar17 = (pCVar2->m_translate).super_RwV3d.z;
  pCVar4 = FindPlayerPed(0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar10 = (pCVar2->m_translate).super_RwV3d.x;
  fVar14 = (pCVar2->m_translate).super_RwV3d.y;
  fVar18 = (pCVar2->m_translate).super_RwV3d.z;
  pCVar4 = FindPlayerPed(1);
  if (pCVar4 == (CPlayerPed *)0x0) {
    bVar5 = false;
  }
  else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector pl2Pos@[???] */
    pCVar4 = FindPlayerPed(1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar3->tx;
    }
    fVar11 = (pCVar2->m_translate).super_RwV3d.z;
    bVar5 = false;
    if ((((fVar22 <= fVar11) && (fVar15 = (pCVar2->m_translate).super_RwV3d.y, fVar15 <= fVar12)) &&
        (fVar19 = (pCVar2->m_translate).super_RwV3d.x, fVar20 <= fVar19)) &&
       ((fVar19 <= fVar8 && (fVar21 <= fVar15)))) {
      bVar5 = fVar11 <= fVar16;
    }
  }
  return bVar5 | (fVar17 <= fVar16 &&
                  (fVar22 <= fVar17 &&
                  (fVar13 <= fVar12 && ((fVar20 <= fVar9 && fVar9 <= fVar8) && fVar21 <= fVar13)))
                 || fVar18 <= fVar16 &&
                    (fVar22 <= fVar18 &&
                    (fVar14 <= fVar12 && ((fVar20 <= fVar10 && fVar10 <= fVar8) && fVar21 <= fVar14)
                    )));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6349e0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6349e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6349e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6349f0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6349f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6349f4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6349f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6349fc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 8 | `0x634a00` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x634a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x634a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x634a14` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 13 | `0x634a14` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x634a14` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x634a14` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x634a14` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x634a14` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x634a14` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x634a14` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x634a14` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x634a14` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x634a14` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x634a14` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000670, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x634a18` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x634a18` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 26 | `0x634a18` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x47f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x634a18` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x634a18` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x634a18` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x634a18` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x634a18` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x634a18` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x634a18` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000498, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x634a18` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x634a18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x634a1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x634a1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 38 | `0x634a1c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x634a1c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x634a1c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x634a1c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x634a1c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100004a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x634a1c` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100004b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x634a1c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x634a1c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x634a1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000690, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x634a1c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100006a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x634a64` | **COPY** | `(unique, 0x10000728, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 49 | `0x634a64` | **COPY** | `(unique, 0x10000738, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 50 | `0x634a64` | **COPY** | `(unique, 0x1000073c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 51 | `0x634a64` | **COPY** | `(unique, 0x10000740, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 52 | `0x634a64` | **COPY** | `(unique, 0x10000744, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 53 | `0x634a64` | **COPY** | `(unique, 0x10000748, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 54 | `0x634a64` | **COPY** | `(unique, 0x1000074c, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 55 | `0x634a64` | **COPY** | `(unique, 0x10000750, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 56 | `0x634a64` | **COPY** | `(unique, 0x10000754, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 57 | `0x634a64` | **COPY** | `(unique, 0x10000758, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 58 | `0x634a64` | **COPY** | `(unique, 0x1000075c, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 59 | `0x634a64` | **COPY** | `(unique, 0x10000760, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 60 | `0x634a64` | **COPY** | `(unique, 0x10000764, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 61 | `0x634a64` | **COPY** | `(unique, 0x10000768, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 62 | `0x634a64` | **COPY** | `(unique, 0x1000076c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 63 | `0x634a64` | **COPY** | `(unique, 0x10000770, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 64 | `0x634a64` | **COPY** | `(unique, 0x10000774, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 65 | `0x634a64` | **COPY** | `(unique, 0x10000778, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 66 | `0x634a64` | **COPY** | `(unique, 0x1000077c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 67 | `0x634a64` | **COPY** | `(unique, 0x10000780, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 68 | `0x634a64` | **COPY** | `(unique, 0x10000784, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 69 | `0x634a68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x634a68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000728, 8), (unique, 0x10000730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x634a68` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x634a68` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000738, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x634a68` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000073c, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000740, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000744, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000748, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000074c, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000750, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000754, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000758, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000075c, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000760, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000764, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000768, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000076c, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000770, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000774, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000778, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000077c, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000780, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x634a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000784, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x634a68` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x634a68` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x634a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x634a6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x634a6c` | **CBRANCH** | `` | `(ram, 0x634a88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x634a74` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000788, 8)` | Direct function call |
| 104 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x634a74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x634a74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x634a74` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x634a78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x634a78` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x634a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x634a80` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 134 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x634a80` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x634a80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x634a84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x634a84` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x634a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x634a88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x634a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x634a88` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x634a88` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x634a88` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x634a88` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x634a88` | **INT_ADD** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (register, 0x40b0, 8)` | Integer addition |
| 192 | `0x634a88` | **CAST** | `(unique, 0x10000790, 8)` | `(unique, 0x100004c8, 8)` | Type cast without changing bit representation |
| 193 | `0x634a88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000798, 8)` | Type cast without changing bit representation |
| 194 | `0x634a90` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 195 | `0x634a90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x634a90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x634a90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x634a90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x634a90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x634a94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Integer addition |
| 224 | `0x634a98` | **CALLOTHER** | `(unique, 0x100007a0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 225 | `0x634a98` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100007a0, 4)` | Type cast without changing bit representation |
| 226 | `0x634a9c` | **CALLOTHER** | `(unique, 0x100007a4, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5160, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 227 | `0x634a9c` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| 228 | `0x634aa0` | **CALLOTHER** | `(unique, 0x100007a8, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x51a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 229 | `0x634aa0` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x100007a8, 4)` | Type cast without changing bit representation |
| 230 | `0x634aac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x60, 8)` | Integer inequality comparison (!=) |
| 231 | `0x634ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x5000, 4)` | Store value to memory address |
| 232 | `0x634ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 233 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x634ab4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x634ab4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x634ab4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x634ab4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x634ab4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x634ab4` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100004d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x634ab4` | **INT_ADD** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (register, 0x40b0, 8)` | Integer addition |
| 286 | `0x634ab4` | **CAST** | `(unique, 0x100007ac, 8)` | `(unique, 0x100005e8, 8)` | Type cast without changing bit representation |
| 287 | `0x634ab4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100007b4, 8)` | Type cast without changing bit representation |
| 288 | `0x634ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 289 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x634ab8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x634ab8` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x634ab8` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x634ab8` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100004e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x634ab8` | **INT_ADD** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (register, 0x40b0, 8)` | Integer addition |
| 315 | `0x634ab8` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000600, 8)` | Type cast without changing bit representation |
| 316 | `0x634ab8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007c4, 8)` | Type cast without changing bit representation |
| 317 | `0x634abc` | **CBRANCH** | `` | `(ram, 0x634a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x634abc` | **COPY** | `(unique, 0x10000730, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 319 | `0x634ad0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x634ad0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x634ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x634ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x634ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 324 | `0x634adc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 325 | `0x634adc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000718, 8), (unique, 0x10000720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x634adc` | **COPY** | `(unique, 0x10000718, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 327 | `0x634adc` | **COPY** | `(unique, 0x10000720, 8)` | `(unique, 0x100007cc, 8)` | Direct copy/assignment of a value |
| 328 | `0x634adc` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 329 | `0x634ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000610, 8)` | Load value from memory address |
| 330 | `0x634ae0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 331 | `0x634ae0` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x634ae0` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x634ae0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x634ae0` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x634ae0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x634ae0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x634ae4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x634ae4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x634ae4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x634ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x634ae8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 342 | `0x634af4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 343 | `0x634af8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 344 | `0x634afc` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 345 | `0x634b08` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (register, 0x100, 1)` | Boolean AND |
| 346 | `0x634b0c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 347 | `0x634b10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 348 | `0x634b14` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 349 | `0x634b20` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 350 | `0x634b24` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x24900, 1)` | Boolean AND |
| 351 | `0x634b28` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 352 | `0x634b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 353 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x634b2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x634b2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x634b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x634b30` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x634b30` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x634b30` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x634b30` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x634b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000628, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x634b34` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x634b34` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x634b34` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x634b34` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x634b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000638, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x634b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x634b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x634b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x634b44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000708, 8), (unique, 0x10000710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x634b44` | **COPY** | `(unique, 0x10000708, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 394 | `0x634b44` | **COPY** | `(unique, 0x10000710, 8)` | `(unique, 0x100007d4, 8)` | Direct copy/assignment of a value |
| 395 | `0x634b44` | **CAST** | `(unique, 0x100007d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 396 | `0x634b48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 397 | `0x634b48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 398 | `0x634b48` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x634b48` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x634b48` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x634b48` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x634b48` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x634b48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x634b4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x634b4c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x634b4c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x634b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x634b50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 409 | `0x634b5c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 410 | `0x634b60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 411 | `0x634b64` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean AND |
| 412 | `0x634b70` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x24900, 1), (register, 0x100, 1)` | Boolean AND |
| 413 | `0x634b74` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 414 | `0x634b78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 415 | `0x634b7c` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 416 | `0x634b88` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 417 | `0x634b8c` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (unique, 0x24900, 1)` | Boolean AND |
| 418 | `0x634b90` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (unique, 0x24900, 1)` | Boolean AND |
| 419 | `0x634b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 420 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x634b94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x634b94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x634b98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 446 | `0x634b98` | **CBRANCH** | `` | `(ram, 0x634bfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x634ba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 448 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x634ba0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x634ba0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x634ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x634ba4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x634ba4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x634ba4` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x634ba4` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x634ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000648, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x634ba8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x634ba8` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x634ba8` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x634ba8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x634ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000658, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x634bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x634bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 486 | `0x634bb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x634bb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006f8, 8), (unique, 0x10000700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x634bb4` | **COPY** | `(unique, 0x100006f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 489 | `0x634bb4` | **COPY** | `(unique, 0x10000700, 8)` | `(unique, 0x100007dc, 8)` | Direct copy/assignment of a value |
| 490 | `0x634bb4` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 491 | `0x634bb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 492 | `0x634bb8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x634bb8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x634bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x634bbc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 496 | `0x634bc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 497 | `0x634bc4` | **CBRANCH** | `` | `(ram, 0x634c00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 498 | `0x634bc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x634bc8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x634bc8` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x634bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000450, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x634bd0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 503 | `0x634bd0` | **CBRANCH** | `` | `(ram, 0x634c00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 504 | `0x634bd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 505 | `0x634bd4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x634bd4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x634bd4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x634bd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 509 | `0x634bdc` | **CBRANCH** | `` | `(ram, 0x634c00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 510 | `0x634be4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 511 | `0x634be4` | **CBRANCH** | `` | `(ram, 0x634c00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 512 | `0x634be8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 513 | `0x634bec` | **CBRANCH** | `` | `(ram, 0x634c00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 514 | `0x634bf4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 515 | `0x634bf8` | **BRANCH** | `` | `(ram, 0x634c00, 1)` | Unconditional jump to target address |
| 516 | `0x634bfc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 517 | `0x634c00` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24900, 1)` | Boolean OR |
| 518 | `0x634c00` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x634c00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x634c20` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x4040, 1), (unique, 0x5a100, 1)` | Bitwise OR |
| 521 | `0x634c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 522 | `0x634c28` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 523 | `0x634c28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_ac | (unique, 0x10000750, 4) | ? | — | 1918 | 2523 | 605 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1908 | 1919 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1908 | 1909 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1909 | 1919 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1910 | 1919 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1910 | 1914 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1914 | 1915 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1915 | 1916 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1911 | 1918 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1911 | 1912 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1912 | 1913 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1913 | 1913 | 0 |
| local_b0 | (unique, 0x1000074c, 4) | ? | — | 1906 | 2522 | 616 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1896 | 1907 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1896 | 1897 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1897 | 1907 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1898 | 1907 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1898 | 1902 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1902 | 1903 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1903 | 1904 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1899 | 1906 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1899 | 1900 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1900 | 1901 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1901 | 1901 | 0 |
| local_b8 | (unique, 0x48000, 4) | ? | — | 95 | 2534 | 2439 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1872 | 1883 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1872 | 1873 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1873 | 1883 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1874 | 1883 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1874 | 1878 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1878 | 1879 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1879 | 1880 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1875 | 1882 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1875 | 1876 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1876 | 1877 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 1877 | 1877 | 0 |
| local_bc | (unique, 0x10000744, 4) | ? | — | 1870 | 2520 | 650 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1860 | 1871 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1860 | 1861 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1861 | 1871 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1862 | 1871 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1862 | 1866 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1866 | 1867 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1867 | 1868 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1863 | 1870 | 7 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1863 | 1864 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1864 | 1865 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1865 | 1865 | 0 |
| local_94 | (unique, 0x10000764, 4) | ? | — | 1990 | 2528 | 538 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1980 | 1991 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1980 | 1981 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1981 | 1991 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1982 | 1991 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1982 | 1986 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1986 | 1987 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1987 | 1988 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1983 | 1990 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1983 | 1984 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1984 | 1985 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1985 | 1985 | 0 |
| local_98 | (unique, 0x48000, 4) | ? | — | 103 | 2536 | 2433 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1968 | 1979 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1968 | 1969 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1969 | 1979 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1970 | 1979 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1970 | 1974 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1974 | 1975 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1975 | 1976 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1971 | 1978 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1971 | 1972 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1972 | 1973 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1973 | 1973 | 0 |
| local_a0 | (unique, 0x1000075c, 4) | ? | — | 1954 | 2526 | 572 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1944 | 1955 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1944 | 1945 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1945 | 1955 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1946 | 1955 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1946 | 1950 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1950 | 1951 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1951 | 1952 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1947 | 1954 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1947 | 1948 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1948 | 1949 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1949 | 1949 | 0 |
| local_a4 | (unique, 0x10000758, 4) | ? | — | 1942 | 2525 | 583 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1932 | 1943 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1932 | 1933 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1933 | 1943 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1934 | 1943 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1934 | 1938 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1938 | 1939 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1939 | 1940 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1935 | 1942 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1935 | 1936 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1936 | 1937 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1937 | 1937 | 0 |
| local_7c | (unique, 0x1000077c, 4) | ? | — | 2062 | 2534 | 472 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2052 | 2063 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2052 | 2053 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2053 | 2063 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2054 | 2063 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2054 | 2058 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2058 | 2059 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2059 | 2060 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2055 | 2062 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2055 | 2056 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2056 | 2057 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2057 | 2057 | 0 |
| local_80 | (unique, 0x10000778, 4) | ? | — | 2050 | 2533 | 483 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2040 | 2051 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2040 | 2041 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2041 | 2051 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2042 | 2051 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2042 | 2046 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2046 | 2047 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2047 | 2048 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2043 | 2050 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2043 | 2044 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2044 | 2045 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2045 | 2045 | 0 |
| local_88 | (unique, 0x10000770, 4) | ? | — | 2026 | 2531 | 505 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2016 | 2027 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2016 | 2017 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2017 | 2027 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2018 | 2027 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2018 | 2022 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2022 | 2023 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2023 | 2024 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2019 | 2026 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2019 | 2020 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2020 | 2021 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2021 | 2021 | 0 |
| local_8c | (unique, 0x1000076c, 4) | ? | — | 2014 | 2530 | 516 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2004 | 2015 | 11 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2004 | 2005 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2005 | 2015 | 10 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2006 | 2015 | 9 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2006 | 2010 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2010 | 2011 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2011 | 2012 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2007 | 2014 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2007 | 2008 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2008 | 2009 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 2009 | 2009 | 0 |
| local_74 | (unique, 0x10000784, 4) | ? | — | 2086 | 2536 | 450 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2076 | 2087 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2076 | 2077 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2077 | 2087 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2078 | 2087 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2078 | 2082 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2082 | 2083 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2083 | 2084 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2079 | 2086 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2079 | 2080 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2080 | 2081 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2081 | 2081 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | — | — | — |
| pEntity | (register, 0x4010, 8) | ? | — | 2323 | 2537 | 214 |
| fVar19 | (register, 0x5040, 4) | ? | — | 645 | 1764 | 1119 |
| fVar18 | (register, 0x5040, 4) | ? | — | 461 | 1733 | 1272 |
| fVar17 | (register, 0x5040, 4) | ? | — | 313 | 1691 | 1378 |
| fVar16 | (register, 0x5040, 4) | ? | — | 210 | 787 | 577 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 200 | 790 | 590 |
| fVar22 | (unique, 0x10000738, 4) | ? | — | 1563 | 2517 | 954 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 210 | 1563 | 1353 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1563 | 2542 | 979 |
| fVar21 | (unique, 0x1000073c, 4) | ? | — | 1565 | 2518 | 953 |
| fVar21 | (register, 0x5160, 4) | ? | — | 209 | 1565 | 1356 |
| fVar21 | (register, 0x5160, 4) | ? | — | 1565 | 2541 | 976 |
| fVar20 | (register, 0x5120, 4) | ? | — | 208 | 1561 | 1353 |
| fVar20 | (register, 0x5120, 4) | ? | — | 62 | 2518 | 2456 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1561 | 2540 | 979 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 200 | 996 | 796 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 178 | 996 | 818 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 190 | 996 | 806 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 418 | 2353 | 1935 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 571 | 2363 | 1792 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 831 | 2407 | 1576 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 830 | 2357 | 1527 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 828 | 2368 | 1540 |
| pCVar2 | (unique, 0x100006f8, 8) | ? | — | 828 | 2509 | 1681 |
| pCVar2 | (unique, 0x10000700, 8) | ? | — | 828 | 2510 | 1682 |
| pCVar2 | (unique, 0x10000708, 8) | ? | — | 830 | 2511 | 1681 |
| pCVar2 | (unique, 0x10000710, 8) | ? | — | 830 | 2512 | 1682 |
| pCVar2 | (unique, 0x10000718, 8) | ? | — | 831 | 2513 | 1682 |
| pCVar2 | (unique, 0x10000720, 8) | ? | — | 831 | 2514 | 1683 |
| v | (unique, 0x24100, 8) | ? | — | 200 | 2539 | 2339 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 204 | 2516 | 2312 |
| lVar7 | (unique, 0x10000728, 8) | ? | — | 1118 | 2515 | 1397 |
| lVar7 | (unique, 0x10000730, 8) | ? | — | 1118 | 2516 | 1398 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 204 | 2479 | 2275 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 75 | 2387 | 2312 |
| bVar5 | (unique, 0x5d00, 1) | ? | — | 707 | 1620 | 913 |
| bVar5 | (register, 0x4040, 1) | ? | — | 1617 | 1620 | 3 |
| bVar5 | (register, 0x4040, 1) | ? | — | 1620 | 1624 | 4 |
| bVar5 | (register, 0x4040, 1) | ? | — | 1620 | 1621 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 416 | 2351 | 1935 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 564 | 565 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 569 | 2361 | 1792 |
| fVar11 | (register, 0x5000, 4) | ? | — | 601 | 1752 | 1151 |
| fVar10 | (register, 0x5000, 4) | ? | — | 449 | 1706 | 1257 |
| fVar9 | (register, 0x5000, 4) | ? | — | 301 | 1664 | 1363 |
| fVar8 | (register, 0x5000, 4) | ? | — | 208 | 790 | 582 |
| fVar15 | (register, 0x5020, 4) | ? | — | 623 | 1776 | 1153 |
| fVar14 | (register, 0x5020, 4) | ? | — | 455 | 1719 | 1264 |
| fVar13 | (register, 0x5020, 4) | ? | — | 307 | 1677 | 1370 |
| fVar12 | (register, 0x5020, 4) | ? | — | 209 | 789 | 580 |
| RStack_a8 | (unique, 0x10000754, 4) | ? | — | 1930 | 2524 | 594 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1920 | 1931 | 11 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1920 | 1921 | 1 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1921 | 1931 | 10 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1922 | 1931 | 9 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1922 | 1926 | 4 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1926 | 1927 | 1 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1927 | 1928 | 1 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1923 | 1930 | 7 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1923 | 1924 | 1 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1924 | 1925 | 1 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1925 | 1925 | 0 |
| RStack_9c | (unique, 0x10000760, 4) | ? | — | 1966 | 2527 | 561 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1956 | 1967 | 11 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1956 | 1957 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1957 | 1967 | 10 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1958 | 1967 | 9 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1958 | 1962 | 4 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1962 | 1963 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1963 | 1964 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1959 | 1966 | 7 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1959 | 1960 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1960 | 1961 | 1 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1961 | 1961 | 0 |
| RStack_84 | (unique, 0x10000774, 4) | ? | — | 2038 | 2532 | 494 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2028 | 2039 | 11 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2028 | 2029 | 1 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2029 | 2039 | 10 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2030 | 2039 | 9 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2030 | 2034 | 4 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2034 | 2035 | 1 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2035 | 2036 | 1 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2031 | 2038 | 7 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2031 | 2032 | 1 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2032 | 2033 | 1 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2033 | 2033 | 0 |
| RStack_90 | (unique, 0x10000768, 4) | ? | — | 2002 | 2529 | 527 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1992 | 2003 | 11 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1992 | 1993 | 1 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1993 | 2003 | 10 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1994 | 2003 | 9 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1994 | 1998 | 4 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1998 | 1999 | 1 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1999 | 2000 | 1 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1995 | 2002 | 7 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1995 | 1996 | 1 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1996 | 1997 | 1 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1997 | 1997 | 0 |
| RStack_78 | (unique, 0x10000780, 4) | ? | — | 2074 | 2535 | 461 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2064 | 2075 | 11 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2064 | 2065 | 1 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2065 | 2075 | 10 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2066 | 2075 | 9 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2066 | 2070 | 4 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2070 | 2071 | 1 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2071 | 2072 | 1 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2067 | 2074 | 7 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2067 | 2068 | 1 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2068 | 2069 | 1 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2069 | 2069 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| RStack_b4 | (unique, 0x10000748, 4) | ? | — | 1894 | 2521 | 627 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1884 | 1895 | 11 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1884 | 1885 | 1 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1885 | 1895 | 10 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1886 | 1895 | 9 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1886 | 1890 | 4 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1890 | 1891 | 1 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1891 | 1892 | 1 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1887 | 1894 | 7 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1887 | 1888 | 1 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1888 | 1889 | 1 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1889 | 1889 | 0 |
| local_c4 | (unique, 0x10000740, 4) | ? | — | 1846 | 2519 | 673 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1836 | 1847 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1836 | 1837 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1837 | 1847 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1838 | 1847 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1838 | 1842 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1842 | 1843 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1843 | 1844 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1839 | 1846 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1839 | 1840 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1840 | 1841 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1841 | 1841 | 0 |
| local_d0 | (unique, 0x47c00, 4) | ? | — | 84 | 2528 | 2444 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1800 | 1811 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1800 | 1801 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1801 | 1811 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1802 | 1811 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1802 | 1806 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1803 | 1810 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1803 | 1804 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1804 | 1805 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1805 | 1805 | 0 |
| RStack_c0 | (unique, 0x47c00, 4) | ? | — | 100 | 2532 | 2432 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1848 | 1859 | 11 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1848 | 1849 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1849 | 1859 | 10 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1850 | 1859 | 9 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1850 | 1854 | 4 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1854 | 1855 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1855 | 1856 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1851 | 1858 | 7 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1851 | 1852 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1852 | 1853 | 1 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1853 | 1853 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| pEntity | CEntity * | 1 |
| this | InteriorManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x634a88 | INDIRECT@0x634a90 |
| fVar22 | (register, 0x51a0, 4) | 0x634a68 | CALLOTHER@0x634aa0 |
| fVar21 | (register, 0x5160, 4) | 0x634a68 | CALLOTHER@0x634a9c |
| fVar20 | (register, 0x5120, 4) | 0x634a68 | CALLOTHER@0x634a98 |
| pCVar3 | (register, 0x4000, 8) | 0x634a88 | CALL@0x634a90 |
| pCVar2 | (unique, 0x3b500, 8) | 0x634adc | PTRSUB@0x634ae0, PTRSUB@0x634ae0, PTRSUB@0x634ae4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x634b44 | PTRSUB@0x634b48, PTRSUB@0x634b48, PTRSUB@0x634b4c |
| pCVar2 | (unique, 0x3b500, 8) | 0x634bb4 | PTRSUB@0x634bb8, PTRSUB@0x634bc8, PTRSUB@0x634bd4 |
| lVar7 | (register, 0x40b0, 8) | 0x634a68 | INT_ADD@0x634a88, INT_ADD@0x634a94, INT_ADD@0x634ab4, INT_ADD@0x634ab8 |
| bVar5 | (register, 0x4040, 1) | 0x634c00 | INT_OR@0x634c20 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x634a88 | INDIRECT@0x634a90 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_9c | (stack, 0xffffffffffffff64, 4) | 0x634a88 | INDIRECT@0x634a90 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x634a88 | INDIRECT@0x634a90 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_90 | (stack, 0xffffffffffffff70, 4) | 0x634a88 | INDIRECT@0x634a90 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_78 | (stack, 0xffffffffffffff88, 4) | 0x634a88 | INDIRECT@0x634a90 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x634a88 | INDIRECT@0x634a90 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x634a88 | INDIRECT@0x634a90 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x634a68 | INDIRECT@0x634a74, MULTIEQUAL@0x634a88 |
| RStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x634a88 | INDIRECT@0x634a90 |

### SSA Def-Use Graph

Nodes: 314 | Edges: 721

## Decompiler AST

Nodes: 1068 | Edges: 1067

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6349b4 | — |
| block_1 | BlockNode | B1 | 0x634a68 | — |
| block_2 | BlockNode | B2 | 0x634a70 | — |
| block_3 | BlockNode | B3 | 0x634a88 | — |
| block_4 | BlockNode | B4 | 0x634ac0 | — |
| block_5 | BlockNode | B5 | 0x634adc | — |
| block_6 | BlockNode | B6 | 0x634adc | — |
| block_7 | BlockNode | B7 | 0x634b44 | — |
| block_8 | BlockNode | B8 | 0x634b44 | — |
| block_9 | BlockNode | B9 | 0x634bfc | — |
| block_10 | BlockNode | B10 | 0x634b9c | — |
| block_11 | BlockNode | B11 | 0x634bb4 | — |
| block_12 | BlockNode | B12 | 0x634bb4 | — |
| block_13 | BlockNode | B13 | 0x634bc8 | — |
| block_14 | BlockNode | B14 | 0x634bd4 | — |
| block_15 | BlockNode | B15 | 0x634be0 | — |
| block_16 | BlockNode | B16 | 0x634be8 | — |
| block_17 | BlockNode | B17 | 0x634bf0 | — |
| block_18 | BlockNode | B18 | 0x634c00 | — |
| stmt_0 | StmtNode | load | 0x6349e0 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6349e0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x6349e0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6349f0 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6349f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6349f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6349f4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x6349fc | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0x497423f0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x634a00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000138, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634a00 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x634a04 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x634a04 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x634a14 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100006d0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x634a14 | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634a14 | 14 |
| expr_29 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x634a14 | 15 |
| expr_31 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x634a14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000468, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x634a14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634a14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x634a14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634a14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634a14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000598, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x634a14 | 22 |
| expr_45 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x10000668, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x634a14 | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000670, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x634a18 | 24 |
| expr_49 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x634a18 | 25 |
| expr_51 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x634a18 | 26 |
| expr_53 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x47f00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x634a18 | 27 |
| expr_55 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x634a18 | 28 |
| expr_57 | ExprNode | (unique, 0x10000308, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x634a18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x634a18 | 30 |
| expr_61 | ExprNode | (unique, 0x10000488, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x634a18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x634a18 | 32 |
| expr_65 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x634a18 | 33 |
| expr_67 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000498, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x634a18 | 34 |
| expr_69 | ExprNode | (unique, 0x10000680, 8) (unique, 0x100005a8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x634a18 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000680, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x634a1c | 36 |
| expr_73 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x634a1c | 37 |
| expr_75 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x634a1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000318, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x634a1c | 39 |
| expr_79 | ExprNode | (unique, 0x10000328, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x634a1c | 40 |
| expr_81 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x634a1c | 41 |
| expr_83 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x634a1c | 42 |
| expr_85 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100004a8, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x634a1c | 43 |
| expr_87 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100004b8, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x634a1c | 44 |
| expr_89 | ExprNode | (unique, 0x10000690, 8) (unique, 0x100005c0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x634a1c | 45 |
| expr_91 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100005d0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x634a1c | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000690, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x634a1c | 47 |
| expr_95 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100006a0, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x634a64 | 48 |
| expr_97 | ExprNode | (unique, 0x10000728, 8) (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x634a64 | 49 |
| expr_99 | ExprNode | (unique, 0x10000738, 4) (register, 0x5120, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x634a64 | 50 |
| expr_101 | ExprNode | (unique, 0x1000073c, 4) (register, 0x5120, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x634a64 | 51 |
| expr_103 | ExprNode | (unique, 0x10000740, 4) (unique, 0x47c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x634a64 | 52 |
| expr_105 | ExprNode | (unique, 0x10000744, 4) (unique, 0x47c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x634a64 | 53 |
| expr_107 | ExprNode | (unique, 0x10000748, 4) (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x634a64 | 54 |
| expr_109 | ExprNode | (unique, 0x1000074c, 4) (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x634a64 | 55 |
| expr_111 | ExprNode | (unique, 0x10000750, 4) (unique, 0x48000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x634a64 | 56 |
| expr_113 | ExprNode | (unique, 0x10000754, 4) (unique, 0x48000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x634a64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000758, 4) (unique, 0x47c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x634a64 | 58 |
| expr_117 | ExprNode | (unique, 0x1000075c, 4) (unique, 0x47c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x634a64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000760, 4) (unique, 0x48000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x634a64 | 60 |
| expr_121 | ExprNode | (unique, 0x10000764, 4) (unique, 0x47c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x634a64 | 61 |
| expr_123 | ExprNode | (unique, 0x10000768, 4) (unique, 0x47c00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x634a64 | 62 |
| expr_125 | ExprNode | (unique, 0x1000076c, 4) (unique, 0x48000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x634a64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000770, 4) (unique, 0x48000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x634a64 | 64 |
| expr_129 | ExprNode | (unique, 0x10000774, 4) (unique, 0x47c00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x634a64 | 65 |
| expr_131 | ExprNode | (unique, 0x10000778, 4) (unique, 0x48000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x634a64 | 66 |
| expr_133 | ExprNode | (unique, 0x1000077c, 4) (unique, 0x48000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x634a64 | 67 |
| expr_135 | ExprNode | (unique, 0x10000780, 4) (unique, 0x48000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x634a64 | 68 |
| expr_137 | ExprNode | (unique, 0x10000784, 4) (unique, 0x48000, 4) | — | — |
| stmt_138 | StmtNode | load | 0x634a68 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x634a68 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000728, 8), (unique, 0x10000730, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x634a68 | 71 |
| expr_143 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x634a68 | 72 |
| expr_145 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000738, 4), (register, 0x51a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x634a68 | 73 |
| expr_147 | ExprNode | (register, 0x5160, 4) (unique, 0x1000073c, 4), (register, 0x5160, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x634a68 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff30, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x634a68 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff34, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x634a68 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x634a68 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff3c, 4) (unique, 0x10000740, 4), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x634a68 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x634a68 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000744, 4), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x634a68 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x634a68 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10000748, 4), (stack, 0xfffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x634a68 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000074c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x634a68 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000750, 4), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x634a68 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000754, 4), (stack, 0xfffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x634a68 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x10000758, 4), (stack, 0xfffffffffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x634a68 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x1000075c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x634a68 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10000760, 4), (stack, 0xfffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x634a68 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x634a68 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x10000764, 4), (stack, 0xfffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x634a68 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000768, 4), (stack, 0xfffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x634a68 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000076c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x634a68 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000770, 4), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x634a68 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000774, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x634a68 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000778, 4), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x634a68 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000077c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x634a68 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000780, 4), (stack, 0xfffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x634a68 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000784, 4), (stack, 0xfffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x634a68 | 98 |
| expr_197 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x634a68 | 99 |
| expr_199 | ExprNode | (unique, 0x10000170, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x634a68 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x634a6c | 101 |
| expr_203 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x634a6c | 102 |
| expr_205 | ExprNode | None (ram, 0x634a88, 1), (unique, 0x31400, 1) | — | — |
| stmt_206 | StmtNode | call | 0x634a74 | 103 |
| expr_207 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000788, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x634a74 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xb7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x634a74 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x634a74 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x634a74 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x634a74 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xb7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x634a74 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xb7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x634a74 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x634a74 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xb7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x634a74 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x634a74 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x634a74 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x634a74 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x634a74 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x634a74 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x634a74 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x634a74 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x634a74 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x634a74 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x634a74 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x634a74 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x634a74 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x634a74 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x634a74 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x634a74 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x634a74 | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x634a74 | 129 |
| expr_259 | ExprNode | (unique, 0x10000788, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x634a78 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x634a78 | 131 |
| expr_263 | ExprNode | (unique, 0x10000180, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x634a78 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | call | 0x634a80 | 133 |
| expr_267 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x634a80 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xbc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x634a80 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xbc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x634a80 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xbc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x634a80 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xbc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x634a80 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x634a80 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xbc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x634a80 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x634a80 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x634a80 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x634a80 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x634a80 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x634a80 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xbc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x634a80 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xbc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x634a80 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xbc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x634a80 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xbc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x634a80 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xbc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x634a80 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xbc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x634a80 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xbc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x634a80 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x634a80 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x634a80 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x634a80 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x634a80 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x634a80 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x634a80 | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbc, 4) | — | — |
| stmt_318 | StmtNode | load | 0x634a84 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x634a84 | 160 |
| expr_321 | ExprNode | (unique, 0x10000190, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x634a84 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x634a88 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x634a88 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x634a88 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x634a88 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x634a88 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x634a88 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x634a88 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x634a88 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x634a88 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x634a88 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x634a88 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x634a88 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x634a88 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x634a88 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x634a88 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x634a88 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x634a88 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x634a88 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x634a88 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x634a88 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x634a88 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x634a88 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x634a88 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x634a88 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x634a88 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x634a88 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x634a88 | 188 |
| expr_377 | ExprNode | (unique, 0x100001a8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x634a88 | 189 |
| expr_379 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x634a88 | 190 |
| expr_381 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x634a88 | 191 |
| expr_383 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000790, 8), (register, 0x40b0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x634a88 | 192 |
| expr_385 | ExprNode | (unique, 0x10000790, 8) (unique, 0x100004c8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x634a88 | 193 |
| expr_387 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000798, 8) | — | — |
| stmt_388 | StmtNode | call | 0x634a90 | 194 |
| expr_389 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_390 | StmtNode | assignment | 0x634a90 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x634a90 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x634a90 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x634a90 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x634a90 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xc8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x634a90 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x634a90 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x634a90 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xc8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x634a90 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xc8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x634a90 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x634a90 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xc8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x634a90 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xc8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x634a90 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xc8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x634a90 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x634a90 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x634a90 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x634a90 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x634a90 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x634a90 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x634a90 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x634a90 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x634a90 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x634a90 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x634a90 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x634a90 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x634a90 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x634a90 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x634a90 | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x634a94 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_448 | StmtNode | call | 0x634a98 | 224 |
| expr_449 | ExprNode | (unique, 0x100007a0, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_450 | StmtNode | assignment | 0x634a98 | 225 |
| expr_451 | ExprNode | (register, 0x5120, 4) (unique, 0x100007a0, 4) | — | — |
| stmt_452 | StmtNode | call | 0x634a9c | 226 |
| expr_453 | ExprNode | (unique, 0x100007a4, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_454 | StmtNode | assignment | 0x634a9c | 227 |
| expr_455 | ExprNode | (register, 0x5160, 4) (unique, 0x100007a4, 4) | — | — |
| stmt_456 | StmtNode | call | 0x634aa0 | 228 |
| expr_457 | ExprNode | (unique, 0x100007a8, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_458 | StmtNode | assignment | 0x634aa0 | 229 |
| expr_459 | ExprNode | (register, 0x51a0, 4) (unique, 0x100007a8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x634aac | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x60, 8) | — | — |
| stmt_462 | StmtNode | store | 0x634ab4 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | store | 0x634ab4 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x634ab4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x102, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x634ab4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x102, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x634ab4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x104, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x634ab4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x102, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x634ab4 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x104, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x634ab4 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x102, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x634ab4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x104, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6349e0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6349e0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x6349e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x32, 8) | inferred |
| 3 | 0x6349f0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x6349f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6349f4 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 6 | 0x6349f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6349fc | (register, 0x5120, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5120, 4) | (const, 0x497423f0, 4) | inferred |
| 8 | 0x634a00 | (unique, 0x10000138, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x634a00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 10 | 0x634a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x634a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x634a14 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100006d0, 8) | exact |
| 13 | 0x634a14 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x634a14 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x634a14 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x634a14 | (unique, 0x10000468, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x634a14 | (unique, 0x10000470, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x634a14 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 19 | 0x634a14 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 20 | 0x634a14 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 21 | 0x634a14 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000598, 8), (const, 0x0, 8) | inferred |
| 22 | 0x634a14 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000668, 8), (const, 0x0, 8) | inferred |
| 23 | 0x634a14 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000670, 8), (const, 0x4, 8) | inferred |
| 24 | 0x634a18 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x634a18 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 26 | 0x634a18 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x47f00, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x47f00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x634a18 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x634a18 | (unique, 0x10000308, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x634a18 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x634a18 | (unique, 0x10000488, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x634a18 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 32 | 0x634a18 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 33 | 0x634a18 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000498, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000498, 8), (const, 0xc, 8) | inferred |
| 34 | 0x634a18 | (unique, 0x10000680, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x634a18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000680, 8), (const, 0x8, 8) | inferred |
| 36 | 0x634a1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x634a1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 38 | 0x634a1c | (unique, 0x10000318, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x634a1c | (unique, 0x10000328, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x634a1c | (unique, 0x100004a8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 41 | 0x634a1c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 42 | 0x634a1c | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0xc, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100004a8, 8), (const, 0xc, 8) | inferred |
| 43 | 0x634a1c | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0xc, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100004b8, 8), (const, 0xc, 8) | inferred |
| 44 | 0x634a1c | (unique, 0x10000690, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x634a1c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x634a1c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000690, 8), (const, 0x4, 8) | inferred |
| 47 | 0x634a1c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x100006a0, 8), (const, 0x8, 8) | inferred |
| 48 | 0x634a64 | (unique, 0x10000728, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000728, 8) | (register, 0x40b0, 8) | inferred |
| 49 | 0x634a64 | (unique, 0x10000738, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000738, 4) | (register, 0x5120, 4) | inferred |
| 50 | 0x634a64 | (unique, 0x1000073c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000073c, 4) | (register, 0x5120, 4) | inferred |
| 51 | 0x634a64 | (unique, 0x10000740, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000740, 4) | (unique, 0x47c00, 4) | inferred |
| 52 | 0x634a64 | (unique, 0x10000744, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000744, 4) | (unique, 0x47c00, 4) | inferred |
| 53 | 0x634a64 | (unique, 0x10000748, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000748, 4) | (unique, 0x47c00, 4) | inferred |
| 54 | 0x634a64 | (unique, 0x1000074c, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x1000074c, 4) | (unique, 0x47c00, 4) | inferred |
| 55 | 0x634a64 | (unique, 0x10000750, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000750, 4) | (unique, 0x48000, 4) | inferred |
| 56 | 0x634a64 | (unique, 0x10000754, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000754, 4) | (unique, 0x48000, 4) | inferred |
| 57 | 0x634a64 | (unique, 0x10000758, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000758, 4) | (unique, 0x47c00, 4) | inferred |
| 58 | 0x634a64 | (unique, 0x1000075c, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x1000075c, 4) | (unique, 0x47c00, 4) | inferred |
| 59 | 0x634a64 | (unique, 0x10000760, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000760, 4) | (unique, 0x48000, 4) | inferred |
| 60 | 0x634a64 | (unique, 0x10000764, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000764, 4) | (unique, 0x47c00, 4) | inferred |
| 61 | 0x634a64 | (unique, 0x10000768, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000768, 4) | (unique, 0x47c00, 4) | inferred |
| 62 | 0x634a64 | (unique, 0x1000076c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000076c, 4) | (unique, 0x48000, 4) | inferred |
| 63 | 0x634a64 | (unique, 0x10000770, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000770, 4) | (unique, 0x48000, 4) | inferred |
| 64 | 0x634a64 | (unique, 0x10000774, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000774, 4) | (unique, 0x47c00, 4) | inferred |
| 65 | 0x634a64 | (unique, 0x10000778, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000778, 4) | (unique, 0x48000, 4) | inferred |
| 66 | 0x634a64 | (unique, 0x1000077c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000077c, 4) | (unique, 0x48000, 4) | inferred |
| 67 | 0x634a64 | (unique, 0x10000780, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000780, 4) | (unique, 0x48000, 4) | inferred |
| 68 | 0x634a64 | (unique, 0x10000784, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000784, 4) | (unique, 0x48000, 4) | inferred |
| 69 | 0x634a68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x634a68 | (register, 0x40b0, 8) = phi((unique, 0x10000728, 8), (unique, 0x10000730, 8)) | (register, 0x40b0, 8) | (unique, 0x10000728, 8), (unique, 0x10000730, 8) | inferred |
| 71 | 0x634a68 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 72 | 0x634a68 | (register, 0x51a0, 4) = phi((unique, 0x10000738, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x10000738, 4), (register, 0x51a0, 4) | inferred |
| 73 | 0x634a68 | (register, 0x5160, 4) = phi((unique, 0x1000073c, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x1000073c, 4), (register, 0x5160, 4) | inferred |
| 74 | 0x634a68 | (stack, 0xffffffffffffff30, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 75 | 0x634a68 | (stack, 0xffffffffffffff34, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 76 | 0x634a68 | (stack, 0xffffffffffffff38, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 77 | 0x634a68 | (stack, 0xffffffffffffff3c, 4) = phi((unique, 0x10000740, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000740, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 78 | 0x634a68 | (stack, 0xffffffffffffff40, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 79 | 0x634a68 | (stack, 0xffffffffffffff44, 4) = phi((unique, 0x10000744, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000744, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 80 | 0x634a68 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 81 | 0x634a68 | (stack, 0xffffffffffffff4c, 4) = phi((unique, 0x10000748, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000748, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 82 | 0x634a68 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x1000074c, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000074c, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 83 | 0x634a68 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x10000750, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000750, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 84 | 0x634a68 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x10000754, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000754, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 85 | 0x634a68 | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x10000758, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000758, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 86 | 0x634a68 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x1000075c, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x1000075c, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 87 | 0x634a68 | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x10000760, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000760, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 88 | 0x634a68 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 89 | 0x634a68 | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x10000764, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000764, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 90 | 0x634a68 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000768, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000768, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 91 | 0x634a68 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x1000076c, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000076c, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 92 | 0x634a68 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x10000770, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000770, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 93 | 0x634a68 | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x10000774, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000774, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 94 | 0x634a68 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x10000778, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000778, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 95 | 0x634a68 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x1000077c, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000077c, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 96 | 0x634a68 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x10000780, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000780, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 97 | 0x634a68 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000784, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000784, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 98 | 0x634a68 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 99 | 0x634a68 | (unique, 0x10000170, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x634a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | inferred |
| 101 | 0x634a6c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x634a6c | if ((unique, 0x31400, 1)) goto (ram, 0x634a88, 1) |  | (ram, 0x634a88, 1), (unique, 0x31400, 1) | inferred |
| 103 | 0x634a74 | (ram, 0x325610, 8)((unique, 0x10000788, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000788, 8) | inferred |
| 104 | 0x634a74 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb7, 4) | inferred |
| 105 | 0x634a74 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb7, 4) | inferred |
| 106 | 0x634a74 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb7, 4) | inferred |
| 107 | 0x634a74 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xb7, 4) | inferred |
| 108 | 0x634a74 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xb7, 4) | inferred |
| 109 | 0x634a74 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xb7, 4) | inferred |
| 110 | 0x634a74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb7, 4) | inferred |
| 111 | 0x634a74 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xb7, 4) | inferred |
| 112 | 0x634a74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb7, 4) | inferred |
| 113 | 0x634a74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x634a74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | inferred |
| 115 | 0x634a74 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4) | inferred |
| 116 | 0x634a74 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | inferred |
| 117 | 0x634a74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | inferred |
| 118 | 0x634a74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | inferred |
| 119 | 0x634a74 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4) | inferred |
| 120 | 0x634a74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb7, 4) | inferred |
| 121 | 0x634a74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb7, 4) | inferred |
| 122 | 0x634a74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | inferred |
| 123 | 0x634a74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb7, 4) | inferred |
| 124 | 0x634a74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb7, 4) | inferred |
| 125 | 0x634a74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb7, 4) | inferred |
| 126 | 0x634a74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb7, 4) | inferred |
| 127 | 0x634a74 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb7, 4) | inferred |
| 128 | 0x634a74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb7, 4) | inferred |
| 129 | 0x634a74 | (unique, 0x10000788, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000788, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 130 | 0x634a78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x634a78 | (unique, 0x10000180, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 132 | 0x634a78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0x18, 8) | inferred |
| 133 | 0x634a80 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 134 | 0x634a80 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xbc, 4) | inferred |
| 135 | 0x634a80 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xbc, 4) | inferred |
| 136 | 0x634a80 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbc, 4) | inferred |
| 137 | 0x634a80 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xbc, 4) | inferred |
| 138 | 0x634a80 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbc, 4) | inferred |
| 139 | 0x634a80 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xbc, 4) | inferred |
| 140 | 0x634a80 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbc, 4) | inferred |
| 141 | 0x634a80 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbc, 4) | inferred |
| 142 | 0x634a80 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbc, 4) | inferred |
| 143 | 0x634a80 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbc, 4) | inferred |
| 144 | 0x634a80 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbc, 4) | inferred |
| 145 | 0x634a80 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xbc, 4) | inferred |
| 146 | 0x634a80 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xbc, 4) | inferred |
| 147 | 0x634a80 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xbc, 4) | inferred |
| 148 | 0x634a80 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xbc, 4) | inferred |
| 149 | 0x634a80 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xbc, 4) | inferred |
| 150 | 0x634a80 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbc, 4) | inferred |
| 151 | 0x634a80 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbc, 4) | inferred |
| 152 | 0x634a80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbc, 4) | inferred |
| 153 | 0x634a80 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbc, 4) | inferred |
| 154 | 0x634a80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbc, 4) | inferred |
| 155 | 0x634a80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbc, 4) | inferred |
| 156 | 0x634a80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbc, 4) | inferred |
| 157 | 0x634a80 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbc, 4) | inferred |
| 158 | 0x634a80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbc, 4) | inferred |
| 159 | 0x634a84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x634a84 | (unique, 0x10000190, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 161 | 0x634a84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x18, 8) | inferred |
| 162 | 0x634a88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x634a88 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 164 | 0x634a88 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 165 | 0x634a88 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 166 | 0x634a88 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 167 | 0x634a88 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 168 | 0x634a88 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 169 | 0x634a88 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 170 | 0x634a88 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 171 | 0x634a88 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 172 | 0x634a88 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 173 | 0x634a88 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 174 | 0x634a88 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 175 | 0x634a88 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 176 | 0x634a88 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 177 | 0x634a88 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 178 | 0x634a88 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 179 | 0x634a88 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 180 | 0x634a88 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 181 | 0x634a88 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 182 | 0x634a88 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 183 | 0x634a88 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 184 | 0x634a88 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 185 | 0x634a88 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 186 | 0x634a88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 187 | 0x634a88 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 188 | 0x634a88 | (unique, 0x100001a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x100001a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 189 | 0x634a88 | (unique, 0x10000350, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 190 | 0x634a88 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 191 | 0x634a88 | (unique, 0x10000798, 8) = (unique, 0x10000790, 8) + (register, 0x40b0, 8) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (register, 0x40b0, 8) | exact |
| 192 | 0x634a88 | (unique, 0x10000790, 8) = cast((unique, 0x100004c8, 8)) | (unique, 0x10000790, 8) | (unique, 0x100004c8, 8) | inferred |
| 193 | 0x634a88 | (unique, 0x24100, 8) = cast((unique, 0x10000798, 8)) | (unique, 0x24100, 8) | (unique, 0x10000798, 8) | inferred |
| 194 | 0x634a90 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 195 | 0x634a90 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 196 | 0x634a90 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 197 | 0x634a90 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 198 | 0x634a90 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc8, 4) | inferred |
| 199 | 0x634a90 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xc8, 4) | inferred |
| 200 | 0x634a90 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc8, 4) | inferred |
| 201 | 0x634a90 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4) | inferred |
| 202 | 0x634a90 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xc8, 4) | inferred |
| 203 | 0x634a90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xc8, 4) | inferred |
| 204 | 0x634a90 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc8, 4) | inferred |
| 205 | 0x634a90 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xc8, 4) | inferred |
| 206 | 0x634a90 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xc8, 4) | inferred |
| 207 | 0x634a90 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xc8, 4) | inferred |
| 208 | 0x634a90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | inferred |
| 209 | 0x634a90 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4) | inferred |
| 210 | 0x634a90 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc8, 4) | inferred |
| 211 | 0x634a90 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc8, 4) | inferred |
| 212 | 0x634a90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc8, 4) | inferred |
| 213 | 0x634a90 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4) | inferred |
| 214 | 0x634a90 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc8, 4) | inferred |
| 215 | 0x634a90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc8, 4) | inferred |
| 216 | 0x634a90 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc8, 4) | inferred |
| 217 | 0x634a90 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc8, 4) | inferred |
| 218 | 0x634a90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc8, 4) | inferred |
| 219 | 0x634a90 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc8, 4) | inferred |
| 220 | 0x634a90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc8, 4) | inferred |
| 221 | 0x634a90 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4) | inferred |
| 222 | 0x634a90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc8, 4) | inferred |
| 223 | 0x634a94 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | exact |
| 224 | 0x634a98 | (unique, 0x100007a0, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x100007a0, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 225 | 0x634a98 | (register, 0x5120, 4) = cast((unique, 0x100007a0, 4)) | (register, 0x5120, 4) | (unique, 0x100007a0, 4) | inferred |
| 226 | 0x634a9c | (unique, 0x100007a4, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x100007a4, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 227 | 0x634a9c | (register, 0x5160, 4) = cast((unique, 0x100007a4, 4)) | (register, 0x5160, 4) | (unique, 0x100007a4, 4) | inferred |
| 228 | 0x634aa0 | (unique, 0x100007a8, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x51a0, 4)) | (unique, 0x100007a8, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 229 | 0x634aa0 | (register, 0x51a0, 4) = cast((unique, 0x100007a8, 4)) | (register, 0x51a0, 4) | (unique, 0x100007a8, 4) | inferred |
| 230 | 0x634aac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x60, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x60, 8) | inferred |
| 231 | 0x634ab4 | *((unique, 0x10000360, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (register, 0x5000, 4) | exact |
| 232 | 0x634ab4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 233 | 0x634ab4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x102, 4) | inferred |
| 234 | 0x634ab4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x102, 4) | inferred |
| 235 | 0x634ab4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x104, 4) | inferred |
| 236 | 0x634ab4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x102, 4) | inferred |
| 237 | 0x634ab4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x104, 4) | inferred |
| 238 | 0x634ab4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x102, 4) | inferred |
| 239 | 0x634ab4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x104, 4) | inferred |
| 240 | 0x634ab4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x102, 4) | inferred |
| 241 | 0x634ab4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x104, 4) | inferred |
| 242 | 0x634ab4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x102, 4) | inferred |
| 243 | 0x634ab4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x104, 4) | inferred |
| 244 | 0x634ab4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x102, 4) | inferred |
| 245 | 0x634ab4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x104, 4) | inferred |
| 246 | 0x634ab4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x102, 4) | inferred |
| 247 | 0x634ab4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x104, 4) | inferred |
| 248 | 0x634ab4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x102, 4) | inferred |
| 249 | 0x634ab4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x104, 4) | inferred |
| 250 | 0x634ab4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x102, 4) | inferred |
| 251 | 0x634ab4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x104, 4) | inferred |
| 252 | 0x634ab4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x102, 4) | inferred |
| 253 | 0x634ab4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x104, 4) | inferred |
| 254 | 0x634ab4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x102, 4) | inferred |
| 255 | 0x634ab4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x104, 4) | inferred |
| 256 | 0x634ab4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x102, 4) | inferred |
| 257 | 0x634ab4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x104, 4) | inferred |
| 258 | 0x634ab4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x102, 4) | inferred |
| 259 | 0x634ab4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x104, 4) | inferred |
| 260 | 0x634ab4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x102, 4) | inferred |
| 261 | 0x634ab4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x104, 4) | inferred |
| 262 | 0x634ab4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x102, 4) | inferred |
| 263 | 0x634ab4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x104, 4) | inferred |
| 264 | 0x634ab4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x102, 4) | inferred |
| 265 | 0x634ab4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x104, 4) | inferred |
| 266 | 0x634ab4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x102, 4) | inferred |
| 267 | 0x634ab4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x104, 4) | inferred |
| 268 | 0x634ab4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x102, 4) | inferred |
| 269 | 0x634ab4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x104, 4) | inferred |
| 270 | 0x634ab4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x102, 4) | inferred |
| 271 | 0x634ab4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x104, 4) | inferred |
| 272 | 0x634ab4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x102, 4) | inferred |
| 273 | 0x634ab4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x104, 4) | inferred |
| 274 | 0x634ab4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x102, 4) | inferred |
| 275 | 0x634ab4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x104, 4) | inferred |
| 276 | 0x634ab4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x102, 4) | inferred |
| 277 | 0x634ab4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x104, 4) | inferred |
| 278 | 0x634ab4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x102, 4) | inferred |
| 279 | 0x634ab4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x104, 4) | inferred |
| 280 | 0x634ab4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 281 | 0x634ab4 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x634ab4 | (unique, 0x10000378, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000378, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 283 | 0x634ab4 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 284 | 0x634ab4 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x4, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100004d8, 8), (const, 0x4, 8) | inferred |
| 285 | 0x634ab4 | (unique, 0x100007b4, 8) = (unique, 0x100007ac, 8) + (register, 0x40b0, 8) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (register, 0x40b0, 8) | exact |
| 286 | 0x634ab4 | (unique, 0x100007ac, 8) = cast((unique, 0x100005e8, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100005e8, 8) | inferred |
| 287 | 0x634ab4 | (unique, 0x282500, 8) = cast((unique, 0x100007b4, 8)) | (unique, 0x282500, 8) | (unique, 0x100007b4, 8) | inferred |
| 288 | 0x634ab8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 289 | 0x634ab8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x106, 4) | inferred |
| 290 | 0x634ab8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x106, 4) | inferred |
| 291 | 0x634ab8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x106, 4) | inferred |
| 292 | 0x634ab8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x106, 4) | inferred |
| 293 | 0x634ab8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x106, 4) | inferred |
| 294 | 0x634ab8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x106, 4) | inferred |
| 295 | 0x634ab8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x106, 4) | inferred |
| 296 | 0x634ab8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x106, 4) | inferred |
| 297 | 0x634ab8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x106, 4) | inferred |
| 298 | 0x634ab8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x106, 4) | inferred |
| 299 | 0x634ab8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x106, 4) | inferred |
| 300 | 0x634ab8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x106, 4) | inferred |
| 301 | 0x634ab8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x106, 4) | inferred |
| 302 | 0x634ab8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x106, 4) | inferred |
| 303 | 0x634ab8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x106, 4) | inferred |
| 304 | 0x634ab8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x106, 4) | inferred |
| 305 | 0x634ab8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | inferred |
| 306 | 0x634ab8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x106, 4) | inferred |
| 307 | 0x634ab8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x106, 4) | inferred |
| 308 | 0x634ab8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x106, 4) | inferred |
| 309 | 0x634ab8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x106, 4) | inferred |
| 310 | 0x634ab8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x106, 4) | inferred |
| 311 | 0x634ab8 | (unique, 0x10000398, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000398, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 312 | 0x634ab8 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 313 | 0x634ab8 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x8, 8)) | (unique, 0x10000600, 8) | (unique, 0x100004e8, 8), (const, 0x8, 8) | inferred |
| 314 | 0x634ab8 | (unique, 0x100007c4, 8) = (unique, 0x100007bc, 8) + (register, 0x40b0, 8) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (register, 0x40b0, 8) | exact |
| 315 | 0x634ab8 | (unique, 0x100007bc, 8) = cast((unique, 0x10000600, 8)) | (unique, 0x100007bc, 8) | (unique, 0x10000600, 8) | inferred |
| 316 | 0x634ab8 | (unique, 0xc000, 8) = cast((unique, 0x100007c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c4, 8) | inferred |
| 317 | 0x634abc | if ((register, 0x108, 1)) goto (ram, 0x634a68, 1) |  | (ram, 0x634a68, 1), (register, 0x108, 1) | inferred |
| 318 | 0x634abc | (unique, 0x10000730, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000730, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x634ad0 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 320 | 0x634ad0 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 321 | 0x634ad0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 322 | 0x634ad4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 323 | 0x634ad8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 324 | 0x634adc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 325 | 0x634adc | (unique, 0x3b500, 8) = phi((unique, 0x10000718, 8), (unique, 0x10000720, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000718, 8), (unique, 0x10000720, 8) | inferred |
| 326 | 0x634adc | (unique, 0x10000718, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000718, 8) | (unique, 0x23700, 8) | inferred |
| 327 | 0x634adc | (unique, 0x10000720, 8) = copy((unique, 0x100007cc, 8)) | (unique, 0x10000720, 8) | (unique, 0x100007cc, 8) | inferred |
| 328 | 0x634adc | (unique, 0x100007cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007cc, 8) | (unique, 0x23700, 8) | inferred |
| 329 | 0x634ae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000610, 8) | exact |
| 330 | 0x634ae0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 331 | 0x634ae0 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 332 | 0x634ae0 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 333 | 0x634ae0 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 334 | 0x634ae0 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 335 | 0x634ae0 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 336 | 0x634ae0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000500, 8), (const, 0x4, 8) | inferred |
| 337 | 0x634ae4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x634ae4 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 339 | 0x634ae4 | (unique, 0x10000510, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 340 | 0x634ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 341 | 0x634ae8 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x634af4 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x634af8 | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 344 | 0x634afc | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 345 | 0x634b08 | (unique, 0x24900, 1) = bool_and((unique, 0x24900, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x24900, 1), (register, 0x100, 1) | inferred |
| 346 | 0x634b0c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 347 | 0x634b10 | (register, 0x100, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 348 | 0x634b14 | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 349 | 0x634b20 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 350 | 0x634b24 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x24900, 1) | inferred |
| 351 | 0x634b28 | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 352 | 0x634b2c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 353 | 0x634b2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1a0, 4) | inferred |
| 354 | 0x634b2c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1a0, 4) | inferred |
| 355 | 0x634b2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a0, 4) | inferred |
| 356 | 0x634b2c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a0, 4) | inferred |
| 357 | 0x634b2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a0, 4) | inferred |
| 358 | 0x634b2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1a0, 4) | inferred |
| 359 | 0x634b2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a0, 4) | inferred |
| 360 | 0x634b2c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1a0, 4) | inferred |
| 361 | 0x634b2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a0, 4) | inferred |
| 362 | 0x634b2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a0, 4) | inferred |
| 363 | 0x634b2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a0, 4) | inferred |
| 364 | 0x634b2c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1a0, 4) | inferred |
| 365 | 0x634b2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a0, 4) | inferred |
| 366 | 0x634b2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a0, 4) | inferred |
| 367 | 0x634b2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a0, 4) | inferred |
| 368 | 0x634b2c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1a0, 4) | inferred |
| 369 | 0x634b2c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a0, 4) | inferred |
| 370 | 0x634b2c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a0, 4) | inferred |
| 371 | 0x634b2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a0, 4) | inferred |
| 372 | 0x634b2c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a0, 4) | inferred |
| 373 | 0x634b2c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a0, 4) | inferred |
| 374 | 0x634b2c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a0, 4) | inferred |
| 375 | 0x634b2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a0, 4) | inferred |
| 376 | 0x634b2c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4) | inferred |
| 377 | 0x634b2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a0, 4) | inferred |
| 378 | 0x634b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x634b30 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x634b30 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 381 | 0x634b30 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 382 | 0x634b30 | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 383 | 0x634b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000628, 8), (const, 0x18, 8) | inferred |
| 384 | 0x634b34 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x634b34 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 386 | 0x634b34 | (unique, 0x10000530, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 387 | 0x634b34 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 388 | 0x634b34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000638, 8), (const, 0x8, 8) | inferred |
| 389 | 0x634b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 390 | 0x634b40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 391 | 0x634b44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 392 | 0x634b44 | (unique, 0x3b500, 8) = phi((unique, 0x10000708, 8), (unique, 0x10000710, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000708, 8), (unique, 0x10000710, 8) | inferred |
| 393 | 0x634b44 | (unique, 0x10000708, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000708, 8) | (unique, 0x23700, 8) | inferred |
| 394 | 0x634b44 | (unique, 0x10000710, 8) = copy((unique, 0x100007d4, 8)) | (unique, 0x10000710, 8) | (unique, 0x100007d4, 8) | inferred |
| 395 | 0x634b44 | (unique, 0x100007d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d4, 8) | (unique, 0x23700, 8) | inferred |
| 396 | 0x634b48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 397 | 0x634b48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 398 | 0x634b48 | (unique, 0x10000220, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 399 | 0x634b48 | (unique, 0x10000228, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 400 | 0x634b48 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 401 | 0x634b48 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 402 | 0x634b48 | (unique, 0x10000540, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 403 | 0x634b48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000400, 8), (const, 0x4, 8) | inferred |
| 404 | 0x634b4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x634b4c | (unique, 0x10000238, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 406 | 0x634b4c | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 407 | 0x634b4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000410, 8), (const, 0x8, 8) | inferred |
| 408 | 0x634b50 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x634b5c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x634b60 | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 411 | 0x634b64 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 412 | 0x634b70 | (unique, 0x24900, 1) = bool_and((unique, 0x24900, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x24900, 1), (register, 0x100, 1) | inferred |
| 413 | 0x634b74 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 414 | 0x634b78 | (register, 0x100, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 415 | 0x634b7c | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 416 | 0x634b88 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 417 | 0x634b8c | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (unique, 0x24900, 1) | inferred |
| 418 | 0x634b90 | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (unique, 0x24900, 1) | inferred |
| 419 | 0x634b94 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 420 | 0x634b94 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x234, 4) | inferred |
| 421 | 0x634b94 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x234, 4) | inferred |
| 422 | 0x634b94 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x234, 4) | inferred |
| 423 | 0x634b94 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x234, 4) | inferred |
| 424 | 0x634b94 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x234, 4) | inferred |
| 425 | 0x634b94 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x234, 4) | inferred |
| 426 | 0x634b94 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x234, 4) | inferred |
| 427 | 0x634b94 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x234, 4) | inferred |
| 428 | 0x634b94 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x234, 4) | inferred |
| 429 | 0x634b94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x234, 4) | inferred |
| 430 | 0x634b94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x234, 4) | inferred |
| 431 | 0x634b94 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x234, 4) | inferred |
| 432 | 0x634b94 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x234, 4) | inferred |
| 433 | 0x634b94 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x234, 4) | inferred |
| 434 | 0x634b94 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x234, 4) | inferred |
| 435 | 0x634b94 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x234, 4) | inferred |
| 436 | 0x634b94 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x234, 4) | inferred |
| 437 | 0x634b94 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x234, 4) | inferred |
| 438 | 0x634b94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x234, 4) | inferred |
| 439 | 0x634b94 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x234, 4) | inferred |
| 440 | 0x634b94 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x234, 4) | inferred |
| 441 | 0x634b94 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x234, 4) | inferred |
| 442 | 0x634b94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x234, 4) | inferred |
| 443 | 0x634b94 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x234, 4) | inferred |
| 444 | 0x634b94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x234, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x234, 4) | inferred |
| 445 | 0x634b98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x634b98 | if ((unique, 0x31600, 1)) goto (ram, 0x634bfc, 1) |  | (ram, 0x634bfc, 1), (unique, 0x31600, 1) | inferred |
| 447 | 0x634ba0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 448 | 0x634ba0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x239, 4) | inferred |
| 449 | 0x634ba0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x239, 4) | inferred |
| 450 | 0x634ba0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x239, 4) | inferred |
| 451 | 0x634ba0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x239, 4) | inferred |
| 452 | 0x634ba0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x239, 4) | inferred |
| 453 | 0x634ba0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x239, 4) | inferred |
| 454 | 0x634ba0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x239, 4) | inferred |
| 455 | 0x634ba0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x239, 4) | inferred |
| 456 | 0x634ba0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x239, 4) | inferred |
| 457 | 0x634ba0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x239, 4) | inferred |
| 458 | 0x634ba0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x239, 4) | inferred |
| 459 | 0x634ba0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x239, 4) | inferred |
| 460 | 0x634ba0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x239, 4) | inferred |
| 461 | 0x634ba0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x239, 4) | inferred |
| 462 | 0x634ba0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x239, 4) | inferred |
| 463 | 0x634ba0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x239, 4) | inferred |
| 464 | 0x634ba0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x239, 4) | inferred |
| 465 | 0x634ba0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x239, 4) | inferred |
| 466 | 0x634ba0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x239, 4) | inferred |
| 467 | 0x634ba0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x239, 4) | inferred |
| 468 | 0x634ba0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x239, 4) | inferred |
| 469 | 0x634ba0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x239, 4) | inferred |
| 470 | 0x634ba0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x239, 4) | inferred |
| 471 | 0x634ba0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x239, 4) | inferred |
| 472 | 0x634ba0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x239, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x239, 4) | inferred |
| 473 | 0x634ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x634ba4 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x634ba4 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 476 | 0x634ba4 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 477 | 0x634ba4 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 478 | 0x634ba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000648, 8), (const, 0x18, 8) | inferred |
| 479 | 0x634ba8 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x634ba8 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 481 | 0x634ba8 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 482 | 0x634ba8 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 483 | 0x634ba8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000658, 8), (const, 0x8, 8) | inferred |
| 484 | 0x634bac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 485 | 0x634bb0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 486 | 0x634bb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 487 | 0x634bb4 | (unique, 0x3b500, 8) = phi((unique, 0x100006f8, 8), (unique, 0x10000700, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006f8, 8), (unique, 0x10000700, 8) | inferred |
| 488 | 0x634bb4 | (unique, 0x100006f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006f8, 8) | (unique, 0x23700, 8) | inferred |
| 489 | 0x634bb4 | (unique, 0x10000700, 8) = copy((unique, 0x100007dc, 8)) | (unique, 0x10000700, 8) | (unique, 0x100007dc, 8) | inferred |
| 490 | 0x634bb4 | (unique, 0x100007dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007dc, 8) | (unique, 0x23700, 8) | inferred |
| 491 | 0x634bb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 492 | 0x634bb8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 493 | 0x634bb8 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 494 | 0x634bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000440, 8), (const, 0x8, 8) | inferred |
| 495 | 0x634bbc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 496 | 0x634bc0 | (register, 0x100, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 497 | 0x634bc4 | if ((register, 0x100, 1)) goto (ram, 0x634c00, 1) |  | (ram, 0x634c00, 1), (register, 0x100, 1) | inferred |
| 498 | 0x634bc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x634bc8 | (unique, 0x10000280, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6349b4\n0x634a64"]
    BB1["Block 1\n0x634a68\n0x634a6c"]
    BB2["Block 2\n0x634a70\n0x634a84"]
    BB3["Block 3\n0x634a88\n0x634abc"]
    BB4["Block 4\n0x634ac0\n0x634adc"]
    BB5["Block 5\n0x634adc\n0x634adc"]
    BB6["Block 6\n0x634adc\n0x634b44"]
    BB7["Block 7\n0x634b44\n0x634b44"]
    BB8["Block 8\n0x634b44\n0x634b98"]
    BB9["Block 9\n0x634bfc\n0x634bfc"]
    BB10["Block 10\n0x634b9c\n0x634bb4"]
    BB11["Block 11\n0x634bb4\n0x634bb4"]
    BB12["Block 12\n0x634bb4\n0x634bc4"]
    BB13["Block 13\n0x634bc8\n0x634bd0"]
    BB14["Block 14\n0x634bd4\n0x634bdc"]
    BB15["Block 15\n0x634be0\n0x634be4"]
    BB16["Block 16\n0x634be8\n0x634bec"]
    BB17["Block 17\n0x634bf0\n0x634bf8"]
    BB18["Block 18\n0x634c00\n0x634c28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6349b4 | 0x634a64 | 0 | 1 |
| 1 | 0x634a68 | 0x634a6c | 2 | 2 |
| 2 | 0x634a70 | 0x634a84 | 1 | 1 |
| 3 | 0x634a88 | 0x634abc | 2 | 2 |
| 4 | 0x634ac0 | 0x634adc | 1 | 2 |
| 5 | 0x634adc | 0x634adc | 1 | 1 |
| 6 | 0x634adc | 0x634b44 | 2 | 2 |
| 7 | 0x634b44 | 0x634b44 | 1 | 1 |
| 8 | 0x634b44 | 0x634b98 | 2 | 2 |
| 9 | 0x634bfc | 0x634bfc | 1 | 1 |
| 10 | 0x634b9c | 0x634bb4 | 1 | 2 |
| 11 | 0x634bb4 | 0x634bb4 | 1 | 1 |
| 12 | 0x634bb4 | 0x634bc4 | 2 | 2 |
| 13 | 0x634bc8 | 0x634bd0 | 1 | 2 |
| 14 | 0x634bd4 | 0x634bdc | 1 | 2 |
| 15 | 0x634be0 | 0x634be4 | 1 | 2 |
| 16 | 0x634be8 | 0x634bec | 1 | 2 |
| 17 | 0x634bf0 | 0x634bf8 | 1 | 1 |
| 18 | 0x634c00 | 0x634c28 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6349b4\n0x634a67"]
    BB1["Block 1\n0x634a68\n0x634a6f"]
    BB2["Block 2\n0x634a70\n0x634a87"]
    BB3["Block 3\n0x634a88\n0x634abf"]
    BB4["Block 4\n0x634ac0\n0x634b9b"]
    BB5["Block 5\n0x634b9c\n0x634bc7"]
    BB6["Block 6\n0x634bc8\n0x634bd3"]
    BB7["Block 7\n0x634bd4\n0x634bdf"]
    BB8["Block 8\n0x634be0\n0x634be7"]
    BB9["Block 9\n0x634be8\n0x634bef"]
    BB10["Block 10\n0x634bf0\n0x634bfb"]
    BB11["Block 11\n0x634bfc\n0x634bff"]
    BB12["Block 12\n0x634c00\n0x634c2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6349b4 | 0x634a67 | 45 |
| 1 | 0x634a68 | 0x634a6f | 2 |
| 2 | 0x634a70 | 0x634a87 | 6 |
| 3 | 0x634a88 | 0x634abf | 14 |
| 4 | 0x634ac0 | 0x634b9b | 55 |
| 5 | 0x634b9c | 0x634bc7 | 11 |
| 6 | 0x634bc8 | 0x634bd3 | 3 |
| 7 | 0x634bd4 | 0x634bdf | 3 |
| 8 | 0x634be0 | 0x634be7 | 2 |
| 9 | 0x634be8 | 0x634bef | 2 |
| 10 | 0x634bf0 | 0x634bfb | 3 |
| 11 | 0x634bfc | 0x634bff | 1 |
| 12 | 0x634c00 | 0x634c2b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 8 | 9 |
| 8 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | pEntity | CEntity * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000360, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInteriorEffectVisible["IsInteriorEffectVisible"]
    GetVisibleEffects_caller["GetVisibleEffects"]
    GetVisibleEffects_caller --> IsInteriorEffectVisible
    AllocateMatrix_callee["AllocateMatrix"]
    IsInteriorEffectVisible -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsInteriorEffectVisible -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsInteriorEffectVisible -->|"call"| operator__callee
    None_callee[""]
    IsInteriorEffectVisible -->|"call"| None_callee
    None_callee[""]
    IsInteriorEffectVisible -->|"call"| None_callee
    None_callee[""]
    IsInteriorEffectVisible -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsInteriorEffectVisible -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsInteriorEffectVisible -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsInteriorEffectVisible -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVisibleEffects` | `InteriorManager_c` | `0x633c84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x634a74` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x634a80` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x634a90` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x634a98` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x634a9c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x634aa0` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x634b2c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x634b94` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x634ba0` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8a0` | — | — | INDIRECTION | No | Yes |
| `0x8d8c18` | — | — | DATA | No | Yes |
| `0x633da0` | InteriorManager_c::GetVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

