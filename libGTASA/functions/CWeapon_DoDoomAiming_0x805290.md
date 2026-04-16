# Function: `DoDoomAiming`

> **Qualified Name:** `CWeapon::DoDoomAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805290` |
| **Signature** | `void DoDoomAiming(CEntity * pEntity, CVector * pShotOrigin, CVector * pShotTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x805290` .. `0x80572b` |

## Function Metadata

**Comment:**

Weapon.cpp:2951
DWARF DIE: 132a440
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x805290
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void DoDoomAiming(CEntity * pEntity, CVector * pShotOrigin, CVector * pShotTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CanSeeEntity @ 0x31dc60 | CPed
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * * | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: short[2] | short[2
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:2951
   DWARF DIE: 132a440
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::DoDoomAiming(CEntity *pEntity,CVector *pShotOrigin,CVector *pShotTarget)

{
  CEntity **ppCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  CEntity *pCVar6;
  int iVar7;
  int unaff_w26;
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
  CEntity *apCStackY_40120 [32756];
  float local_160;
  CEntity *pCStack_158;
  CColPoint CStack_150;
  short local_124 [2];
  CEntity *apCStack_120 [16];
  
                    /* Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +96]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: float BestDist@[???]
                       Unresolved local var: float HorizontalDist@[???]
                       Unresolved local var: float VerticalDist@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float ShotDist@[???]
                       Unresolved local var: float TargetDist@[???]
                       Unresolved local var: float TargetZ@[???]
                       Unresolved local var: int16 BestOne@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar9 = (pShotTarget->super_RwV3d).y - (pShotOrigin->super_RwV3d).y;
  fVar8 = (pShotTarget->super_RwV3d).x - (pShotOrigin->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = (pShotTarget->super_RwV3d).z - (pShotOrigin->super_RwV3d).z;
  CWorld::FindObjectsInRange
            (pShotOrigin,SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10),true,local_124,0xf,
             apCStack_120,false,true,true,false,false);
  if (0 < local_124[0]) {
    iVar7 = 0;
    pCVar2 = &(pEntity->super_CPlaceable).m_transform;
    local_160 = 10000.0;
    do {
      ppCVar1 = apCStack_120 + (short)iVar7;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if (((*ppCVar1 != pEntity) &&
          (bVar3 = CPed::CanSeeEntity((CPed *)pEntity,*ppCVar1,0.3926991), bVar3)) &&
         (pCVar6 = *ppCVar1, 2 < ((byte)pCVar6->m_info >> 3) - 5)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
          pCVar6 = *ppCVar1;
        }
        pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
        fVar8 = pCVar4->tx;
        if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bIgnore@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
          fVar9 = ((pCVar6->super_CPlaceable).m_pMat)->tx;
        }
        else {
          fVar9 = pCVar5->tx;
        }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        pCVar6 = *ppCVar1;
        fVar10 = pCVar4->tx;
        pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
          fVar18 = ((pCVar6->super_CPlaceable).m_pMat)->tx;
        }
        else {
          fVar18 = pCVar5->tx;
        }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        pCVar6 = *ppCVar1;
        fVar17 = pCVar4->ty;
        pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
          fVar14 = ((pCVar6->super_CPlaceable).m_pMat)->ty;
        }
        else {
          fVar14 = pCVar5->ty;
        }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        pCVar6 = *ppCVar1;
        fVar13 = pCVar4->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
          pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        fVar11 = pCVar5->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        pCVar6 = *ppCVar1;
        fVar16 = pCVar4->tz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
          pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        fVar12 = pCVar5->tz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar2,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
        pCVar6 = *ppCVar1;
        fVar15 = pCVar4->tz;
        fVar8 = SQRT((fVar8 - fVar9) * (fVar10 - fVar18) + (fVar13 - fVar11) * (fVar17 - fVar14));
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
          pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
        }
        fVar15 = fVar15 - pCVar4->tz;
        fVar9 = -fVar15;
        if (0.0 <= fVar16 - fVar12) {
          fVar9 = fVar15;
        }
        if ((fVar9 * 1.5 < fVar8) &&
           (fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8), fVar8 < local_160)) {
          local_160 = fVar8;
          unaff_w26 = iVar7;
        }
      }
      iVar7 = (int)(short)((short)iVar7 + 1);
    } while (iVar7 < local_124[0]);
    if (local_160 < 9000.0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (apCStack_120[(short)unaff_w26]->super_CPlaceable).m_pMat;
      pCVar2 = &(apCStack_120[(short)unaff_w26]->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar4->tx;
      }
      bVar3 = CWorld::ProcessLineOfSight
                        (pShotOrigin,&pCVar2->m_translate,&CStack_150,&pCStack_158,true,false,false,
                         false,false,false,false,true);
      if (!bVar3) {
        pCVar6 = apCStack_120[(short)unaff_w26];
        fVar10 = (pShotOrigin->super_RwV3d).x;
        fVar18 = (pShotOrigin->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
        fVar9 = (pShotTarget->super_RwV3d).y - fVar18;
        fVar8 = (pShotTarget->super_RwV3d).x - fVar10;
        pCVar2 = &(pCVar6->super_CPlaceable).m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar4->tx;
        }
        fVar10 = (pCVar2->m_translate).super_RwV3d.x - fVar10;
        fVar18 = (pCVar2->m_translate).super_RwV3d.y - fVar18;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        fVar17 = (pCVar2->m_translate).super_RwV3d.z + 0.3;
        if ((((byte)pCVar6->m_info & 7) == 3) &&
           (((ulong)pCVar6[0xe].m_pLastRenderedLink & 0x400000000000000) != 0)) {
          fVar17 = fVar17 + -0.8;
        }
        fVar14 = (pShotOrigin->super_RwV3d).z;
        (pShotTarget->super_RwV3d).z =
             fVar14 + (fVar17 - fVar14) *
                      (SQRT(fVar9 * fVar9 + fVar8 * fVar8) / SQRT(fVar18 * fVar18 + fVar10 * fVar10)
                      );
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8052c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 1 | `0x8052c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x8052c8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x8052c8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x8052c8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x8052c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x8052cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 7 | `0x8052cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x8052cc` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x8052cc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x8052cc` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x8052cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x8052d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x8052d0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x8052d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x8052d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x8052d4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x8052d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x8052dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 19 | `0x8052e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 20 | `0x8052e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x8052e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 22 | `0x8052ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x8052ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x8052f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 25 | `0x8052f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x8052f4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 27 | `0x8052fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x805304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x805324` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4008, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 30 | `0x805324` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x805330` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xfffffffffffffedc, 2)` | Signed integer less-than (<) |
| 32 | `0x805330` | **CBRANCH** | `` | `(ram, 0x8056fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x805344` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x805348` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x805348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x80534c` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 37 | `0x805354` | **BRANCH** | `` | `(ram, 0x805418, 1)` | Unconditional jump to target address |
| 38 | `0x80535c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a41, 8)` | Direct function call |
| 39 | `0x80535c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x80535c` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x805360` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x805360` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x805360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x805364` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x805364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000069c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x805368` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x805368` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x80536c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x80536c` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x80536c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x805370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x805370` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x805370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x805374` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x805374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x805378` | **INT_EQUAL** | `(unique, 0x100001a4, 1)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x805378` | **CBRANCH** | `` | `(ram, 0x805488, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 58 | `0x805378` | **MULTIEQUAL** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x805378` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x805378` | **MULTIEQUAL** | `(unique, 0x100001a7, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x805380` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a49, 8)` | Direct function call |
| 62 | `0x805380` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001a7, 2), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x805380` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x805384` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x805384` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x805384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x80538c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 68 | `0x80538c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x805390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x805390` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x805390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x805394` | **BRANCH** | `` | `(ram, 0x805488, 1)` | Unconditional jump to target address |
| 73 | `0x80539c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a51, 8)` | Direct function call |
| 74 | `0x80539c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x80539c` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x8053a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x8053a0` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x8053a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x8053a4` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x8053a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x8053a8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x8053a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x8053ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x8053ac` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x8053ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x8053b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x8053b0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x8053b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x8053b4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x8053b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x8053b8` | **INT_EQUAL** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x8053b8` | **CBRANCH** | `` | `(ram, 0x8054a0, 1), (unique, 0x100001b5, 1)` | Conditional branch based on boolean condition |
| 93 | `0x8053b8` | **MULTIEQUAL** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x8053b8` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x8053b8` | **MULTIEQUAL** | `(unique, 0x100001b8, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x8053c0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a59, 8)` | Direct function call |
| 97 | `0x8053c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001b8, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x8053c0` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x8053c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x8053c4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x8053c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x8053cc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 103 | `0x8053cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x8053d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x8053d0` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x8053d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x8053d4` | **BRANCH** | `` | `(ram, 0x8054a0, 1)` | Unconditional jump to target address |
| 108 | `0x8053dc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a61, 8)` | Direct function call |
| 109 | `0x8053dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x8053dc` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x8053e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x8053e0` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x8053e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x8053e4` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x8053e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x8053e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 117 | `0x8053e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x8053ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x8053ec` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x8053ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x8053f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x8053f0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x8053f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x8053f4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x8053f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x8053f8` | **INT_EQUAL** | `(unique, 0x100001c6, 1)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x8053f8` | **CBRANCH** | `` | `(ram, 0x8054b8, 1), (unique, 0x100001c6, 1)` | Conditional branch based on boolean condition |
| 128 | `0x8053f8` | **MULTIEQUAL** | `(unique, 0x100001ba, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x8053f8` | **MULTIEQUAL** | `(unique, 0x100001c2, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x8053f8` | **MULTIEQUAL** | `(unique, 0x100001c9, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x805400` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a69, 8)` | Direct function call |
| 132 | `0x805400` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001c9, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x805400` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x805404` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x805404` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x805404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000313, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x80540c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 138 | `0x80540c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x805410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x805410` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x805410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000323, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x805414` | **BRANCH** | `` | `(ram, 0x8054b8, 1)` | Unconditional jump to target address |
| 143 | `0x805418` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x805418` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x805418` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x805418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x805418` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x805418` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x805418` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x805418` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000033b, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x80541c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 152 | `0x805420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 153 | `0x805424` | **CBRANCH** | `` | `(ram, 0x8055e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x805424` | **COPY** | `(unique, 0x10000a08, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 155 | `0x805424` | **COPY** | `(unique, 0x10000a1c, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 156 | `0x805430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dc60, 8), (unique, 0x10000a30, 8), (register, 0x4008, 8), (...` | Direct function call |
| 157 | `0x805430` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x805430` | **CAST** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x805434` | **CBRANCH** | `` | `(ram, 0x8055e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 160 | `0x805434` | **COPY** | `(unique, 0x10000a0c, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 161 | `0x805434` | **COPY** | `(unique, 0x10000a20, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 162 | `0x805438` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 163 | `0x80543c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 164 | `0x80543c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x40b8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x805440` | **INT_RIGHT** | `(unique, 0x1000016b, 1)` | `(unique, 0x10000a38, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x805440` | **CAST** | `(unique, 0x10000a38, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 167 | `0x805444` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000137, 4), (const, 0x5, 4)` | Integer subtraction |
| 168 | `0x805444` | **INT_ZEXT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000016b, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x805448` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 170 | `0x80544c` | **CBRANCH** | `` | `(ram, 0x8055e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 171 | `0x80544c` | **COPY** | `(unique, 0x10000a10, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 172 | `0x80544c` | **COPY** | `(unique, 0x10000a24, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 173 | `0x805450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x805450` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x805450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000363, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x805454` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x805454` | **CBRANCH** | `` | `(ram, 0x805474, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x80545c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a39, 8)` | Direct function call |
| 179 | `0x80545c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x80545c` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x805460` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x805460` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x805460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x805468` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 185 | `0x805468` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x80546c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x80546c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x80546c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x805470` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 190 | `0x805474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x805474` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x805474` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x805474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x805474` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x805474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000724, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x805478` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x805478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x80547c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x80547c` | **CBRANCH** | `` | `(ram, 0x805358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x805480` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x805480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x805488` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 203 | `0x805488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000198, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x805488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001a7, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x80548c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x80548c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x805490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x805490` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x805490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000734, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x805494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x805494` | **CBRANCH** | `` | `(ram, 0x805398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x805498` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x805498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x8054a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 215 | `0x8054a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001a9, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x8054a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001b8, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x8054a4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x8054a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x8054a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x8054a8` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x8054a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000744, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x8054ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x8054ac` | **CBRANCH** | `` | `(ram, 0x8053d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x8054b0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x8054b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x8054b8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 227 | `0x8054b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001ba, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x8054b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001c9, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x8054bc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x8054bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x8054c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x8054c0` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x8054c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000754, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x8054c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x8054c4` | **CBRANCH** | `` | `(ram, 0x8054e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x8054cc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a71, 8)` | Direct function call |
| 237 | `0x8054cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x8054cc` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x8054d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x8054d0` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x8054d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000764, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x8054d4` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x8054d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000774, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x8054d8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 245 | `0x8054d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x8054dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x8054dc` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x8054dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000784, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x8054e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x8054e0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x8054e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000403, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x8054e4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x8054e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x8054e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x8054e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x8054e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x8054e8` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (unique, 0x100001a0, 4)` | Floating-point subtraction |
| 258 | `0x8054ec` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x100001b1, 4)` | Floating-point subtraction |
| 259 | `0x8054f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 260 | `0x8054f0` | **CBRANCH** | `` | `(ram, 0x80550c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 261 | `0x8054f8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a79, 8)` | Direct function call |
| 262 | `0x8054f8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x8054f8` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x8054fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x8054fc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x8054fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x805504` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 268 | `0x805504` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x805508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x805508` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x805508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x80550c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 273 | `0x80550c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x80550c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x805510` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x805510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x805514` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 278 | `0x805518` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (unique, 0x100001c2, 4)` | Floating-point subtraction |
| 279 | `0x80551c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x80551c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x80551c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000794, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x805520` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 283 | `0x805524` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x805524` | **CBRANCH** | `` | `(ram, 0x805544, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x80552c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a81, 8)` | Direct function call |
| 286 | `0x80552c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x80552c` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x805530` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x805530` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x805530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x805534` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x805534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x805538` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 294 | `0x805538` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x80553c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x80553c` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x80553c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x805540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x805540` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x805540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x805544` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x805544` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x805544` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x805544` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x805544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x805548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 307 | `0x805548` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x80554c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 309 | `0x80554c` | **CBRANCH** | `` | `(ram, 0x805568, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x805554` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a89, 8)` | Direct function call |
| 311 | `0x805554` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x805554` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x805558` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x805558` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x805558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x805560` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 317 | `0x805560` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x805564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x805564` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x805564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x805568` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 322 | `0x805568` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x805568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x80556c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x80556c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x805570` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 327 | `0x805574` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 328 | `0x805578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x805578` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x805578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x80557c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 332 | `0x80557c` | **CBRANCH** | `` | `(ram, 0x805598, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 333 | `0x805584` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a91, 8)` | Direct function call |
| 334 | `0x805584` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x805584` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x805588` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x805588` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x805588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x80558c` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x80558c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x805590` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 342 | `0x805590` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x805594` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x805594` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x805594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000804, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x805598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x805598` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x805598` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x805598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x80559c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 351 | `0x8055a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 352 | `0x8055a4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 353 | `0x8055a8` | **CBRANCH** | `` | `(ram, 0x8055ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 354 | `0x8055a8` | **COPY** | `(unique, 0x10000a00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 355 | `0x8055a8` | **COPY** | `(unique, 0x10000a04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 356 | `0x8055ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000a00, 4), (unique, 0x10000a04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x8055b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 358 | `0x8055b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 359 | `0x8055b8` | **CBRANCH** | `` | `(ram, 0x8055e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x8055c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 361 | `0x8055c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 362 | `0x8055c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x8055c8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 364 | `0x8055cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point less-than |
| 365 | `0x8055d0` | **CBRANCH** | `` | `(ram, 0x8055e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 366 | `0x8055d0` | **COPY** | `(unique, 0x10000a14, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 367 | `0x8055d0` | **COPY** | `(unique, 0x10000a28, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 368 | `0x8055dc` | **BRANCH** | `` | `(ram, 0x8055e4, 1)` | Unconditional jump to target address |
| 369 | `0x8055dc` | **COPY** | `(unique, 0x10000a18, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 370 | `0x8055dc` | **COPY** | `(unique, 0x10000a2c, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 371 | `0x8055e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10000a08, 4), (unique, 0x10000a0c, 4), (unique, 0x10000a10...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x8055e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x8055e4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000a1c, 4), (unique, 0x10000a20, 4), (unique, 0x10000a24...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x8055e8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0xb300, 2), (const, 0x1, 2)` | Integer addition |
| 375 | `0x8055ec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000a99, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x8055ec` | **CAST** | `(unique, 0x10000a99, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 377 | `0x8055f0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedc, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x8055f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 379 | `0x8055f4` | **CBRANCH** | `` | `(ram, 0x805418, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 380 | `0x805604` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x460ca000, 4)` | Floating-point less-than |
| 381 | `0x805608` | **CBRANCH** | `` | `(ram, 0x8056fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 382 | `0x80560c` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x80560c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 384 | `0x80560c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 385 | `0x805614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 386 | `0x805614` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x805614` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e3, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x805618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x80561c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x805624` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x805624` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x805624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000814, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x805628` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x805628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000824, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x805634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x805638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x80563c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x80563c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009e4, 8), (unique, 0x100009ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x80563c` | **COPY** | `(unique, 0x100009e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 400 | `0x80563c` | **COPY** | `(unique, 0x100009ec, 8)` | `(unique, 0x10000a9b, 8)` | Direct copy/assignment of a value |
| 401 | `0x80563c` | **CAST** | `(unique, 0x10000a9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 402 | `0x80565c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4008, 8), (unique, 0x10000aa3, 8), (...` | Direct function call |
| 403 | `0x80565c` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x805660` | **CBRANCH** | `` | `(ram, 0x8056fc, 1), (unique, 0x10000194, 1)` | Conditional branch based on boolean condition |
| 405 | `0x805660` | **BOOL_NEGATE** | `(unique, 0x10000194, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 406 | `0x805664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x805664` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x805664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000050b, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x805668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 410 | `0x805668` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 411 | `0x805668` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x805668` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x805668` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x805668` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000523, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x80566c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 416 | `0x80566c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 417 | `0x80566c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x80566c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x80566c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x80566c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000053b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x805670` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x805670` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x805670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x805674` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x805674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000084c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x805678` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 427 | `0x80567c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 428 | `0x805680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x805684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 430 | `0x805688` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x805688` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d4, 8), (unique, 0x100009dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x805688` | **COPY** | `(unique, 0x100009d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 433 | `0x805688` | **COPY** | `(unique, 0x100009dc, 8)` | `(unique, 0x10000aab, 8)` | Direct copy/assignment of a value |
| 434 | `0x805688` | **CAST** | `(unique, 0x10000aab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 435 | `0x80568c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8)` | Load value from memory address |
| 436 | `0x80568c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 437 | `0x80568c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x80568c` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x80568c` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x80568c` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x1000086c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x80568c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x1000098c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x80568c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000994, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x805690` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 444 | `0x805694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 445 | `0x805694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 446 | `0x80569c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 447 | `0x8056a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 448 | `0x8056a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 449 | `0x8056a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x8056ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 451 | `0x8056b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 452 | `0x8056b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x8056b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x8056b4` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x8056b4` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x10000884, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x8056b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x8056b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ab3, 1), (const, 0x7, 1)` | Bitwise AND |
| 458 | `0x8056b8` | **CAST** | `(unique, 0x10000ab3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 459 | `0x8056bc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 460 | `0x8056c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 461 | `0x8056c4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 462 | `0x8056c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 463 | `0x8056cc` | **CBRANCH** | `` | `(ram, 0x8056e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x8056cc` | **COPY** | `(unique, 0x100009f4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 465 | `0x8056d8` | **LOAD** | `(unique, 0x100009cc, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089c, 8)` | Load value from memory address |
| 466 | `0x8056d8` | **PTRADD** | `(unique, 0x10000894, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x8056d8` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x8056dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0xbf4ccccd, 4)` | Floating-point addition |
| 469 | `0x8056e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016c, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 470 | `0x8056e0` | **INT_AND** | `(unique, 0x1000016c, 1)` | `(unique, 0x10000ab4, 8), (const, 0x400000000000000, 8)` | Bitwise AND |
| 471 | `0x8056e0` | **CAST** | `(unique, 0x10000ab4, 8)` | `(unique, 0x100009cc, 8)` | Type cast without changing bit representation |
| 472 | `0x8056e4` | **CBRANCH** | `` | `(ram, 0x8056e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x8056e4` | **COPY** | `(unique, 0x100009f8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 474 | `0x8056e4` | **COPY** | `(unique, 0x100009fc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 475 | `0x8056e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x8056e8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100009f4, 4), (unique, 0x100009f8, 4), (unique, 0x100009fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x8056e8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x8056e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x8056ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 480 | `0x8056f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 481 | `0x8056f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 482 | `0x8056f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x8056f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 484 | `0x8056f8` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x8056f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x805728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 239 | 244 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 743 | 6463 | 5720 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 277 | 6612 | 6335 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1371 | 6781 | 5410 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1369 | 6703 | 5334 |
| pCVar2 | (unique, 0x100009d4, 8) | ? | — | 1369 | 6746 | 5377 |
| pCVar2 | (unique, 0x100009dc, 8) | ? | — | 1369 | 6747 | 5378 |
| pCVar2 | (unique, 0x100009e4, 8) | ? | — | 1371 | 6748 | 5377 |
| pCVar2 | (unique, 0x100009ec, 8) | ? | — | 1371 | 6749 | 5378 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 283 | 6546 | 6263 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 309 | 6549 | 6240 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 329 | 6552 | 6223 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 2260 | 6560 | 4300 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 349 | 2260 | 1911 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 367 | 2260 | 1893 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 2256 | 6572 | 4316 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 417 | 2256 | 1839 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 440 | 2256 | 1816 |
| pCVar4 | (unique, 0x10000198, 8) | ? | — | 1153 | 6469 | 5316 |
| pCVar4 | (unique, 0x100001a9, 8) | ? | — | 1116 | 6475 | 5359 |
| pCVar4 | (unique, 0x100001ba, 8) | ? | — | 1079 | 6481 | 5402 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2208 | 6577 | 4369 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 451 | 2209 | 1758 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 462 | 2208 | 1746 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2209 | 6565 | 4356 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 442 | 2209 | 1767 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 386 | 2213 | 1827 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 397 | 2210 | 1813 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2213 | 6553 | 4340 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 369 | 2213 | 1844 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1053 | 2214 | 1161 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1072 | 6481 | 5409 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2216 | 6550 | 4334 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1090 | 2216 | 1126 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1109 | 6475 | 5366 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2218 | 6547 | 4329 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1127 | 2218 | 1091 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1146 | 6469 | 5323 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2220 | 6545 | 4325 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 267 | 2220 | 1953 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 279 | 2220 | 1941 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 2253 | 6582 | 4329 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 482 | 2253 | 1771 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 500 | 2253 | 1753 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 690 | 6693 | 6003 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 779 | 6698 | 5919 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 223 | 6622 | 6399 |
| pEntity | (register, 0x4000, 8) | ? | — | 228 | 6777 | 6549 |
| fVar18 | (unique, 0x100001b1, 4) | ? | — | 381 | 6476 | 6095 |
| fVar18 | (register, 0x5040, 4) | ? | — | 843 | 857 | 14 |
| fVar18 | (register, 0x5060, 4) | ? | — | 773 | 843 | 70 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 1111 | 6476 | 5365 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 313 | 6476 | 6163 |
| pShotTarget | (register, 0x4010, 8) | ? | — | 6487 | 6603 | 116 |
| fVar17 | (unique, 0x100009f4, 4) | ? | — | 2907 | 6750 | 3843 |
| fVar17 | (unique, 0x100009f8, 4) | ? | — | 2907 | 6751 | 3844 |
| fVar17 | (unique, 0x100009fc, 4) | ? | — | 2907 | 6752 | 3845 |
| fVar17 | (register, 0x5040, 4) | ? | — | 944 | 2907 | 1963 |
| fVar17 | (register, 0x5040, 4) | ? | — | 892 | 6751 | 5859 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 323 | 411 | 88 |
| pShotOrigin | (register, 0x4008, 8) | ? | — | 167 | 6601 | 6434 |
| fVar14 | (unique, 0x100001c2, 4) | ? | — | 411 | 6482 | 6071 |
| fVar14 | (register, 0x5060, 4) | ? | — | 934 | 950 | 16 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1074 | 6482 | 5408 |
| fVar14 | (register, 0x5140, 4) | ? | — | 333 | 6482 | 6149 |
| fVar13 | (register, 0x5120, 4) | ? | — | 343 | 418 | 75 |
| local_160 | (unique, 0x10000a08, 4) | ? | — | 5274 | 6755 | 1481 |
| local_160 | (unique, 0x10000a0c, 4) | ? | — | 5274 | 6756 | 1482 |
| local_160 | (unique, 0x10000a10, 4) | ? | — | 5274 | 6757 | 1483 |
| local_160 | (unique, 0x10000a14, 4) | ? | — | 5274 | 6758 | 1484 |
| local_160 | (unique, 0x10000a18, 4) | ? | — | 5274 | 6759 | 1485 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 207 | 5288 | 5081 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 4991 | 6758 | 1767 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5000 | 5288 | 288 |
| fVar16 | (register, 0x5160, 4) | ? | — | 401 | 476 | 75 |
| fVar15 | (register, 0x5000, 4) | ? | — | 520 | 6754 | 6234 |
| fVar15 | (register, 0x5140, 4) | ? | — | 466 | 520 | 54 |
| fVar10 | (register, 0x5020, 4) | ? | — | 838 | 862 | 24 |
| fVar10 | (register, 0x5040, 4) | ? | — | 114 | 121 | 7 |
| fVar10 | (register, 0x5040, 4) | ? | — | 767 | 838 | 71 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 303 | 381 | 78 |
| fVar9 | (unique, 0x100001a0, 4) | ? | — | 376 | 6470 | 6094 |
| fVar9 | (unique, 0x10000a00, 4) | ? | — | 4978 | 6753 | 1775 |
| fVar9 | (unique, 0x10000a04, 4) | ? | — | 4978 | 6754 | 1776 |
| fVar9 | (register, 0x5000, 4) | ? | — | 548 | 4978 | 4430 |
| fVar9 | (register, 0x5020, 4) | ? | — | 99 | 109 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 787 | 830 | 43 |
| fVar9 | (register, 0x5180, 4) | ? | — | 1148 | 6470 | 5322 |
| fVar9 | (register, 0x5180, 4) | ? | — | 293 | 6470 | 6177 |
| fVar12 | (register, 0x5100, 4) | ? | — | 444 | 476 | 32 |
| fVar11 | (register, 0x5100, 4) | ? | — | 371 | 418 | 47 |
| local_124 | (unique, 0x100001a7, 2) | ? | — | 5347 | 6474 | 1127 |
| local_124 | (unique, 0x100001b8, 2) | ? | — | 5351 | 6480 | 1129 |
| local_124 | (unique, 0x100001c9, 2) | ? | — | 5355 | 6486 | 1131 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5341 | 5341 | 0 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 181 | 5392 | 5211 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5345 | 5346 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5346 | 6474 | 1128 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5347 | 5348 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5348 | 5389 | 41 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5349 | 5350 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5350 | 6480 | 1130 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5351 | 5352 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5352 | 5386 | 34 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5353 | 5354 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5354 | 6486 | 1132 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5355 | 5356 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5356 | 5384 | 28 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5342 | 5392 | 50 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5342 | 5391 | 49 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5343 | 5344 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5344 | 5391 | 47 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5345 | 6474 | 1129 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5349 | 6480 | 1131 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5353 | 6486 | 1133 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5357 | 5384 | 27 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5357 | 5358 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5358 | 5383 | 25 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5359 | 5383 | 24 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5359 | 5360 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5360 | 5382 | 22 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5361 | 5382 | 21 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5361 | 5362 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5362 | 5381 | 19 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5363 | 5381 | 18 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5363 | 5364 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5364 | 5380 | 16 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5365 | 5380 | 15 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5365 | 5366 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5366 | 5378 | 12 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5378 | 5379 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 2175 | 5392 | 3217 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 620 | 4911 | 4291 |
| iVar7 | (register, 0x40c8, 4) | ? | — | 1239 | 6764 | 5525 |
| iVar7 | (register, 0x40c8, 4) | ? | — | 4910 | 4911 | 1 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 753 | 6705 | 5952 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 2357 | 6768 | 4411 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 246 | 6658 | 6412 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 281 | 2357 | 2076 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 301 | 6770 | 6469 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 321 | 6772 | 6451 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 341 | 6774 | 6433 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 399 | 6776 | 6377 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 464 | 6778 | 6314 |
| fVar8 | (register, 0x5000, 4) | ? | — | 104 | 119 | 15 |
| fVar8 | (register, 0x5000, 4) | ? | — | 586 | 6759 | 6173 |
| fVar8 | (register, 0x5000, 4) | ? | — | 792 | 835 | 43 |
| fVar8 | (register, 0x5120, 4) | ? | — | 471 | 4981 | 4510 |
| fVar8 | (register, 0x5160, 4) | ? | — | 285 | 376 | 91 |
| unaff_w26 | (unique, 0x10000a1c, 4) | ? | — | 6456 | 6760 | 304 |
| unaff_w26 | (unique, 0x10000a20, 4) | ? | — | 6456 | 6761 | 305 |
| unaff_w26 | (unique, 0x10000a24, 4) | ? | — | 6456 | 6762 | 306 |
| unaff_w26 | (unique, 0x10000a28, 4) | ? | — | 6456 | 6763 | 307 |
| unaff_w26 | (unique, 0x10000a2c, 4) | ? | — | 6456 | 6764 | 308 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 1391 | 6457 | 5066 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 6456 | 6763 | 307 |
| unaff_w26 | (register, 0x40d0, 4) | ? | — | 6457 | 6457 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pShotTarget | CVector * | 1 |
| pShotOrigin | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x80563c | PTRSUB@0x80565c |
| pCVar2 | (unique, 0x3b500, 8) | 0x805688 | PTRSUB@0x80568c, PTRSUB@0x80568c, PTRSUB@0x8056b4 |
| pCVar5 | (register, 0x4048, 8) | 0x8054e4 | PTRSUB@0x8054e4 |
| pCVar5 | (register, 0x4048, 8) | 0x805544 | PTRSUB@0x805544 |
| pCVar4 | (unique, 0x10000198, 8) | 0x805378 | INT_EQUAL@0x805378, MULTIEQUAL@0x805488 |
| pCVar4 | (unique, 0x100001a9, 8) | 0x8053b8 | INT_EQUAL@0x8053b8, MULTIEQUAL@0x8054a0 |
| pCVar4 | (unique, 0x100001ba, 8) | 0x8053f8 | INT_EQUAL@0x8053f8, MULTIEQUAL@0x8054b8 |
| pCVar4 | (register, 0x4040, 8) | 0x805568 | PTRSUB@0x80556c |
| pCVar4 | (register, 0x4040, 8) | 0x805544 | INT_EQUAL@0x80554c, MULTIEQUAL@0x805568 |
| pCVar4 | (register, 0x4040, 8) | 0x80550c | PTRSUB@0x805510, MULTIEQUAL@0x805544 |
| pCVar4 | (register, 0x4040, 8) | 0x8054e4 | INT_EQUAL@0x8054f0, MULTIEQUAL@0x80550c |
| pCVar4 | (register, 0x4040, 8) | 0x8054b8 | PTRSUB@0x8054bc, MULTIEQUAL@0x8054e4 |
| pCVar4 | (register, 0x4040, 8) | 0x8054a0 | PTRSUB@0x8054a4, MULTIEQUAL@0x8053f8 |
| pCVar4 | (register, 0x4040, 8) | 0x805488 | PTRSUB@0x80548c, MULTIEQUAL@0x8053b8 |
| pCVar4 | (register, 0x4040, 8) | 0x805474 | PTRSUB@0x805478, MULTIEQUAL@0x805378 |
| pCVar4 | (register, 0x4048, 8) | 0x805598 | PTRSUB@0x805598 |
| fVar18 | (unique, 0x100001b1, 4) | 0x8053b8 | FLOAT_SUB@0x8054ec |
| fVar17 | (register, 0x5040, 4) | 0x8056e8 | FLOAT_SUB@0x8056f0 |
| fVar14 | (unique, 0x100001c2, 4) | 0x8053f8 | FLOAT_SUB@0x805518 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x805418 | COPY@0x805424, COPY@0x805434, COPY@0x80544c, FLOAT_LESS@0x8055cc, COPY@0x8055d0, MULTIE... |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x8055e4 | MULTIEQUAL@0x805418, FLOAT_LESS@0x805604 |
| fVar9 | (unique, 0x100001a0, 4) | 0x805378 | FLOAT_SUB@0x8054e8 |
| fVar9 | (register, 0x5000, 4) | 0x8055ac | FLOAT_MULT@0x8055b0, FLOAT_MULT@0x8055c0, FLOAT_MULT@0x8055c0 |
| local_124 | (unique, 0x100001a7, 2) | 0x805378 | INDIRECT@0x805380, MULTIEQUAL@0x805488 |
| local_124 | (unique, 0x100001b8, 2) | 0x8053b8 | INDIRECT@0x8053c0, MULTIEQUAL@0x8054a0 |
| local_124 | (unique, 0x100001c9, 2) | 0x8053f8 | INDIRECT@0x805400, MULTIEQUAL@0x8054b8 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x805418 | INDIRECT@0x805430, MULTIEQUAL@0x8055e4 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x805474 | INDIRECT@0x80535c, MULTIEQUAL@0x805378 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x805488 | INDIRECT@0x80539c, MULTIEQUAL@0x8053b8 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8054a0 | INDIRECT@0x8053dc, MULTIEQUAL@0x8053f8 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8054b8 | INDIRECT@0x8054cc, MULTIEQUAL@0x8054e4 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8054e4 | INDIRECT@0x8054f8, MULTIEQUAL@0x80550c |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x80550c | INDIRECT@0x80552c, MULTIEQUAL@0x805544 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x805544 | INDIRECT@0x805554, MULTIEQUAL@0x805568 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x805568 | INDIRECT@0x805584, MULTIEQUAL@0x805598 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x805598 | MULTIEQUAL@0x8055e4, MULTIEQUAL@0x8055e4, MULTIEQUAL@0x8055e4 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8055e4 | MULTIEQUAL@0x805418, INT_SEXT@0x8055f0 |
| iVar7 | (register, 0x40c8, 4) | 0x805418 | SUBPIECE@0x805418, COPY@0x8055dc |
| pCVar6 | (register, 0x40b8, 8) | 0x805474 | PTRSUB@0x805474, PTRSUB@0x80535c, PTRSUB@0x805360, PTRSUB@0x805364, PTRSUB@0x80536c |
| unaff_w26 | (register, 0x40d0, 4) | 0x8055e4 | MULTIEQUAL@0x805418, SUBPIECE@0x80560c |
| unaff_w26 | (register, 0x40d0, 4) | 0x805418 | COPY@0x805424, COPY@0x805434, COPY@0x80544c, COPY@0x8055d0, MULTIEQUAL@0x8055e4 |

### SSA Def-Use Graph

Nodes: 157 | Edges: 458

## Decompiler AST

Nodes: 1024 | Edges: 1023

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x805290 | — |
| block_1 | BlockNode | B1 | 0x805334 | — |
| block_2 | BlockNode | B2 | 0x805418 | — |
| block_3 | BlockNode | B3 | 0x805428 | — |
| block_4 | BlockNode | B4 | 0x805438 | — |
| block_5 | BlockNode | B5 | 0x805450 | — |
| block_6 | BlockNode | B6 | 0x805458 | — |
| block_7 | BlockNode | B7 | 0x805474 | — |
| block_8 | BlockNode | B8 | 0x805358 | — |
| block_9 | BlockNode | B9 | 0x805480 | — |
| block_10 | BlockNode | B10 | 0x805378 | — |
| block_11 | BlockNode | B11 | 0x80537c | — |
| block_12 | BlockNode | B12 | 0x805488 | — |
| block_13 | BlockNode | B13 | 0x805398 | — |
| block_14 | BlockNode | B14 | 0x805498 | — |
| block_15 | BlockNode | B15 | 0x8053b8 | — |
| block_16 | BlockNode | B16 | 0x8053bc | — |
| block_17 | BlockNode | B17 | 0x8054a0 | — |
| block_18 | BlockNode | B18 | 0x8053d8 | — |
| block_19 | BlockNode | B19 | 0x8054b0 | — |
| block_20 | BlockNode | B20 | 0x8053f8 | — |
| block_21 | BlockNode | B21 | 0x8053fc | — |
| block_22 | BlockNode | B22 | 0x8054b8 | — |
| block_23 | BlockNode | B23 | 0x8054c8 | — |
| block_24 | BlockNode | B24 | 0x8054e4 | — |
| block_25 | BlockNode | B25 | 0x8054f4 | — |
| block_26 | BlockNode | B26 | 0x80550c | — |
| block_27 | BlockNode | B27 | 0x805528 | — |
| block_28 | BlockNode | B28 | 0x805544 | — |
| block_29 | BlockNode | B29 | 0x805550 | — |
| block_30 | BlockNode | B30 | 0x805568 | — |
| block_31 | BlockNode | B31 | 0x805580 | — |
| block_32 | BlockNode | B32 | 0x805598 | — |
| block_33 | BlockNode | B33 | 0x8055a8 | — |
| block_34 | BlockNode | B34 | 0x8055ac | — |
| block_35 | BlockNode | B35 | 0x8055bc | — |
| block_36 | BlockNode | B36 | 0x8055d4 | — |
| block_37 | BlockNode | B37 | 0x8055e4 | — |
| block_38 | BlockNode | B38 | 0x8055f8 | — |
| block_39 | BlockNode | B39 | 0x80560c | — |
| block_40 | BlockNode | B40 | 0x80563c | — |
| block_41 | BlockNode | B41 | 0x80563c | — |
| block_42 | BlockNode | B42 | 0x805664 | — |
| block_43 | BlockNode | B43 | 0x805688 | — |
| block_44 | BlockNode | B44 | 0x805688 | — |
| block_45 | BlockNode | B45 | 0x8056d0 | — |
| block_46 | BlockNode | B46 | 0x8056e4 | — |
| block_47 | BlockNode | B47 | 0x8056e8 | — |
| block_48 | BlockNode | B48 | 0x8056fc | — |
| stmt_0 | StmtNode | load | 0x8052c8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000057c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x8052c8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x8052c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x8052c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x8052c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x8052c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x8052cc | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000058c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x8052cc | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x8052cc | 8 |
| expr_17 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x8052cc | 9 |
| expr_19 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x8052cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x8052cc | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x8052d0 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x8052d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x8052d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x8052d4 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x8052d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x8052d4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x8052dc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x8052e0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x8052e4 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x8052e8 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x8052ec | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x8052ec | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x8052f0 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x8052f0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x8052f4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x8052fc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x805304 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_58 | StmtNode | call | 0x805324 | 29 |
| expr_59 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_60 | StmtNode | assignment | 0x805324 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0xa7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x805330 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xfffffffffffffedc, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x805330 | 32 |
| expr_65 | ExprNode | None (ram, 0x8056fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x805344 | 33 |
| expr_67 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x805348 | 34 |
| expr_69 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x805348 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000233, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x80534c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffea0, 4) (const, 0x461c4000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x805354 | 37 |
| expr_75 | ExprNode | None (ram, 0x805418, 1) | — | — |
| stmt_76 | StmtNode | call | 0x80535c | 38 |
| expr_77 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a41, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x80535c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x46b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80535c | 40 |
| expr_81 | ExprNode | (unique, 0x10000a41, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x805360 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x805360 | 42 |
| expr_85 | ExprNode | (unique, 0x1000068c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x805360 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068c, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x805364 | 44 |
| expr_89 | ExprNode | (unique, 0x1000069c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x805364 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000069c, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x805368 | 46 |
| expr_93 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x805368 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x476, 4) | — | — |
| stmt_96 | StmtNode | load | 0x80536c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x80536c | 49 |
| expr_99 | ExprNode | (unique, 0x100006ac, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x80536c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ac, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x805370 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x805370 | 52 |
| expr_105 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x805370 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x805374 | 54 |
| expr_109 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x805374 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x805378 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x805378 | 57 |
| expr_115 | ExprNode | None (ram, 0x805488, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x805378 | 58 |
| expr_117 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x805378 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a0, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x805378 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a7, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_122 | StmtNode | call | 0x805380 | 61 |
| expr_123 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a49, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x805380 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x100001a7, 2), (const, 0x460, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x805380 | 63 |
| expr_127 | ExprNode | (unique, 0x10000a49, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x805384 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x805384 | 65 |
| expr_131 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x805384 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | call | 0x80538c | 67 |
| expr_135 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x80538c | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x465, 4) | — | — |
| stmt_138 | StmtNode | load | 0x805390 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x805390 | 70 |
| expr_141 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x805390 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x805394 | 72 |
| expr_145 | ExprNode | None (ram, 0x805488, 1) | — | — |
| stmt_146 | StmtNode | call | 0x80539c | 73 |
| expr_147 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a51, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x80539c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x446, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80539c | 75 |
| expr_151 | ExprNode | (unique, 0x10000a51, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x8053a0 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x8053a0 | 77 |
| expr_155 | ExprNode | (unique, 0x100006bc, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x8053a0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006bc, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x8053a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100006cc, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x8053a4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006cc, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x8053a8 | 81 |
| expr_163 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x8053a8 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x451, 4) | — | — |
| stmt_166 | StmtNode | load | 0x8053ac | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x8053ac | 84 |
| expr_169 | ExprNode | (unique, 0x100006dc, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x8053ac | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006dc, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x8053b0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x8053b0 | 87 |
| expr_175 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x8053b0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ab, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | load | 0x8053b4 | 89 |
| expr_179 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x8053b4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x8053b8 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b5, 1) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x8053b8 | 92 |
| expr_185 | ExprNode | None (ram, 0x8054a0, 1), (unique, 0x100001b5, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x8053b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x8053b8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b1, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x8053b8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b8, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | call | 0x8053c0 | 96 |
| expr_193 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a59, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x8053c0 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x100001b8, 2), (const, 0x43b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x8053c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000a59, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x8053c4 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x8053c4 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x8053c4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | call | 0x8053cc | 102 |
| expr_205 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x8053cc | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x440, 4) | — | — |
| stmt_208 | StmtNode | load | 0x8053d0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x8053d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x8053d0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x8053d4 | 107 |
| expr_215 | ExprNode | None (ram, 0x8054a0, 1) | — | — |
| stmt_216 | StmtNode | call | 0x8053dc | 108 |
| expr_217 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a61, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x8053dc | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x421, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x8053dc | 110 |
| expr_221 | ExprNode | (unique, 0x10000a61, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x8053e0 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x8053e0 | 112 |
| expr_225 | ExprNode | (unique, 0x100006ec, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x8053e0 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ec, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x8053e4 | 114 |
| expr_229 | ExprNode | (unique, 0x100006fc, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x8053e4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006fc, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x8053e8 | 116 |
| expr_233 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x8053e8 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x42c, 4) | — | — |
| stmt_236 | StmtNode | load | 0x8053ec | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x8053ec | 119 |
| expr_239 | ExprNode | (unique, 0x1000070c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x8053ec | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070c, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | load | 0x8053f0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x8053f0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x8053f0 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fb, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | load | 0x8053f4 | 124 |
| expr_249 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x8053f4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x8053f8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c6, 1) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x8053f8 | 127 |
| expr_255 | ExprNode | None (ram, 0x8054b8, 1), (unique, 0x100001c6, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x8053f8 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x8053f8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c2, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x8053f8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c9, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_262 | StmtNode | call | 0x805400 | 131 |
| expr_263 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a69, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x805400 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x100001c9, 2), (const, 0x416, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x805400 | 133 |
| expr_267 | ExprNode | (unique, 0x10000a69, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x805404 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x805404 | 135 |
| expr_271 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x805404 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000313, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | call | 0x80540c | 137 |
| expr_275 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x80540c | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x41b, 4) | — | — |
| stmt_278 | StmtNode | load | 0x805410 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x805410 | 140 |
| expr_281 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x805410 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000323, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x805414 | 142 |
| expr_285 | ExprNode | None (ram, 0x8054b8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x805418 | 143 |
| expr_287 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x805418 | 144 |
| expr_289 | ExprNode | (unique, 0xb300, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x805418 | 145 |
| expr_291 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x805418 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x805418 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x805418 | 148 |
| expr_297 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x805418 | 149 |
| expr_299 | ExprNode | (unique, 0x1000033b, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x805418 | 150 |
| expr_301 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000033b, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_302 | StmtNode | load | 0x80541c | 151 |
| expr_303 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x805420 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x805424 | 153 |
| expr_307 | ExprNode | None (ram, 0x8055e4, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x805424 | 154 |
| expr_309 | ExprNode | (unique, 0x10000a08, 4) (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x805424 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a1c, 4) (register, 0x40d0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x805430 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (ram, 0x31dc60, 8), (unique, 0x10000a30, 8), (register,... | — | — |
| stmt_314 | StmtNode | assignment | 0x805430 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0xef, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x805430 | 158 |
| expr_317 | ExprNode | (unique, 0x10000a30, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x805434 | 159 |
| expr_319 | ExprNode | None (ram, 0x8055e4, 1), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x805434 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a0c, 4) (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x805434 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a20, 4) (register, 0x40d0, 4) | — | — |
| stmt_324 | StmtNode | load | 0x805438 | 162 |
| expr_325 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_326 | StmtNode | load | 0x80543c | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x80543c | 164 |
| expr_329 | ExprNode | (unique, 0x10000353, 8) (register, 0x40b8, 8), (const, 0x5a, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x805440 | 165 |
| expr_331 | ExprNode | (unique, 0x1000016b, 1) (unique, 0x10000a38, 1), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x805440 | 166 |
| expr_333 | ExprNode | (unique, 0x10000a38, 1) (unique, 0x4a100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x805444 | 167 |
| expr_335 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000137, 4), (const, 0x5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x805444 | 168 |
| expr_337 | ExprNode | (unique, 0x10000137, 4) (unique, 0x1000016b, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x805448 | 169 |
| expr_339 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x80544c | 170 |
| expr_341 | ExprNode | None (ram, 0x8055e4, 1), (register, 0x105, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x80544c | 171 |
| expr_343 | ExprNode | (unique, 0x10000a10, 4) (stack, 0xfffffffffffffea0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x80544c | 172 |
| expr_345 | ExprNode | (unique, 0x10000a24, 4) (register, 0x40d0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x805450 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x805450 | 174 |
| expr_349 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x805450 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000363, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x805454 | 176 |
| expr_353 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x805454 | 177 |
| expr_355 | ExprNode | None (ram, 0x805474, 1), (unique, 0x31400, 1) | — | — |
| stmt_356 | StmtNode | call | 0x80545c | 178 |
| expr_357 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a39, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x80545c | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x110, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x80545c | 180 |
| expr_361 | ExprNode | (unique, 0x10000a39, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x805460 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x805460 | 182 |
| expr_365 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x805460 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | call | 0x805468 | 184 |
| expr_369 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x805468 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x115, 4) | — | — |
| stmt_372 | StmtNode | load | 0x80546c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x80546c | 187 |
| expr_375 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x80546c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000383, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | load | 0x805470 | 189 |
| expr_379 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_380 | StmtNode | load | 0x805474 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x805474 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x805474 | 192 |
| expr_385 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x805474 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x805474 | 194 |
| expr_389 | ExprNode | (unique, 0x10000724, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x805474 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000724, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | load | 0x805478 | 196 |
| expr_393 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x805478 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x80547c | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x80547c | 199 |
| expr_399 | ExprNode | None (ram, 0x805358, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | load | 0x805480 | 200 |
| expr_401 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x805480 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | load | 0x805488 | 202 |
| expr_405 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x805488 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (unique, 0x10000198, 8), (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x805488 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x100001a7, 2), (stack, 0xfffffffffff... | — | — |
| stmt_410 | StmtNode | load | 0x80548c | 205 |
| expr_411 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x80548c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | load | 0x805490 | 207 |
| expr_415 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x805490 | 208 |
| expr_417 | ExprNode | (unique, 0x10000734, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x805490 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000734, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x805494 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x805494 | 211 |
| expr_423 | ExprNode | None (ram, 0x805398, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x805498 | 212 |
| expr_425 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x805498 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | load | 0x8054a0 | 214 |
| expr_429 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x8054a0 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a9, 8), (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x8054a0 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x100001b8, 2), (stack, 0xfffffffffff... | — | — |
| stmt_434 | StmtNode | load | 0x8054a4 | 217 |
| expr_435 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x8054a4 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_438 | StmtNode | load | 0x8054a8 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x8054a8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000744, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x8054a8 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000744, 8), (const, 0x18, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x8054ac | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x8054ac | 223 |
| expr_447 | ExprNode | None (ram, 0x8053d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | load | 0x8054b0 | 224 |
| expr_449 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8052c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 1 | 0x8052c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x8052c8 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x8052c8 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x8052c8 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 5 | 0x8052c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 6 | 0x8052cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 7 | 0x8052cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x8052cc | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x8052cc | (unique, 0x100001eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x8052cc | (unique, 0x1000058c, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x8052cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | inferred |
| 12 | 0x8052d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x8052d0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x8052d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 15 | 0x8052d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x8052d4 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x8052d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x8052dc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x8052e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x8052e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x8052e8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x8052ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x8052ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x8052f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x8052f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x8052f4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x8052fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 28 | 0x805304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 29 | 0x805324 | (ram, 0x32d380, 8)((register, 0x4008, 8), (register, 0x5000, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0xf, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 30 | 0x805324 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0xa7, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0xa7, 4) | inferred |
| 31 | 0x805330 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 32 | 0x805330 | if ((unique, 0x2400, 1)) goto (ram, 0x8056fc, 1) |  | (ram, 0x8056fc, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x805344 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x805348 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x805348 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 36 | 0x80534c | (stack, 0xfffffffffffffea0, 4) = copy((const, 0x461c4000, 4)) | (stack, 0xfffffffffffffea0, 4) | (const, 0x461c4000, 4) | inferred |
| 37 | 0x805354 | branch((ram, 0x805418, 1)) |  | (ram, 0x805418, 1) | inferred |
| 38 | 0x80535c | (ram, 0x325610, 8)((unique, 0x10000a41, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a41, 8) | inferred |
| 39 | 0x80535c | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x46b, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x46b, 4) | inferred |
| 40 | 0x80535c | (unique, 0x10000a41, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000a41, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 41 | 0x805360 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x805360 | (unique, 0x1000068c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x805360 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068c, 8), (const, 0x18, 8) | inferred |
| 44 | 0x805364 | (unique, 0x1000069c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x805364 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000069c, 8), (const, 0x8, 8) | inferred |
| 46 | 0x805368 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x805368 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x476, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x476, 4) | inferred |
| 48 | 0x80536c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x80536c | (unique, 0x100006ac, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x80536c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ac, 8), (const, 0x18, 8) | inferred |
| 51 | 0x805370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x805370 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x805370 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8), (const, 0x18, 8) | inferred |
| 54 | 0x805374 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x805374 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 56 | 0x805378 | (unique, 0x100001a4, 1) = int_equal((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 1) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 57 | 0x805378 | if ((unique, 0x100001a4, 1)) goto (ram, 0x805488, 1) |  | (ram, 0x805488, 1), (unique, 0x100001a4, 1) | inferred |
| 58 | 0x805378 | (unique, 0x10000198, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x805378 | (unique, 0x100001a0, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x100001a0, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 60 | 0x805378 | (unique, 0x100001a7, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x100001a7, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 61 | 0x805380 | (ram, 0x325610, 8)((unique, 0x10000a49, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a49, 8) | inferred |
| 62 | 0x805380 | (stack, 0xfffffffffffffedc, 2) = indirect((unique, 0x100001a7, 2), (const, 0x460, 4)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001a7, 2), (const, 0x460, 4) | inferred |
| 63 | 0x805380 | (unique, 0x10000a49, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a49, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x805384 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x805384 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x805384 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x18, 8) | inferred |
| 67 | 0x80538c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x80538c | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x465, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x465, 4) | inferred |
| 69 | 0x805390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x805390 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x805390 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x18, 8) | inferred |
| 72 | 0x805394 | branch((ram, 0x805488, 1)) |  | (ram, 0x805488, 1) | inferred |
| 73 | 0x80539c | (ram, 0x325610, 8)((unique, 0x10000a51, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a51, 8) | inferred |
| 74 | 0x80539c | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x446, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x446, 4) | inferred |
| 75 | 0x80539c | (unique, 0x10000a51, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000a51, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 76 | 0x8053a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x8053a0 | (unique, 0x100006bc, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x8053a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bc, 8), (const, 0x18, 8) | inferred |
| 79 | 0x8053a4 | (unique, 0x100006cc, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x8053a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006cc, 8), (const, 0x8, 8) | inferred |
| 81 | 0x8053a8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x8053a8 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x451, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x451, 4) | inferred |
| 83 | 0x8053ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x8053ac | (unique, 0x100006dc, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x8053ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100006dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006dc, 8), (const, 0x18, 8) | inferred |
| 86 | 0x8053b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x8053b0 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x8053b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8), (const, 0x18, 8) | inferred |
| 89 | 0x8053b4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x8053b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 91 | 0x8053b8 | (unique, 0x100001b5, 1) = int_equal((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 1) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 92 | 0x8053b8 | if ((unique, 0x100001b5, 1)) goto (ram, 0x8054a0, 1) |  | (ram, 0x8054a0, 1), (unique, 0x100001b5, 1) | inferred |
| 93 | 0x8053b8 | (unique, 0x100001a9, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 94 | 0x8053b8 | (unique, 0x100001b1, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x100001b1, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 95 | 0x8053b8 | (unique, 0x100001b8, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x100001b8, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 96 | 0x8053c0 | (ram, 0x325610, 8)((unique, 0x10000a59, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a59, 8) | inferred |
| 97 | 0x8053c0 | (stack, 0xfffffffffffffedc, 2) = indirect((unique, 0x100001b8, 2), (const, 0x43b, 4)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001b8, 2), (const, 0x43b, 4) | inferred |
| 98 | 0x8053c0 | (unique, 0x10000a59, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a59, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 99 | 0x8053c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x8053c4 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x8053c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x18, 8) | inferred |
| 102 | 0x8053cc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x8053cc | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x440, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x440, 4) | inferred |
| 104 | 0x8053d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x8053d0 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x8053d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x18, 8) | inferred |
| 107 | 0x8053d4 | branch((ram, 0x8054a0, 1)) |  | (ram, 0x8054a0, 1) | inferred |
| 108 | 0x8053dc | (ram, 0x325610, 8)((unique, 0x10000a61, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a61, 8) | inferred |
| 109 | 0x8053dc | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x421, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x421, 4) | inferred |
| 110 | 0x8053dc | (unique, 0x10000a61, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000a61, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 111 | 0x8053e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x8053e0 | (unique, 0x100006ec, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 113 | 0x8053e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ec, 8), (const, 0x18, 8) | inferred |
| 114 | 0x8053e4 | (unique, 0x100006fc, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x8053e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fc, 8), (const, 0x8, 8) | inferred |
| 116 | 0x8053e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 117 | 0x8053e8 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x42c, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x42c, 4) | inferred |
| 118 | 0x8053ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x8053ec | (unique, 0x1000070c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x8053ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070c, 8), (const, 0x18, 8) | inferred |
| 121 | 0x8053f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x8053f0 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x8053f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x18, 8) | inferred |
| 124 | 0x8053f4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x8053f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 126 | 0x8053f8 | (unique, 0x100001c6, 1) = int_equal((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 1) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 127 | 0x8053f8 | if ((unique, 0x100001c6, 1)) goto (ram, 0x8054b8, 1) |  | (ram, 0x8054b8, 1), (unique, 0x100001c6, 1) | inferred |
| 128 | 0x8053f8 | (unique, 0x100001ba, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100001ba, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 129 | 0x8053f8 | (unique, 0x100001c2, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x100001c2, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 130 | 0x8053f8 | (unique, 0x100001c9, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x100001c9, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 131 | 0x805400 | (ram, 0x325610, 8)((unique, 0x10000a69, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a69, 8) | inferred |
| 132 | 0x805400 | (stack, 0xfffffffffffffedc, 2) = indirect((unique, 0x100001c9, 2), (const, 0x416, 4)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001c9, 2), (const, 0x416, 4) | inferred |
| 133 | 0x805400 | (unique, 0x10000a69, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a69, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x805404 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x805404 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x805404 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000313, 8), (const, 0x18, 8) | inferred |
| 137 | 0x80540c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 138 | 0x80540c | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x41b, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x41b, 4) | inferred |
| 139 | 0x805410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x805410 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x805410 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000323, 8), (const, 0x18, 8) | inferred |
| 142 | 0x805414 | branch((ram, 0x8054b8, 1)) |  | (ram, 0x8054b8, 1) | inferred |
| 143 | 0x805418 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 144 | 0x805418 | (unique, 0xb300, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 145 | 0x805418 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x7cb00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x7cb00, 4) | inferred |
| 146 | 0x805418 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 147 | 0x805418 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 148 | 0x805418 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 149 | 0x805418 | (unique, 0x1000033b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x1000033b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 150 | 0x805418 | (unique, 0x22800, 8) = ptradd((unique, 0x1000033b, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x1000033b, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 151 | 0x80541c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 152 | 0x805420 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x805424 | if ((register, 0x108, 1)) goto (ram, 0x8055e4, 1) |  | (ram, 0x8055e4, 1), (register, 0x108, 1) | inferred |
| 154 | 0x805424 | (unique, 0x10000a08, 4) = copy((stack, 0xfffffffffffffea0, 4)) | (unique, 0x10000a08, 4) | (stack, 0xfffffffffffffea0, 4) | inferred |
| 155 | 0x805424 | (unique, 0x10000a1c, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000a1c, 4) | (register, 0x40d0, 4) | inferred |
| 156 | 0x805430 | (register, 0x4000, 1) = (ram, 0x31dc60, 8)((unique, 0x10000a30, 8), (register, 0x4008, 8), (const, 0x3ec90fdb, 4)) | (register, 0x4000, 1) | (ram, 0x31dc60, 8), (unique, 0x10000a30, 8), (register, 0x4008, 8),... | inferred |
| 157 | 0x805430 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0xef, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0xef, 4) | inferred |
| 158 | 0x805430 | (unique, 0x10000a30, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a30, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x805434 | if ((register, 0x4000, 1)) goto (ram, 0x8055e4, 1) |  | (ram, 0x8055e4, 1), (register, 0x4000, 1) | inferred |
| 160 | 0x805434 | (unique, 0x10000a0c, 4) = copy((stack, 0xfffffffffffffea0, 4)) | (unique, 0x10000a0c, 4) | (stack, 0xfffffffffffffea0, 4) | inferred |
| 161 | 0x805434 | (unique, 0x10000a20, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000a20, 4) | (register, 0x40d0, 4) | inferred |
| 162 | 0x805438 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 163 | 0x80543c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 164 | 0x80543c | (unique, 0x10000353, 8) = ptrsub((register, 0x40b8, 8), (const, 0x5a, 8)) | (unique, 0x10000353, 8) | (register, 0x40b8, 8), (const, 0x5a, 8) | inferred |
| 165 | 0x805440 | (unique, 0x1000016b, 1) = int_right((unique, 0x10000a38, 1), (const, 0x3, 4)) | (unique, 0x1000016b, 1) | (unique, 0x10000a38, 1), (const, 0x3, 4) | inferred |
| 166 | 0x805440 | (unique, 0x10000a38, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a38, 1) | (unique, 0x4a100, 1) | inferred |
| 167 | 0x805444 | (unique, 0x78c00, 4) = (unique, 0x10000137, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (unique, 0x10000137, 4), (const, 0x5, 4) | exact |
| 168 | 0x805444 | (unique, 0x10000137, 4) = int_zext((unique, 0x1000016b, 1)) | (unique, 0x10000137, 4) | (unique, 0x1000016b, 1) | inferred |
| 169 | 0x805448 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 170 | 0x80544c | if ((register, 0x105, 1)) goto (ram, 0x8055e4, 1) |  | (ram, 0x8055e4, 1), (register, 0x105, 1) | inferred |
| 171 | 0x80544c | (unique, 0x10000a10, 4) = copy((stack, 0xfffffffffffffea0, 4)) | (unique, 0x10000a10, 4) | (stack, 0xfffffffffffffea0, 4) | inferred |
| 172 | 0x80544c | (unique, 0x10000a24, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000a24, 4) | (register, 0x40d0, 4) | inferred |
| 173 | 0x805450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x805450 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x805450 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000363, 8), (const, 0x18, 8) | inferred |
| 176 | 0x805454 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x805454 | if ((unique, 0x31400, 1)) goto (ram, 0x805474, 1) |  | (ram, 0x805474, 1), (unique, 0x31400, 1) | inferred |
| 178 | 0x80545c | (ram, 0x325610, 8)((unique, 0x10000a39, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a39, 8) | inferred |
| 179 | 0x80545c | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x110, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x110, 4) | inferred |
| 180 | 0x80545c | (unique, 0x10000a39, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a39, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 181 | 0x805460 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x805460 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x805460 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x18, 8) | inferred |
| 184 | 0x805468 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 185 | 0x805468 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x115, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x115, 4) | inferred |
| 186 | 0x80546c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x80546c | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x80546c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000383, 8), (const, 0x18, 8) | inferred |
| 189 | 0x805470 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 190 | 0x805474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x805474 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 192 | 0x805474 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 193 | 0x805474 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 194 | 0x805474 | (unique, 0x10000724, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 195 | 0x805474 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000724, 8), (const, 0x18, 8) | inferred |
| 196 | 0x805478 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x805478 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 198 | 0x80547c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 199 | 0x80547c | if ((unique, 0x31600, 1)) goto (ram, 0x805358, 1) |  | (ram, 0x805358, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x805480 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x805480 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 202 | 0x805488 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 203 | 0x805488 | (register, 0x4040, 8) = phi((unique, 0x10000198, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000198, 8), (register, 0x4040, 8) | inferred |
| 204 | 0x805488 | (stack, 0xfffffffffffffedc, 2) = phi((unique, 0x100001a7, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001a7, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 205 | 0x80548c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x80548c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 207 | 0x805490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x805490 | (unique, 0x10000734, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x805490 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000734, 8), (const, 0x18, 8) | inferred |
| 210 | 0x805494 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 211 | 0x805494 | if ((unique, 0x31600, 1)) goto (ram, 0x805398, 1) |  | (ram, 0x805398, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x805498 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x805498 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 214 | 0x8054a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 215 | 0x8054a0 | (register, 0x4040, 8) = phi((unique, 0x100001a9, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100001a9, 8), (register, 0x4040, 8) | inferred |
| 216 | 0x8054a0 | (stack, 0xfffffffffffffedc, 2) = phi((unique, 0x100001b8, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001b8, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 217 | 0x8054a4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x8054a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 219 | 0x8054a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x8054a8 | (unique, 0x10000744, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 221 | 0x8054a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000744, 8), (const, 0x18, 8) | inferred |
| 222 | 0x8054ac | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 223 | 0x8054ac | if ((unique, 0x31600, 1)) goto (ram, 0x8053d8, 1) |  | (ram, 0x8053d8, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x8054b0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x8054b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 226 | 0x8054b8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 227 | 0x8054b8 | (register, 0x4040, 8) = phi((unique, 0x100001ba, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100001ba, 8), (register, 0x4040, 8) | inferred |
| 228 | 0x8054b8 | (stack, 0xfffffffffffffedc, 2) = phi((unique, 0x100001c9, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001c9, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 229 | 0x8054bc | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x8054bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 231 | 0x8054c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x8054c0 | (unique, 0x10000754, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 233 | 0x8054c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000754, 8), (const, 0x18, 8) | inferred |
| 234 | 0x8054c4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 235 | 0x8054c4 | if ((unique, 0x31400, 1)) goto (ram, 0x8054e4, 1) |  | (ram, 0x8054e4, 1), (unique, 0x31400, 1) | inferred |
| 236 | 0x8054cc | (ram, 0x325610, 8)((unique, 0x10000a71, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a71, 8) | inferred |
| 237 | 0x8054cc | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x162, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x162, 4) | inferred |
| 238 | 0x8054cc | (unique, 0x10000a71, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000a71, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 239 | 0x8054d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x8054d0 | (unique, 0x10000764, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 241 | 0x8054d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000764, 8), (const, 0x18, 8) | inferred |
| 242 | 0x8054d4 | (unique, 0x10000774, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 243 | 0x8054d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000774, 8), (const, 0x8, 8) | inferred |
| 244 | 0x8054d8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 245 | 0x8054d8 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x16d, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x16d, 4) | inferred |
| 246 | 0x8054dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x8054dc | (unique, 0x10000784, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 248 | 0x8054dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000784, 8), (const, 0x18, 8) | inferred |
| 249 | 0x8054e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x8054e0 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x8054e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000403, 8), (const, 0x18, 8) | inferred |
| 252 | 0x8054e4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x8054e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 254 | 0x8054e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 255 | 0x8054e4 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 256 | 0x8054e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 257 | 0x8054e8 | (register, 0x5180, 4) = float_sub((register, 0x5160, 4), (unique, 0x100001a0, 4)) | (register, 0x5180, 4) | (register, 0x5160, 4), (unique, 0x100001a0, 4) | inferred |
| 258 | 0x8054ec | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100001b1, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x100001b1, 4) | inferred |
| 259 | 0x8054f0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x8054f0 | if ((unique, 0x31400, 1)) goto (ram, 0x80550c, 1) |  | (ram, 0x80550c, 1), (unique, 0x31400, 1) | inferred |
| 261 | 0x8054f8 | (ram, 0x325610, 8)((unique, 0x10000a79, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a79, 8) | inferred |
| 262 | 0x8054f8 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x186, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x186, 4) | inferred |
| 263 | 0x8054f8 | (unique, 0x10000a79, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a79, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 264 | 0x8054fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x8054fc | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x8054fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041b, 8), (const, 0x18, 8) | inferred |
| 267 | 0x805504 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 268 | 0x805504 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x18b, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x18b, 4) | inferred |
| 269 | 0x805508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x805508 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x805508 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x18, 8) | inferred |
| 272 | 0x80550c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 273 | 0x80550c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 274 | 0x80550c | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 275 | 0x805510 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x805510 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 277 | 0x805514 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 278 | 0x805518 | (register, 0x5140, 4) = float_sub((register, 0x51c0, 4), (unique, 0x100001c2, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (unique, 0x100001c2, 4) | inferred |
| 279 | 0x80551c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x80551c | (unique, 0x10000794, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 281 | 0x80551c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000794, 8), (const, 0x18, 8) | inferred |
| 282 | 0x805520 | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 283 | 0x805524 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 284 | 0x805524 | if ((unique, 0x31400, 1)) goto (ram, 0x805544, 1) |  | (ram, 0x805544, 1), (unique, 0x31400, 1) | inferred |
| 285 | 0x80552c | (ram, 0x325610, 8)((unique, 0x10000a81, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a81, 8) | inferred |
| 286 | 0x80552c | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1ab, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1ab, 4) | inferred |
| 287 | 0x80552c | (unique, 0x10000a81, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000a81, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 288 | 0x805530 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x805530 | (unique, 0x100007a4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 290 | 0x805530 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a4, 8), (const, 0x18, 8) | inferred |
| 291 | 0x805534 | (unique, 0x100007b4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 292 | 0x805534 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b4, 8), (const, 0x8, 8) | inferred |
| 293 | 0x805538 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 294 | 0x805538 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1b6, 4) | inferred |
| 295 | 0x80553c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x80553c | (unique, 0x100007c4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 297 | 0x80553c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c4, 8), (const, 0x18, 8) | inferred |
| 298 | 0x805540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x805540 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x805540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8), (const, 0x18, 8) | inferred |
| 301 | 0x805544 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x805544 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 303 | 0x805544 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 304 | 0x805544 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 305 | 0x805544 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 306 | 0x805548 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 307 | 0x805548 | (register, 0x5120, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x80554c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x80554c | if ((unique, 0x31400, 1)) goto (ram, 0x805568, 1) |  | (ram, 0x805568, 1), (unique, 0x31400, 1) | inferred |
| 310 | 0x805554 | (ram, 0x325610, 8)((unique, 0x10000a89, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a89, 8) | inferred |
| 311 | 0x805554 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1c7, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1c7, 4) | inferred |
| 312 | 0x805554 | (unique, 0x10000a89, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a89, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 313 | 0x805558 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x805558 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x805558 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047b, 8), (const, 0x18, 8) | inferred |
| 316 | 0x805560 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 317 | 0x805560 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4) | inferred |
| 318 | 0x805564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x805564 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x805564 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048b, 8), (const, 0x18, 8) | inferred |
| 321 | 0x805568 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 322 | 0x805568 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 323 | 0x805568 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 324 | 0x80556c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x80556c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 326 | 0x805570 | (register, 0x5120, 4) = float_sqrt((register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4) | inferred |
| 327 | 0x805574 | (register, 0x5100, 4) = float_sub((register, 0x5160, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (register, 0x5100, 4) | inferred |
| 328 | 0x805578 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x805578 | (unique, 0x100007d4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 330 | 0x805578 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d4, 8), (const, 0x18, 8) | inferred |
| 331 | 0x80557c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 332 | 0x80557c | if ((unique, 0x31400, 1)) goto (ram, 0x805598, 1) |  | (ram, 0x805598, 1), (unique, 0x31400, 1) | inferred |
| 333 | 0x805584 | (ram, 0x325610, 8)((unique, 0x10000a91, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a91, 8) | inferred |
| 334 | 0x805584 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1e7, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1e7, 4) | inferred |
| 335 | 0x805584 | (unique, 0x10000a91, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000a91, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 336 | 0x805588 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x805588 | (unique, 0x100007e4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 338 | 0x805588 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e4, 8), (const, 0x18, 8) | inferred |
| 339 | 0x80558c | (unique, 0x100007f4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 340 | 0x80558c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f4, 8), (const, 0x8, 8) | inferred |
| 341 | 0x805590 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 342 | 0x805590 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1f2, 4) | inferred |
| 343 | 0x805594 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x805594 | (unique, 0x10000804, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 345 | 0x805594 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000804, 8), (const, 0x18, 8) | inferred |
| 346 | 0x805598 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x805598 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 348 | 0x805598 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 349 | 0x805598 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 350 | 0x80559c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 351 | 0x8055a0 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x8055a4 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 353 | 0x8055a8 | if ((register, 0x100, 1)) goto (ram, 0x8055ac, 1) |  | (ram, 0x8055ac, 1), (register, 0x100, 1) | inferred |
| 354 | 0x8055a8 | (unique, 0x10000a00, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a00, 4) | (register, 0x5020, 4) | inferred |
| 355 | 0x8055a8 | (unique, 0x10000a04, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a04, 4) | (register, 0x5000, 4) | inferred |
| 356 | 0x8055ac | (register, 0x5000, 4) = phi((unique, 0x10000a00, 4), (unique, 0x10000a04, 4)) | (register, 0x5000, 4) | (unique, 0x10000a00, 4), (unique, 0x10000a04, 4) | inferred |
| 357 | 0x8055b0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 358 | 0x8055b4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 359 | 0x8055b8 | if ((register, 0x100, 1)) goto (ram, 0x8055e0, 1) |  | (ram, 0x8055e0, 1), (register, 0x100, 1) | inferred |
| 360 | 0x8055c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 361 | 0x8055c4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 362 | 0x8055c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x8055c8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 364 | 0x8055cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 365 | 0x8055d0 | if ((register, 0x100, 1)) goto (ram, 0x8055e4, 1) |  | (ram, 0x8055e4, 1), (register, 0x100, 1) | inferred |
| 366 | 0x8055d0 | (unique, 0x10000a14, 4) = copy((stack, 0xfffffffffffffea0, 4)) | (unique, 0x10000a14, 4) | (stack, 0xfffffffffffffea0, 4) | inferred |
| 367 | 0x8055d0 | (unique, 0x10000a28, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000a28, 4) | (register, 0x40d0, 4) | inferred |
| 368 | 0x8055dc | branch((ram, 0x8055e4, 1)) |  | (ram, 0x8055e4, 1) | inferred |
| 369 | 0x8055dc | (unique, 0x10000a18, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000a18, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x8055dc | (unique, 0x10000a2c, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000a2c, 4) | (register, 0x40c8, 4) | inferred |
| 371 | 0x8055e4 | (stack, 0xfffffffffffffea0, 4) = phi((unique, 0x10000a08, 4), (unique, 0x10000a0c, 4), (unique, 0x10000a10, 4), (unique, 0x10000a14, 4), (unique, 0x10000a18, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (unique, 0x10000a08, 4), (unique, 0x10000a0c, 4), (unique, 0x10000a... | inferred |
| 372 | 0x8055e4 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (st... | inferred |
| 373 | 0x8055e4 | (register, 0x40d0, 4) = phi((unique, 0x10000a1c, 4), (unique, 0x10000a20, 4), (unique, 0x10000a24, 4), (unique, 0x10000a28, 4), (unique, 0x10000a2c, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000a1c, 4), (unique, 0x10000a20, 4), (unique, 0x10000a... | inferred |
| 374 | 0x8055e8 | (unique, 0x7c800, 2) = (unique, 0xb300, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0xb300, 2), (const, 0x1, 2) | exact |
| 375 | 0x8055ec | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000a99, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000a99, 2) | inferred |
| 376 | 0x8055ec | (unique, 0x10000a99, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000a99, 2) | (unique, 0x7c800, 2) | inferred |
| 377 | 0x8055f0 | (register, 0x4040, 4) = int_sext((stack, 0xfffffffffffffedc, 2)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffedc, 2) | inferred |
| 378 | 0x8055f4 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (register, 0x4040, 4) | inferred |
| 379 | 0x8055f4 | if ((unique, 0x2400, 1)) goto (ram, 0x805418, 1) |  | (ram, 0x805418, 1), (unique, 0x2400, 1) | inferred |
| 380 | 0x805604 | (register, 0x100, 1) = float_less((stack, 0xfffffffffffffea0, 4), (const, 0x460ca000, 4)) | (register, 0x100, 1) | (stack, 0xfffffffffffffea0, 4), (const, 0x460ca000, 4) | inferred |
| 381 | 0x805608 | if ((register, 0x100, 1)) goto (ram, 0x8056fc, 1) |  | (ram, 0x8056fc, 1), (register, 0x100, 1) | inferred |
| 382 | 0x80560c | (unique, 0x7c400, 2) = subpiece((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 383 | 0x80560c | (register, 0x40a8, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40a8, 8) | (unique, 0x7c400, 2) | inferred |
| 384 | 0x80560c | (register, 0x40a8, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x40a8, 8) | (unique, 0x7c400, 2) | inferred |
| 385 | 0x805614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 386 | 0x805614 | (unique, 0x100004e3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x100004e3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 387 | 0x805614 | (unique, 0xe300, 8) = ptradd((unique, 0x100004e3, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004e3, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 388 | 0x805618 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 389 | 0x80561c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 390 | 0x805624 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x805624 | (unique, 0x10000814, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x805624 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000814, 8), (const, 0x18, 8) | inferred |
| 393 | 0x805628 | (unique, 0x10000824, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 394 | 0x805628 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000824, 8), (const, 0x8, 8) | inferred |
| 395 | 0x805634 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 396 | 0x805638 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 397 | 0x80563c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 398 | 0x80563c | (unique, 0x3b500, 8) = phi((unique, 0x100009e4, 8), (unique, 0x100009ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009e4, 8), (unique, 0x100009ec, 8) | inferred |
| 399 | 0x80563c | (unique, 0x100009e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009e4, 8) | (unique, 0x23700, 8) | inferred |
| 400 | 0x80563c | (unique, 0x100009ec, 8) = copy((unique, 0x10000a9b, 8)) | (unique, 0x100009ec, 8) | (unique, 0x10000a9b, 8) | inferred |
| 401 | 0x80563c | (unique, 0x10000a9b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x80565c | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4008, 8), (unique, 0x10000aa3, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4008, 8), (unique, 0x10000aa3, 8),... | inferred |
| 403 | 0x80565c | (unique, 0x10000aa3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000aa3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 404 | 0x805660 | if ((unique, 0x10000194, 1)) goto (ram, 0x8056fc, 1) |  | (ram, 0x8056fc, 1), (unique, 0x10000194, 1) | inferred |
| 405 | 0x805660 | (unique, 0x10000194, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000194, 1) | (register, 0x4000, 1) | inferred |
| 406 | 0x805664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x805664 | (unique, 0x1000050b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x1000050b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 408 | 0x805664 | (unique, 0xe300, 8) = ptradd((unique, 0x1000050b, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000050b, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 409 | 0x805668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000065c, 8) | exact |
| 410 | 0x805668 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 411 | 0x805668 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 412 | 0x805668 | (unique, 0x10000523, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 413 | 0x805668 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 414 | 0x805668 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000523, 8), (const, 0x4, 8) | inferred |
| 415 | 0x80566c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000066c, 8) | exact |
| 416 | 0x80566c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 417 | 0x80566c | (unique, 0x10000533, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 418 | 0x80566c | (unique, 0x1000053b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 419 | 0x80566c | (unique, 0x1000066c, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 420 | 0x80566c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000053b, 8), (const, 0x4, 8) | inferred |
| 421 | 0x805670 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x805670 | (unique, 0x1000083c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000083c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 423 | 0x805670 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000083c, 8), (const, 0x18, 8) | inferred |
| 424 | 0x805674 | (unique, 0x1000084c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 425 | 0x805674 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000084c, 8), (const, 0x8, 8) | inferred |
| 426 | 0x805678 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 427 | 0x80567c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 428 | 0x805680 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 429 | 0x805684 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 430 | 0x805688 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 431 | 0x805688 | (unique, 0x3b500, 8) = phi((unique, 0x100009d4, 8), (unique, 0x100009dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009d4, 8), (unique, 0x100009dc, 8) | inferred |
| 432 | 0x805688 | (unique, 0x100009d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009d4, 8) | (unique, 0x23700, 8) | inferred |
| 433 | 0x805688 | (unique, 0x100009dc, 8) = copy((unique, 0x10000aab, 8)) | (unique, 0x100009dc, 8) | (unique, 0x10000aab, 8) | inferred |
| 434 | 0x805688 | (unique, 0x10000aab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aab, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x80568c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100009b4, 8) | exact |
| 436 | 0x80568c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 437 | 0x80568c | (unique, 0x10000864, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 438 | 0x80568c | (unique, 0x1000086c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 439 | 0x80568c | (unique, 0x1000098c, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x0, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000864, 8), (const, 0x0, 8) | inferred |
| 440 | 0x80568c | (unique, 0x10000994, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (unique, 0x1000086c, 8), (const, 0x0, 8) | inferred |
| 441 | 0x80568c | (unique, 0x100009b4, 8) = ptrsub((unique, 0x1000098c, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x1000098c, 8), (const, 0x0, 8) | inferred |
| 442 | 0x80568c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000994, 8), (const, 0x4, 8) | inferred |
| 443 | 0x805690 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 444 | 0x805694 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x805694 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 446 | 0x80569c | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 447 | 0x8056a0 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 448 | 0x8056a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 449 | 0x8056a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 450 | 0x8056ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 451 | 0x8056b0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 452 | 0x8056b0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x8056b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 454 | 0x8056b4 | (unique, 0x10000884, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000884, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 455 | 0x8056b4 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (unique, 0x10000884, 8), (const, 0x0, 8) | inferred |
| 456 | 0x8056b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a4, 8), (const, 0x8, 8) | inferred |
| 457 | 0x8056b8 | (unique, 0x24300, 1) = int_and((unique, 0x10000ab3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ab3, 1), (const, 0x7, 1) | inferred |
| 458 | 0x8056b8 | (unique, 0x10000ab3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ab3, 1) | (unique, 0x4a100, 1) | inferred |
| 459 | 0x8056bc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 460 | 0x8056c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 461 | 0x8056c4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 462 | 0x8056c8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 463 | 0x8056cc | if ((register, 0x108, 1)) goto (ram, 0x8056e8, 1) |  | (ram, 0x8056e8, 1), (register, 0x108, 1) | inferred |
| 464 | 0x8056cc | (unique, 0x100009f4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009f4, 4) | (register, 0x5040, 4) | inferred |
| 465 | 0x8056d8 | (unique, 0x100009cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009cc, 8) | (const, 0x1b1, 4), (unique, 0x1000089c, 8) | exact |
| 466 | 0x8056d8 | (unique, 0x10000894, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000894, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 467 | 0x8056d8 | (unique, 0x1000089c, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x40, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000894, 8), (const, 0x40, 8) | inferred |
| 468 | 0x8056dc | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0xbf4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0xbf4ccccd, 4) | inferred |
| 469 | 0x8056e0 | (register, 0x108, 1) = int_notequal((unique, 0x1000016c, 1), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x1000016c, 1), (const, 0x0, 8) | inferred |
| 470 | 0x8056e0 | (unique, 0x1000016c, 1) = int_and((unique, 0x10000ab4, 8), (const, 0x400000000000000, 8)) | (unique, 0x1000016c, 1) | (unique, 0x10000ab4, 8), (const, 0x400000000000000, 8) | inferred |
| 471 | 0x8056e0 | (unique, 0x10000ab4, 8) = cast((unique, 0x100009cc, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x100009cc, 8) | inferred |
| 472 | 0x8056e4 | if ((register, 0x108, 1)) goto (ram, 0x8056e8, 1) |  | (ram, 0x8056e8, 1), (register, 0x108, 1) | inferred |
| 473 | 0x8056e4 | (unique, 0x100009f8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009f8, 4) | (register, 0x5040, 4) | inferred |
| 474 | 0x8056e4 | (unique, 0x100009fc, 4) = copy((register, 0x5060, 4)) | (unique, 0x100009fc, 4) | (register, 0x5060, 4) | inferred |
| 475 | 0x8056e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x8056e8 | (register, 0x5040, 4) = phi((unique, 0x100009f4, 4), (unique, 0x100009f8, 4), (unique, 0x100009fc, 4)) | (register, 0x5040, 4) | (unique, 0x100009f4, 4), (unique, 0x100009f8, 4), (unique, 0x100009... | inferred |
| 477 | 0x8056e8 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 478 | 0x8056e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055b, 8), (const, 0x8, 8) | inferred |
| 479 | 0x8056ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 480 | 0x8056f0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 481 | 0x8056f4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 482 | 0x8056f4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x8056f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 484 | 0x8056f8 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 485 | 0x8056f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056b, 8), (const, 0x8, 8) | inferred |
| 486 | 0x805728 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined1 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined1 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined2 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 49 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x805290\n0x805330"]
    BB1["Block 1\n0x805334\n0x805354"]
    BB2["Block 2\n0x805418\n0x805424"]
    BB3["Block 3\n0x805428\n0x805434"]
    BB4["Block 4\n0x805438\n0x80544c"]
    BB5["Block 5\n0x805450\n0x805454"]
    BB6["Block 6\n0x805458\n0x805470"]
    BB7["Block 7\n0x805474\n0x80547c"]
    BB8["Block 8\n0x805358\n0x805378"]
    BB9["Block 9\n0x805480\n0x805484"]
    BB10["Block 10\n0x805378\n0x805378"]
    BB11["Block 11\n0x80537c\n0x805394"]
    BB12["Block 12\n0x805488\n0x805494"]
    BB13["Block 13\n0x805398\n0x8053b8"]
    BB14["Block 14\n0x805498\n0x80549c"]
    BB15["Block 15\n0x8053b8\n0x8053b8"]
    BB16["Block 16\n0x8053bc\n0x8053d4"]
    BB17["Block 17\n0x8054a0\n0x8054ac"]
    BB18["Block 18\n0x8053d8\n0x8053f8"]
    BB19["Block 19\n0x8054b0\n0x8054b4"]
    BB20["Block 20\n0x8053f8\n0x8053f8"]
    BB21["Block 21\n0x8053fc\n0x805414"]
    BB22["Block 22\n0x8054b8\n0x8054c4"]
    BB23["Block 23\n0x8054c8\n0x8054e0"]
    BB24["Block 24\n0x8054e4\n0x8054f0"]
    BB25["Block 25\n0x8054f4\n0x805508"]
    BB26["Block 26\n0x80550c\n0x805524"]
    BB27["Block 27\n0x805528\n0x805540"]
    BB28["Block 28\n0x805544\n0x80554c"]
    BB29["Block 29\n0x805550\n0x805564"]
    BB30["Block 30\n0x805568\n0x80557c"]
    BB31["Block 31\n0x805580\n0x805594"]
    BB32["Block 32\n0x805598\n0x8055a8"]
    BB33["Block 33\n0x8055a8\n0x8055a8"]
    BB34["Block 34\n0x8055ac\n0x8055b8"]
    BB35["Block 35\n0x8055bc\n0x8055d0"]
    BB36["Block 36\n0x8055d4\n0x8055dc"]
    BB37["Block 37\n0x8055e4\n0x8055f4"]
    BB38["Block 38\n0x8055f8\n0x805608"]
    BB39["Block 39\n0x80560c\n0x80563c"]
    BB40["Block 40\n0x80563c\n0x80563c"]
    BB41["Block 41\n0x80563c\n0x805660"]
    BB42["Block 42\n0x805664\n0x805688"]
    BB43["Block 43\n0x805688\n0x805688"]
    BB44["Block 44\n0x805688\n0x8056cc"]
    BB45["Block 45\n0x8056d0\n0x8056e4"]
    BB46["Block 46\n0x8056e4\n0x8056e4"]
    BB47["Block 47\n0x8056e8\n0x8056f8"]
    BB48["Block 48\n0x8056fc\n0x805728"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB37
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB2
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805290 | 0x805330 | 0 | 2 |
| 1 | 0x805334 | 0x805354 | 1 | 1 |
| 2 | 0x805418 | 0x805424 | 2 | 2 |
| 3 | 0x805428 | 0x805434 | 1 | 2 |
| 4 | 0x805438 | 0x80544c | 1 | 2 |
| 5 | 0x805450 | 0x805454 | 1 | 2 |
| 6 | 0x805458 | 0x805470 | 1 | 1 |
| 7 | 0x805474 | 0x80547c | 2 | 2 |
| 8 | 0x805358 | 0x805378 | 1 | 1 |
| 9 | 0x805480 | 0x805484 | 1 | 1 |
| 10 | 0x805378 | 0x805378 | 2 | 2 |
| 11 | 0x80537c | 0x805394 | 1 | 1 |
| 12 | 0x805488 | 0x805494 | 2 | 2 |
| 13 | 0x805398 | 0x8053b8 | 1 | 1 |
| 14 | 0x805498 | 0x80549c | 1 | 1 |
| 15 | 0x8053b8 | 0x8053b8 | 2 | 2 |
| 16 | 0x8053bc | 0x8053d4 | 1 | 1 |
| 17 | 0x8054a0 | 0x8054ac | 2 | 2 |
| 18 | 0x8053d8 | 0x8053f8 | 1 | 1 |
| 19 | 0x8054b0 | 0x8054b4 | 1 | 1 |
| 20 | 0x8053f8 | 0x8053f8 | 2 | 2 |
| 21 | 0x8053fc | 0x805414 | 1 | 1 |
| 22 | 0x8054b8 | 0x8054c4 | 2 | 2 |
| 23 | 0x8054c8 | 0x8054e0 | 1 | 1 |
| 24 | 0x8054e4 | 0x8054f0 | 2 | 2 |
| 25 | 0x8054f4 | 0x805508 | 1 | 1 |
| 26 | 0x80550c | 0x805524 | 2 | 2 |
| 27 | 0x805528 | 0x805540 | 1 | 1 |
| 28 | 0x805544 | 0x80554c | 2 | 2 |
| 29 | 0x805550 | 0x805564 | 1 | 1 |
| 30 | 0x805568 | 0x80557c | 2 | 2 |
| 31 | 0x805580 | 0x805594 | 1 | 1 |
| 32 | 0x805598 | 0x8055a8 | 2 | 2 |
| 33 | 0x8055a8 | 0x8055a8 | 1 | 1 |
| 34 | 0x8055ac | 0x8055b8 | 2 | 2 |
| 35 | 0x8055bc | 0x8055d0 | 1 | 2 |
| 36 | 0x8055d4 | 0x8055dc | 1 | 1 |
| 37 | 0x8055e4 | 0x8055f4 | 6 | 2 |
| 38 | 0x8055f8 | 0x805608 | 1 | 2 |
| 39 | 0x80560c | 0x80563c | 1 | 2 |
| 40 | 0x80563c | 0x80563c | 1 | 1 |
| 41 | 0x80563c | 0x805660 | 2 | 2 |
| 42 | 0x805664 | 0x805688 | 1 | 2 |
| 43 | 0x805688 | 0x805688 | 1 | 1 |
| 44 | 0x805688 | 0x8056cc | 2 | 2 |
| 45 | 0x8056d0 | 0x8056e4 | 1 | 2 |
| 46 | 0x8056e4 | 0x8056e4 | 1 | 1 |
| 47 | 0x8056e8 | 0x8056f8 | 3 | 1 |
| 48 | 0x8056fc | 0x805728 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x805290\n0x805333"]
    BB1["Block 1\n0x805334\n0x805357"]
    BB2["Block 2\n0x805358\n0x80537b"]
    BB3["Block 3\n0x80537c\n0x805397"]
    BB4["Block 4\n0x805398\n0x8053bb"]
    BB5["Block 5\n0x8053bc\n0x8053d7"]
    BB6["Block 6\n0x8053d8\n0x8053fb"]
    BB7["Block 7\n0x8053fc\n0x805417"]
    BB8["Block 8\n0x805418\n0x805427"]
    BB9["Block 9\n0x805428\n0x805437"]
    BB10["Block 10\n0x805438\n0x80544f"]
    BB11["Block 11\n0x805450\n0x805457"]
    BB12["Block 12\n0x805458\n0x805473"]
    BB13["Block 13\n0x805474\n0x80547f"]
    BB14["Block 14\n0x805480\n0x805487"]
    BB15["Block 15\n0x805488\n0x805497"]
    BB16["Block 16\n0x805498\n0x80549f"]
    BB17["Block 17\n0x8054a0\n0x8054af"]
    BB18["Block 18\n0x8054b0\n0x8054b7"]
    BB19["Block 19\n0x8054b8\n0x8054c7"]
    BB20["Block 20\n0x8054c8\n0x8054e3"]
    BB21["Block 21\n0x8054e4\n0x8054f3"]
    BB22["Block 22\n0x8054f4\n0x80550b"]
    BB23["Block 23\n0x80550c\n0x805527"]
    BB24["Block 24\n0x805528\n0x805543"]
    BB25["Block 25\n0x805544\n0x80554f"]
    BB26["Block 26\n0x805550\n0x805567"]
    BB27["Block 27\n0x805568\n0x80557f"]
    BB28["Block 28\n0x805580\n0x805597"]
    BB29["Block 29\n0x805598\n0x8055bb"]
    BB30["Block 30\n0x8055bc\n0x8055d3"]
    BB31["Block 31\n0x8055d4\n0x8055df"]
    BB32["Block 32\n0x8055e0\n0x8055e3"]
    BB33["Block 33\n0x8055e4\n0x8055f7"]
    BB34["Block 34\n0x8055f8\n0x80560b"]
    BB35["Block 35\n0x80560c\n0x805663"]
    BB36["Block 36\n0x805664\n0x8056cf"]
    BB37["Block 37\n0x8056d0\n0x8056e7"]
    BB38["Block 38\n0x8056e8\n0x8056fb"]
    BB39["Block 39\n0x8056fc\n0x80572b"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB8
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x805290 | 0x805333 | 41 |
| 1 | 0x805334 | 0x805357 | 9 |
| 2 | 0x805358 | 0x80537b | 9 |
| 3 | 0x80537c | 0x805397 | 7 |
| 4 | 0x805398 | 0x8053bb | 9 |
| 5 | 0x8053bc | 0x8053d7 | 7 |
| 6 | 0x8053d8 | 0x8053fb | 9 |
| 7 | 0x8053fc | 0x805417 | 7 |
| 8 | 0x805418 | 0x805427 | 4 |
| 9 | 0x805428 | 0x805437 | 4 |
| 10 | 0x805438 | 0x80544f | 6 |
| 11 | 0x805450 | 0x805457 | 2 |
| 12 | 0x805458 | 0x805473 | 7 |
| 13 | 0x805474 | 0x80547f | 3 |
| 14 | 0x805480 | 0x805487 | 2 |
| 15 | 0x805488 | 0x805497 | 4 |
| 16 | 0x805498 | 0x80549f | 2 |
| 17 | 0x8054a0 | 0x8054af | 4 |
| 18 | 0x8054b0 | 0x8054b7 | 2 |
| 19 | 0x8054b8 | 0x8054c7 | 4 |
| 20 | 0x8054c8 | 0x8054e3 | 7 |
| 21 | 0x8054e4 | 0x8054f3 | 4 |
| 22 | 0x8054f4 | 0x80550b | 6 |
| 23 | 0x80550c | 0x805527 | 7 |
| 24 | 0x805528 | 0x805543 | 7 |
| 25 | 0x805544 | 0x80554f | 3 |
| 26 | 0x805550 | 0x805567 | 6 |
| 27 | 0x805568 | 0x80557f | 6 |
| 28 | 0x805580 | 0x805597 | 6 |
| 29 | 0x805598 | 0x8055bb | 9 |
| 30 | 0x8055bc | 0x8055d3 | 6 |
| 31 | 0x8055d4 | 0x8055df | 3 |
| 32 | 0x8055e0 | 0x8055e3 | 1 |
| 33 | 0x8055e4 | 0x8055f7 | 5 |
| 34 | 0x8055f8 | 0x80560b | 5 |
| 35 | 0x80560c | 0x805663 | 22 |
| 36 | 0x805664 | 0x8056cf | 27 |
| 37 | 0x8056d0 | 0x8056e7 | 6 |
| 38 | 0x8056e8 | 0x8056fb | 5 |
| 39 | 0x8056fc | 0x80572b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 2 | 37 |
| 37 | 38 |
| 38 | 39 |
| 41 | 42 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pShotTarget | CVector * |
| parameter | pShotOrigin | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31dc60, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoDoomAiming["DoDoomAiming"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> DoDoomAiming
    FindObjectsInRange_callee["FindObjectsInRange"]
    DoDoomAiming -->|"call"| FindObjectsInRange_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    CanSeeEntity_callee["CanSeeEntity"]
    DoDoomAiming -->|"call"| CanSeeEntity_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoDoomAiming -->|"call"| UpdateMatrix_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    DoDoomAiming -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x805324` | No | Yes | FindObjectsInRange |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80535c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805368` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x805380` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x80538c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80539c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8053a8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8053c0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8053cc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8053dc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8053e8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x805400` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x80540c` | No | Yes | UpdateMatrix |
| `CanSeeEntity` | `CPed` | `0x31dc60` | `0x805430` | No | Yes | CanSeeEntity |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80545c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805468` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8054cc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8054d8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8054f8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805504` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x80552c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805538` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x805554` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805560` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x805584` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x805590` | No | Yes | UpdateMatrix |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x80565c` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b38` | — | — | INDIRECTION | No | Yes |
| `0x910258` | — | — | DATA | No | Yes |
| `0x80193c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

