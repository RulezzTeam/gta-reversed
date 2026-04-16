# Function: `DoTankDoomAiming`

> **Qualified Name:** `CWeapon::DoTankDoomAiming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807284` |
| **Signature** | `void DoTankDoomAiming(CEntity * pTankEntity, CEntity * pDriverEntity, CVector * pShotOrigin, CVector * pShotTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 299 |
| **Body Range** | `0x807284` .. `0x80772f` |

## Function Metadata

**Comment:**

Weapon.cpp:3023
DWARF DIE: 132d816
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x807284
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void DoTankDoomAiming(CEntity * pTankEntity, CEntity * pDriverEntity, CVector * pShotOrigin, CVector * pShotTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short[2] | short[2
 * TYPE: CEntity * * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

/* Weapon.cpp:3023
   DWARF DIE: 132d816
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::DoTankDoomAiming
               (CEntity *pTankEntity,CEntity *pDriverEntity,CVector *pShotOrigin,
               CVector *pShotTarget)

{
  CEntity **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CEntity *pCVar7;
  int iVar8;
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
  CEntity *apCStackY_40120 [32756];
  float local_154;
  RwV3d local_150;
  RwV3d local_140;
  RwV3d local_130;
  short local_124 [2];
  CEntity *apCStack_120 [16];
  
                    /* Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +96]
                       Unresolved local var: float ShotLength@[???]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: float BestDist@[???]
                       Unresolved local var: float ShotGoingUpPerMeter@[???]
                       Unresolved local var: float HorizontalDist@[???]
                       Unresolved local var: float VerticalDist@[???]
                       Unresolved local var: CVector FlatPoint@[???]
                       Unresolved local var: CVector FlatTarget@[???]
                       Unresolved local var: CVector FlatOrigin@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float ShotDist@[???]
                       Unresolved local var: float TargetZ@[???]
                       Unresolved local var: float TargetDist@[???]
                       Unresolved local var: int16 BestOne@[???] */
  local_130.x = (pShotOrigin->super_RwV3d).x;
  local_130.y = (pShotOrigin->super_RwV3d).y;
  local_130.z = 0.0;
  local_140.x = (pShotTarget->super_RwV3d).x;
  local_140.y = (pShotTarget->super_RwV3d).y;
  local_140.z = 0.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar11 = (pShotTarget->super_RwV3d).y - (pShotOrigin->super_RwV3d).y;
  fVar9 = (pShotTarget->super_RwV3d).x - (pShotOrigin->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = (pShotTarget->super_RwV3d).z - (pShotOrigin->super_RwV3d).z;
  fVar9 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar12 * fVar12);
  CWorld::FindObjectsInRange
            (pShotOrigin,fVar9,true,local_124,0xf,apCStack_120,false,true,false,false,false);
  if (0 < local_124[0]) {
    fVar11 = (pShotTarget->super_RwV3d).z;
    fVar12 = (pShotOrigin->super_RwV3d).z;
    local_154 = 10000.0;
    iVar8 = 0;
    pCVar3 = &(pTankEntity->super_CPlaceable).m_transform;
    iVar4 = 0x83e000;
    do {
      ppCVar1 = apCStack_120 + (short)iVar8;
      pCVar7 = *ppCVar1;
      if ((((pCVar7 != pTankEntity) && (pCVar7 != pDriverEntity)) &&
          (((byte)pCVar7->m_info & 0xf0) != 0x30)) &&
         ((((byte)pCVar7->m_info & 7) != 2 ||
          ((*(byte *)((long)&pCVar7[1].super_CPlaceable._vptr_CPlaceable + 7) >> 5 & 1) == 0)))) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pTankEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pTankEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
          pCVar7 = *ppCVar1;
        }
        pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        fVar14 = pCVar5->tx;
        if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
          fVar15 = ((pCVar7->super_CPlaceable).m_pMat)->tx;
        }
        else {
          fVar15 = pCVar6->tx;
        }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pTankEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pTankEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        pCVar7 = *ppCVar1;
        fVar17 = pCVar5->tx;
        pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
          fVar20 = ((pCVar7->super_CPlaceable).m_pMat)->tx;
        }
        else {
          fVar20 = pCVar6->tx;
        }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pTankEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pTankEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        pCVar7 = *ppCVar1;
        fVar19 = pCVar5->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        fVar13 = pCVar6->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pTankEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pTankEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        pCVar7 = *ppCVar1;
        fVar18 = pCVar5->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        fVar10 = pCVar6->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pTankEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pTankEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        pCVar7 = *ppCVar1;
        fVar16 = pCVar5->tz;
        fVar14 = SQRT((fVar14 - fVar15) * (fVar17 - fVar20) + (fVar18 - fVar10) * (fVar19 - fVar13))
        ;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        fVar15 = pCVar6->tz;
        fVar17 = ((fVar11 - fVar12) / fVar9) * fVar14;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pTankEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pTankEntity->super_CPlaceable).m_pMat);
          pCVar5 = (pTankEntity->super_CPlaceable).m_pMat;
        }
        pCVar7 = *ppCVar1;
        fVar20 = pCVar5->tz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar5 = (pCVar7->super_CPlaceable).m_pMat;
        if (pCVar5 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar5 = (pCVar7->super_CPlaceable).m_pMat;
        }
        fVar20 = fVar20 - (fVar17 + pCVar5->tz);
        fVar19 = -fVar20;
        if (0.0 <= fVar16 - (fVar17 + fVar15)) {
          fVar19 = fVar20;
        }
        if (fVar19 * 3.0 < fVar14) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar5 = ((*ppCVar1)->super_CPlaceable).m_pMat;
          pCVar2 = &((*ppCVar1)->super_CPlaceable).m_transform;
          if (pCVar5 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar5->tx;
          }
          local_150.x = (pCVar2->m_translate).super_RwV3d.x;
          local_150.y = (pCVar2->m_translate).super_RwV3d.y;
          local_150.z = 0.0;
          fVar15 = CCollision::DistToLine
                             ((CVector *)&local_130,(CVector *)&local_140,(CVector *)&local_150);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          if ((fVar15 < (CModelInfo::ms_modelInfoPtrs[(*ppCVar1)->m_nModelIndex]->m_pColModel->
                        super_CBoundingBox).m_sphereBound.m_fRadius * 3.0) &&
             (fVar14 = SQRT(fVar19 * fVar19 + fVar14 * fVar14), fVar14 < local_154)) {
            local_154 = fVar14;
            iVar4 = iVar8;
          }
        }
      }
      iVar8 = (int)(short)((short)iVar8 + 1);
    } while (iVar8 < local_124[0]);
    if (local_154 < 9000.0) {
      fVar12 = (pShotOrigin->super_RwV3d).x;
      fVar14 = (pShotOrigin->super_RwV3d).y;
      fVar11 = (pShotTarget->super_RwV3d).y - fVar14;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (apCStack_120[(short)iVar4]->super_CPlaceable).m_pMat;
      fVar9 = (pShotTarget->super_RwV3d).x - fVar12;
      pCVar3 = &(apCStack_120[(short)iVar4]->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar5->tx;
      }
      fVar12 = (pCVar3->m_translate).super_RwV3d.x - fVar12;
      fVar14 = (pCVar3->m_translate).super_RwV3d.y - fVar14;
      fVar15 = (pShotOrigin->super_RwV3d).z;
      (pShotTarget->super_RwV3d).z =
           fVar15 + (SQRT(fVar11 * fVar11 + fVar9 * fVar9) / SQRT(fVar14 * fVar14 + fVar12 * fVar12)
                    ) * (((pCVar3->m_translate).super_RwV3d.z + 0.3) - fVar15);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8072b8` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x8072b8` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x8072b8` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x8072b8` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000a29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x8072b8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 5 | `0x8072b8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a21, 8)` | Load value from memory address |
| 6 | `0x8072b8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 7 | `0x8072c0` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x8072cc` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x8072cc` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x8072cc` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x8072cc` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000a49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x8072cc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 13 | `0x8072cc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8)` | Load value from memory address |
| 14 | `0x8072cc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a51, 8)` | Load value from memory address |
| 15 | `0x8072d0` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x8072e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 17 | `0x8072e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x8072e0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x8072e0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x8072e0` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x8072e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x8072e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 23 | `0x8072e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x8072e4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x8072e4` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x8072e4` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x8072e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x8072e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x8072e8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x8072e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x8072ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x8072ec` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x8072ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x8072f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x8072f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 36 | `0x8072f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 37 | `0x8072fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x807300` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 39 | `0x807304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x807304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x807308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x807308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x80730c` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 44 | `0x807314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x807338` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (co...` | Direct function call |
| 46 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(register, 0x4040, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(register, 0x4040, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x807338` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x807344` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xfffffffffffffedc, 2)` | Signed integer less-than (<) |
| 54 | `0x807344` | **CBRANCH** | `` | `(ram, 0x807700, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x807350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x807350` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x807350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x807354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x807354` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x807354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x80735c` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 62 | `0x807364` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 63 | `0x807368` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x80736c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x80736c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x807374` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 67 | `0x807378` | **COPY** | `(unique, 0x100001d5, 4)` | `(const, 0x83e000, 4)` | Direct copy/assignment of a value |
| 68 | `0x80737c` | **BRANCH** | `` | `(ram, 0x807400, 1)` | Unconditional jump to target address |
| 69 | `0x807384` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b0b, 8)` | Direct function call |
| 70 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x807384` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x807384` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x807388` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x807388` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x807388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x80738c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x80738c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x807390` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x807390` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x807394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x807394` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x807394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x807398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x807398` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x807398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x80739c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x80739c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x8073a0` | **INT_EQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x8073a0` | **CBRANCH** | `` | `(ram, 0x807474, 1), (unique, 0x1000016f, 1)` | Conditional branch based on boolean condition |
| 101 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x1000017e, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x1000018a, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x8073a0` | **MULTIEQUAL** | `(unique, 0x10000196, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x8073a8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b13, 8)` | Direct function call |
| 111 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000172, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000017a, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x1000017e, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000186, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x1000018a, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000192, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x8073a8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x10000196, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x8073a8` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x8073ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x8073ac` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x8073ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x8073b4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 123 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x8073b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x8073b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x8073b8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x8073b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x8073bc` | **BRANCH** | `` | `(ram, 0x807474, 1)` | Unconditional jump to target address |
| 134 | `0x8073c4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b1b, 8)` | Direct function call |
| 135 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x8073c4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x8073c4` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x8073c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x8073c8` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x8073c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000731, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x8073cc` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x8073cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000741, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x8073d0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 149 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x8073d0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x8073d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x8073d4` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x8073d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000751, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x8073d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x8073d8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x8073d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000309, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x8073dc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x8073dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x8073e0` | **INT_EQUAL** | `(unique, 0x100001a4, 1)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x8073e0` | **CBRANCH** | `` | `(ram, 0x80748c, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 166 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001a7, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001af, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001b3, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001bf, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001c7, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x8073e0` | **MULTIEQUAL** | `(unique, 0x100001cb, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x8073e8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b23, 8)` | Direct function call |
| 176 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x100001a7, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x100001af, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x100001b3, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100001bb, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x100001bf, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100001c7, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x8073e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001cb, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x8073e8` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x8073ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x8073ec` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x8073ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000321, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x8073f4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 188 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x8073f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x8073f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x8073f8` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x8073f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000331, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x8073fc` | **BRANCH** | `` | `(ram, 0x80748c, 1)` | Unconditional jump to target address |
| 199 | `0x807400` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 200 | `0x807400` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x807400` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x807400` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x807400` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x807400` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x807400` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000349, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x807404` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 214 | `0x807408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 215 | `0x80740c` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x80740c` | **COPY** | `(unique, 0x10000ab1, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 217 | `0x80740c` | **COPY** | `(unique, 0x10000ad1, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 218 | `0x807410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 219 | `0x807414` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x807414` | **COPY** | `(unique, 0x10000ab5, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 221 | `0x807414` | **COPY** | `(unique, 0x10000ad5, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 222 | `0x807418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x807418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x80741c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000af1, 1), (const, 0xf0, 1)` | Bitwise AND |
| 225 | `0x80741c` | **CAST** | `(unique, 0x10000af1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 226 | `0x807420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| 227 | `0x807424` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x807424` | **COPY** | `(unique, 0x10000ab9, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 229 | `0x807424` | **COPY** | `(unique, 0x10000ad9, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 230 | `0x807428` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000af2, 1), (const, 0x7, 1)` | Bitwise AND |
| 231 | `0x807428` | **CAST** | `(unique, 0x10000af2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 232 | `0x80742c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 233 | `0x807430` | **CBRANCH** | `` | `(ram, 0x80743c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x807434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x807434` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x807434` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x807434` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x807434` | **INT_ADD** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000af3, 8), (const, 0x7, 8)` | Integer addition |
| 239 | `0x807434` | **CAST** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000669, 8)` | Type cast without changing bit representation |
| 240 | `0x807434` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afb, 8)` | Type cast without changing bit representation |
| 241 | `0x807438` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 242 | `0x807438` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x807438` | **INT_RIGHT** | `(unique, 0x1000013a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x807438` | **INT_AND** | `(unique, 0x1000013b, 1)` | `(unique, 0x1000013a, 1), (const, 0x1, 1)` | Bitwise AND |
| 245 | `0x807438` | **COPY** | `(unique, 0x10000abd, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 246 | `0x807438` | **COPY** | `(unique, 0x10000add, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 247 | `0x80743c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x80743c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x80743c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000379, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x807440` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 251 | `0x807440` | **CBRANCH** | `` | `(ram, 0x807460, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 252 | `0x807448` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b03, 8)` | Direct function call |
| 253 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x807448` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x807448` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x80744c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x80744c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x80744c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000389, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x807454` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 265 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x807454` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x807458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x807458` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x807458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x80745c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 276 | `0x807460` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x807460` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x807460` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x807460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x807460` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x807460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x807464` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x807464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x807468` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 291 | `0x807468` | **CBRANCH** | `` | `(ram, 0x807380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x80746c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x80746c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x807474` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 295 | `0x807474` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000163, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000172, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000017a, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x1000017e, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000186, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x1000018a, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000192, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x807474` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x10000196, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x807478` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x807478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x80747c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x80747c` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x80747c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000761, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x807480` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 309 | `0x807480` | **CBRANCH** | `` | `(ram, 0x8073c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x807484` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x807484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x80748c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 313 | `0x80748c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000198, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x100001a7, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x100001af, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x100001b3, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100001bb, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x100001bf, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100001c7, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x80748c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(unique, 0x100001cb, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x807490` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x807490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x807494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x807494` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x807494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000771, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x807498` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x807498` | **CBRANCH** | `` | `(ram, 0x8074b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x8074a0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b2b, 8)` | Direct function call |
| 329 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x8074a0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x8074a0` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x8074a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x8074a4` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x8074a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000781, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x8074a8` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x8074a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000791, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x8074ac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 343 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x8074ac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x8074b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x8074b0` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x8074b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x8074b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x8074b4` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x8074b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000409, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x8074b8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 357 | `0x8074b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x8074b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x8074b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x8074b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x8074bc` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x1000016b, 4)` | Floating-point subtraction |
| 368 | `0x8074c0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (unique, 0x100001a0, 4)` | Floating-point subtraction |
| 369 | `0x8074c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x8074c4` | **CBRANCH** | `` | `(ram, 0x8074e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x8074cc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b33, 8)` | Direct function call |
| 372 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x8074cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x8074cc` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 380 | `0x8074d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x8074d0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x8074d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000421, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x8074d8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 384 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x8074d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x8074dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x8074dc` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x8074dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000431, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x8074e0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 395 | `0x8074e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x8074e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x8074e4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x8074e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x8074e8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 406 | `0x8074ec` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 407 | `0x8074f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x8074f0` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x8074f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x8074f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 411 | `0x8074f4` | **CBRANCH** | `` | `(ram, 0x807514, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 412 | `0x8074fc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b3b, 8)` | Direct function call |
| 413 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x8074fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x8074fc` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x807500` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x807500` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x807500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x807504` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x807504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x807508` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 427 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x807508` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x80750c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x80750c` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x80750c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x807510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x807510` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x807510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000469, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x807514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x807514` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x807514` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x807514` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x807514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x807518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 452 | `0x80751c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 453 | `0x80751c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 454 | `0x807520` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 455 | `0x807520` | **CBRANCH** | `` | `(ram, 0x80753c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 456 | `0x807528` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b43, 8)` | Direct function call |
| 457 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x807528` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x807528` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x80752c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x80752c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x80752c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000481, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x807534` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 469 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x807534` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x807538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x807538` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x807538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000491, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x80753c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 480 | `0x80753c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x80753c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x807540` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x807540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x807544` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 491 | `0x807548` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x807548` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x807548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x80754c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 495 | `0x80754c` | **CBRANCH** | `` | `(ram, 0x80756c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 496 | `0x807554` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b4b, 8)` | Direct function call |
| 497 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x807554` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x807554` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x807558` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x807558` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x807558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000801, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x80755c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x80755c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000811, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x807560` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 511 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x807560` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x807564` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x807564` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x807564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000821, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x807568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x807568` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x807568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x80756c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x80756c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x80756c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x80756c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x80756c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x807570` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 536 | `0x807574` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 537 | `0x807578` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 538 | `0x807578` | **CBRANCH** | `` | `(ram, 0x807594, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 539 | `0x807580` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b53, 8)` | Direct function call |
| 540 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x807580` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x807580` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x807584` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x807584` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x807584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x80758c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 552 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x80758c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x807590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x807590` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x807590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x807594` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 563 | `0x807594` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x807594` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x807598` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 572 | `0x807598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x80759c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 574 | `0x8075a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x8075a0` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x8075a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000831, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x8075a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 578 | `0x8075a4` | **CBRANCH** | `` | `(ram, 0x8075c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 579 | `0x8075ac` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b5b, 8)` | Direct function call |
| 580 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x8075ac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x8075ac` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x8075b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x8075b0` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x8075b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000841, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x8075b4` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x8075b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000851, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x8075b8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 594 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x8075b8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x8075bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x8075bc` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x8075bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000861, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x8075c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x8075c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x8075c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x8075c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x8075c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 615 | `0x8075c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 616 | `0x8075cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 617 | `0x8075d0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 618 | `0x8075d4` | **CBRANCH** | `` | `(ram, 0x8075d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 619 | `0x8075d4` | **COPY** | `(unique, 0x10000aa9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 620 | `0x8075d4` | **COPY** | `(unique, 0x10000aad, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 621 | `0x8075d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 622 | `0x8075d8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000aa9, 4), (unique, 0x10000aad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x8075dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 624 | `0x8075e0` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 625 | `0x8075e0` | **COPY** | `(unique, 0x10000ac1, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 626 | `0x8075e0` | **COPY** | `(unique, 0x10000ae1, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 627 | `0x8075e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 628 | `0x8075e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x8075ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x8075f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x8075f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x8075f4` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x8075f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000871, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x8075f8` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x8075f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000881, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x8075fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x807600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 638 | `0x807604` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x807604` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a89, 8), (unique, 0x10000a91, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x807604` | **COPY** | `(unique, 0x10000a89, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 641 | `0x807604` | **COPY** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000b63, 8)` | Direct copy/assignment of a value |
| 642 | `0x807604` | **CAST** | `(unique, 0x10000b63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 643 | `0x807608` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x807608` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x807608` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x10000a61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x807608` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x807608` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x807608` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000a79, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x807608` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 650 | `0x807608` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8)` | Load value from memory address |
| 651 | `0x807608` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a81, 8)` | Load value from memory address |
| 652 | `0x80760c` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 653 | `0x807614` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (unique, 0x10000b6b, 8), (unique, 0x10000b73, 8),...` | Direct function call |
| 654 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x4040, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x807614` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x807614` | **CAST** | `(unique, 0x10000b6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 662 | `0x807614` | **CAST** | `(unique, 0x10000b73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 663 | `0x807614` | **CAST** | `(unique, 0x10000b7b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 664 | `0x807618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 665 | `0x80761c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 666 | `0x80761c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 667 | `0x80761c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x807620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 669 | `0x807620` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x807620` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x807624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x807624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x807628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x807628` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x807628` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100006e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x807628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x80762c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 678 | `0x807630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 679 | `0x807634` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 680 | `0x807634` | **COPY** | `(unique, 0x10000ac5, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 681 | `0x807634` | **COPY** | `(unique, 0x10000ae5, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 682 | `0x80763c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 683 | `0x807640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 684 | `0x807640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 685 | `0x807644` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 686 | `0x807648` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point less-than |
| 687 | `0x80764c` | **CBRANCH** | `` | `(ram, 0x80765c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 688 | `0x80764c` | **COPY** | `(unique, 0x10000ac9, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 689 | `0x80764c` | **COPY** | `(unique, 0x10000ae9, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| 690 | `0x807658` | **COPY** | `(unique, 0x10000acd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 691 | `0x807658` | **COPY** | `(unique, 0x10000aed, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 692 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000ab1, 4), (unique, 0x10000ab5, 4), (unique, 0x10000ab9...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x80765c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 2)` | `(stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x80765c` | **MULTIEQUAL** | `(unique, 0x100001cd, 4)` | `(unique, 0x10000ad1, 4), (unique, 0x10000ad5, 4), (unique, 0x10000ad9...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x807660` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0xb300, 2), (const, 0x1, 2)` | Integer addition |
| 702 | `0x807664` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000b83, 2)` | Sign-extend integer to a larger bit-width |
| 703 | `0x807664` | **CAST** | `(unique, 0x10000b83, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 704 | `0x807668` | **INT_SEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffedc, 2)` | Sign-extend integer to a larger bit-width |
| 705 | `0x80766c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 706 | `0x80766c` | **CBRANCH** | `` | `(ram, 0x807400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 707 | `0x80767c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x460ca000, 4)` | Floating-point less-than |
| 708 | `0x807680` | **CBRANCH** | `` | `(ram, 0x807700, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 709 | `0x80768c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 710 | `0x80768c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 711 | `0x80768c` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x80768c` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x80768c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x80768c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000561, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x807690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000709, 8)` | Load value from memory address |
| 716 | `0x807690` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 717 | `0x807690` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x807690` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x807690` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x807690` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000579, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x807694` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 722 | `0x807694` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x100001cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 723 | `0x807698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 724 | `0x807698` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x807698` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000591, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x8076a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 727 | `0x8076a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x8076a8` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x8076a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x8076ac` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x8076ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x8076b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 733 | `0x8076b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 734 | `0x8076b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x8076bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 736 | `0x8076c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x8076c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a99, 8), (unique, 0x10000aa1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x8076c0` | **COPY** | `(unique, 0x10000a99, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 739 | `0x8076c0` | **COPY** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000b85, 8)` | Direct copy/assignment of a value |
| 740 | `0x8076c0` | **CAST** | `(unique, 0x10000b85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 741 | `0x8076c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a01, 8)` | Load value from memory address |
| 742 | `0x8076c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 743 | `0x8076c4` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x8076c4` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x8076c4` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x8076c4` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100008e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x8076c4` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x8076c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x8076c8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x8076c8` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x8076c8` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100008f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x8076c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x8076cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 754 | `0x8076cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 755 | `0x8076d0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 756 | `0x8076d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 757 | `0x8076d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 758 | `0x8076dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 759 | `0x8076e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x8076e0` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x8076e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x8076e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 763 | `0x8076e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 764 | `0x8076e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 765 | `0x8076ec` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 766 | `0x8076f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 767 | `0x8076f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 768 | `0x8076f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 769 | `0x8076f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 770 | `0x8076fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 771 | `0x8076fc` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x8076fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x80772c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5180, 4) | ? | — | 504 | 572 | 68 |
| fVar15 | (unique, 0x1000016b, 4) | ? | — | 414 | 6941 | 6527 |
| fVar15 | (register, 0x5000, 4) | ? | — | 537 | 547 | 10 |
| fVar15 | (register, 0x5000, 4) | ? | — | 724 | 5285 | 4561 |
| fVar15 | (register, 0x5080, 4) | ? | — | 983 | 1011 | 28 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1166 | 6941 | 5775 |
| fVar15 | (register, 0x5180, 4) | ? | — | 351 | 6941 | 6590 |
| fVar14 | (register, 0x5000, 4) | ? | — | 775 | 7268 | 6493 |
| fVar14 | (register, 0x5040, 4) | ? | — | 972 | 988 | 16 |
| fVar14 | (register, 0x5060, 4) | ? | — | 878 | 972 | 94 |
| fVar14 | (register, 0x5160, 4) | ? | — | 343 | 414 | 71 |
| fVar14 | (register, 0x5160, 4) | ? | — | 509 | 5279 | 4770 |
| fVar13 | (register, 0x5120, 4) | ? | — | 409 | 449 | 40 |
| fVar20 | (unique, 0x100001a0, 4) | ? | — | 419 | 6953 | 6534 |
| fVar20 | (register, 0x5000, 4) | ? | — | 621 | 7260 | 6639 |
| fVar20 | (register, 0x5120, 4) | ? | — | 567 | 621 | 54 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 1129 | 6953 | 5824 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 371 | 6953 | 6582 |
| fVar19 | (unique, 0x10000aa9, 4) | ? | — | 5273 | 7259 | 1986 |
| fVar19 | (unique, 0x10000aad, 4) | ? | — | 5273 | 7260 | 1987 |
| fVar19 | (register, 0x5180, 4) | ? | — | 644 | 5273 | 4629 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 381 | 449 | 68 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 439 | 482 | 43 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 361 | 419 | 58 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 542 | 616 | 74 |
| local_154 | (unique, 0x10000ab1, 4) | ? | — | 5510 | 7261 | 1751 |
| local_154 | (unique, 0x10000ab5, 4) | ? | — | 5510 | 7262 | 1752 |
| local_154 | (unique, 0x10000ab9, 4) | ? | — | 5510 | 7263 | 1753 |
| local_154 | (unique, 0x10000abd, 4) | ? | — | 5510 | 7264 | 1754 |
| local_154 | (unique, 0x10000ac1, 4) | ? | — | 5510 | 7265 | 1755 |
| local_154 | (unique, 0x10000ac5, 4) | ? | — | 5510 | 7266 | 1756 |
| local_154 | (unique, 0x10000ac9, 4) | ? | — | 5510 | 7267 | 1757 |
| local_154 | (unique, 0x10000acd, 4) | ? | — | 5510 | 7268 | 1758 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 223 | 5523 | 5300 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5294 | 7267 | 1973 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5302 | 5523 | 221 |
| local_150 | (unique, 0x10000172, 8) | ? | — | 5530 | 6945 | 1415 |
| local_150 | (unique, 0x100001a7, 8) | ? | — | 5534 | 6957 | 1423 |
| local_150 | (register, 0x4040, 8) | ? | — | 5550 | 7252 | 1702 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5525 | 5525 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5525 | 5574 | 49 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5528 | 5529 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5529 | 6945 | 1416 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5530 | 5531 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5531 | 5571 | 40 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5532 | 5533 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5533 | 6957 | 1424 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5534 | 5535 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5535 | 5569 | 34 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5526 | 5574 | 48 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5526 | 5527 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5527 | 5573 | 46 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5528 | 6945 | 1417 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5532 | 6957 | 1425 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5536 | 5569 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5536 | 5537 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5537 | 5568 | 31 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5538 | 5568 | 30 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5538 | 5539 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5539 | 5567 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5540 | 5567 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5540 | 5541 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5541 | 5566 | 25 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5542 | 5566 | 24 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5542 | 5543 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5543 | 5565 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5544 | 5565 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5544 | 5545 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5545 | 5564 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5546 | 5564 | 18 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5546 | 5547 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5547 | 5563 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5548 | 5563 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5548 | 5549 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5549 | 5562 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5561 | 5562 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5550 | 5561 | 11 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 5561 | 5574 | 13 |
| local_130 | (unique, 0x1000018a, 8) | ? | — | 5734 | 6949 | 1215 |
| local_130 | (unique, 0x100001bf, 8) | ? | — | 5738 | 6961 | 1223 |
| local_130 | (register, 0x4040, 8) | ? | — | 5729 | 7236 | 1507 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5729 | 5778 | 49 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5732 | 5733 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5733 | 6949 | 1216 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5734 | 5735 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5735 | 5775 | 40 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5736 | 5737 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5737 | 6961 | 1224 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5738 | 5739 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5739 | 5773 | 34 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5730 | 5778 | 48 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5730 | 5731 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5731 | 5777 | 46 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5732 | 6949 | 1217 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5736 | 6961 | 1225 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5740 | 5773 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5740 | 5741 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5741 | 5772 | 31 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5742 | 5772 | 30 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5742 | 5743 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5743 | 5771 | 28 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5744 | 5771 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5744 | 5745 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5745 | 5770 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5746 | 5770 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5746 | 5747 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5747 | 5769 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5748 | 5769 | 21 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5748 | 5749 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5749 | 5768 | 19 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5750 | 5768 | 18 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5750 | 5751 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5751 | 5767 | 16 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5752 | 5767 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5752 | 5753 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5753 | 5766 | 13 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5754 | 5766 | 12 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5754 | 5765 | 11 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 5765 | 5778 | 13 |
| local_140 | (unique, 0x1000017e, 8) | ? | — | 5632 | 6947 | 1315 |
| local_140 | (unique, 0x100001b3, 8) | ? | — | 5636 | 6959 | 1323 |
| local_140 | (register, 0x4040, 8) | ? | — | 5627 | 7243 | 1616 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5627 | 5676 | 49 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5630 | 5631 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5631 | 6947 | 1316 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5632 | 5633 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5633 | 5673 | 40 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5634 | 5635 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5635 | 6959 | 1324 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5636 | 5637 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5637 | 5671 | 34 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5628 | 5676 | 48 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5628 | 5629 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5629 | 5675 | 46 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5630 | 6947 | 1317 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5634 | 6959 | 1325 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5638 | 5671 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5638 | 5639 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5639 | 5670 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5640 | 5670 | 30 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5640 | 5641 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5641 | 5669 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5642 | 5669 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5642 | 5643 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5643 | 5668 | 25 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5644 | 5668 | 24 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5644 | 5645 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5645 | 5667 | 22 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5646 | 5667 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5646 | 5647 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5647 | 5666 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5648 | 5666 | 18 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5648 | 5649 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5649 | 5665 | 16 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5650 | 5665 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5650 | 5651 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5651 | 5664 | 13 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5652 | 5664 | 12 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5652 | 5663 | 11 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5663 | 5676 | 13 |
| iVar4 | (unique, 0x100001cd, 4) | ? | — | 1398 | 6966 | 5568 |
| iVar4 | (unique, 0x100001d1, 4) | ? | — | 6966 | 7275 | 309 |
| iVar4 | (unique, 0x100001d5, 4) | ? | — | 6966 | 6967 | 1 |
| iVar4 | (unique, 0x10000ad1, 4) | ? | — | 6965 | 7269 | 304 |
| iVar4 | (unique, 0x10000ad5, 4) | ? | — | 6965 | 7270 | 305 |
| iVar4 | (unique, 0x10000ad9, 4) | ? | — | 6965 | 7271 | 306 |
| iVar4 | (unique, 0x10000add, 4) | ? | — | 6965 | 7272 | 307 |
| iVar4 | (unique, 0x10000ae1, 4) | ? | — | 6965 | 7273 | 308 |
| iVar4 | (unique, 0x10000ae5, 4) | ? | — | 6965 | 7274 | 309 |
| iVar4 | (unique, 0x10000ae9, 4) | ? | — | 6965 | 7275 | 310 |
| iVar4 | (unique, 0x10000aed, 4) | ? | — | 6965 | 7276 | 311 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 335 | 7103 | 6768 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1384 | 7196 | 5812 |
| pCVar3 | (unique, 0x10000a99, 8) | ? | — | 1384 | 7257 | 5873 |
| pCVar3 | (unique, 0x10000aa1, 8) | ? | — | 1384 | 7258 | 5874 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1382 | 7249 | 5867 |
| pCVar2 | (unique, 0x10000a89, 8) | ? | — | 1382 | 7255 | 5873 |
| pCVar2 | (unique, 0x10000a91, 8) | ? | — | 1382 | 7256 | 5874 |
| local_124 | (unique, 0x10000196, 2) | ? | — | 5836 | 6951 | 1115 |
| local_124 | (unique, 0x100001cb, 2) | ? | — | 5840 | 6963 | 1123 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5831 | 5831 | 0 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 200 | 5880 | 5680 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5834 | 5835 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5835 | 6951 | 1116 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5836 | 5837 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5837 | 5877 | 40 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5838 | 5839 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5839 | 6963 | 1124 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5840 | 5841 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5841 | 5875 | 34 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5832 | 5880 | 48 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5832 | 5833 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5833 | 5879 | 46 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5834 | 6951 | 1117 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5838 | 6963 | 1125 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5842 | 5875 | 33 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5842 | 5843 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5843 | 5874 | 31 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5844 | 5874 | 30 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5844 | 5845 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5845 | 5873 | 28 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5846 | 5873 | 27 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5846 | 5847 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5847 | 5872 | 25 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5848 | 5872 | 24 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5848 | 5849 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5849 | 5871 | 22 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5850 | 5871 | 21 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5850 | 5851 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5851 | 5870 | 19 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5852 | 5870 | 18 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5852 | 5853 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5853 | 5869 | 16 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5854 | 5869 | 15 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5854 | 5855 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5855 | 5868 | 13 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5856 | 5868 | 12 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 5856 | 5867 | 11 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | ? | — | 2148 | 5880 | 3732 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 265 | 7113 | 6848 |
| iVar8 | (unique, 0x7cb00, 4) | ? | — | 810 | 5200 | 4390 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 1250 | 7276 | 6026 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 5199 | 5200 | 1 |
| pDriverEntity | (register, 0x4008, 8) | ? | — | 280 | 280 | 0 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 2281 | 7282 | 5001 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 265 | 7017 | 6752 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 339 | 2281 | 1942 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 359 | 7284 | 6925 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 379 | 7286 | 6907 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 437 | 7288 | 6851 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 502 | 7290 | 6788 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 565 | 7292 | 6727 |
| pTankEntity | (register, 0x4000, 8) | ? | — | 270 | 7291 | 7021 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 341 | 7029 | 6688 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 367 | 7032 | 6665 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 2230 | 7040 | 4810 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 387 | 2230 | 1843 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 405 | 2230 | 1825 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 2228 | 7052 | 4824 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 455 | 2228 | 1773 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 473 | 2228 | 1755 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 2226 | 7064 | 4838 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 515 | 2226 | 1711 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 533 | 2226 | 1693 |
| pShotTarget | (register, 0x4018, 8) | ? | — | 6971 | 7241 | 270 |
| pCVar5 | (unique, 0x10000163, 8) | ? | — | 1171 | 6940 | 5769 |
| pCVar5 | (unique, 0x10000198, 8) | ? | — | 1134 | 6952 | 5818 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2179 | 7069 | 4890 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 552 | 2180 | 1628 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 563 | 2179 | 1616 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2180 | 7057 | 4877 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 535 | 2180 | 1645 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 489 | 2182 | 1693 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 500 | 2181 | 1681 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2182 | 7045 | 4863 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 475 | 2182 | 1707 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 424 | 2184 | 1760 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 435 | 2183 | 1748 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2184 | 7033 | 4849 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 407 | 2184 | 1777 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1108 | 2185 | 1077 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1127 | 6952 | 5825 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2187 | 7030 | 4843 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1145 | 2187 | 1042 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1164 | 6940 | 5776 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 2190 | 7028 | 4838 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 325 | 2190 | 1865 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 337 | 2190 | 1853 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 2224 | 7074 | 4850 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 578 | 2224 | 1646 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 596 | 2224 | 1628 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 687 | 7183 | 6496 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 903 | 7192 | 6289 |
| pShotOrigin | (register, 0x4010, 8) | ? | — | 186 | 7234 | 7048 |
| fVar12 | (register, 0x5020, 4) | ? | — | 216 | 226 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 967 | 993 | 26 |
| fVar12 | (register, 0x5040, 4) | ? | — | 137 | 144 | 7 |
| fVar12 | (register, 0x5040, 4) | ? | — | 872 | 967 | 95 |
| fVar11 | (register, 0x5000, 4) | ? | — | 210 | 226 | 16 |
| fVar11 | (register, 0x5020, 4) | ? | — | 122 | 132 | 10 |
| fVar11 | (register, 0x5020, 4) | ? | — | 897 | 916 | 19 |
| fVar10 | (register, 0x5000, 4) | ? | — | 477 | 482 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 127 | 142 | 15 |
| fVar9 | (register, 0x5000, 4) | ? | — | 911 | 960 | 49 |
| fVar9 | (register, 0x5100, 4) | ? | — | 146 | 245 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDriverEntity | CEntity * | 1 |
| pTankEntity | CEntity * | 1 |
| pShotTarget | CVector * | 1 |
| pShotOrigin | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (unique, 0x1000016b, 4) | 0x8073a0 | FLOAT_SUB@0x8074bc |
| fVar20 | (unique, 0x100001a0, 4) | 0x8073e0 | FLOAT_SUB@0x8074c0 |
| fVar19 | (register, 0x5180, 4) | 0x8075d8 | FLOAT_MULT@0x8075d8, FLOAT_MULT@0x80763c, FLOAT_MULT@0x80763c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x807400 | COPY@0x80740c, COPY@0x807414, COPY@0x807424, COPY@0x807438, COPY@0x8075e0, COPY@0x80763... |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x80765c | MULTIEQUAL@0x807400, FLOAT_LESS@0x80767c |
| local_150 | (unique, 0x10000172, 8) | 0x8073a0 | INDIRECT@0x8073a8, MULTIEQUAL@0x807474 |
| local_150 | (unique, 0x100001a7, 8) | 0x8073e0 | INDIRECT@0x8073e8, MULTIEQUAL@0x80748c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x807400 | INDIRECT@0x807448, MULTIEQUAL@0x807460, MULTIEQUAL@0x80765c, MULTIEQUAL@0x80765c, MULTI... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x807460 | INDIRECT@0x807384, MULTIEQUAL@0x8073a0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x807474 | INDIRECT@0x8073c4, MULTIEQUAL@0x8073e0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x80748c | INDIRECT@0x8074a0, MULTIEQUAL@0x8074b8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x8074b8 | INDIRECT@0x8074cc, MULTIEQUAL@0x8074e0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x8074e0 | INDIRECT@0x8074fc, MULTIEQUAL@0x807514 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x807514 | INDIRECT@0x807528, MULTIEQUAL@0x80753c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x80753c | INDIRECT@0x807554, MULTIEQUAL@0x80756c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x80756c | INDIRECT@0x807580, MULTIEQUAL@0x807594 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x807594 | INDIRECT@0x8075ac, MULTIEQUAL@0x8075c0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x8075c0 | MULTIEQUAL@0x80765c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x80765c | MULTIEQUAL@0x807400 |
| local_130 | (unique, 0x1000018a, 8) | 0x8073a0 | INDIRECT@0x8073a8, MULTIEQUAL@0x807474 |
| local_130 | (unique, 0x100001bf, 8) | 0x8073e0 | INDIRECT@0x8073e8, MULTIEQUAL@0x80748c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x807400 | INDIRECT@0x807448, MULTIEQUAL@0x807460, MULTIEQUAL@0x80765c, MULTIEQUAL@0x80765c, MULTI... |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x807460 | INDIRECT@0x807384, MULTIEQUAL@0x8073a0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x807474 | INDIRECT@0x8073c4, MULTIEQUAL@0x8073e0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x80748c | INDIRECT@0x8074a0, MULTIEQUAL@0x8074b8 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x8074b8 | INDIRECT@0x8074cc, MULTIEQUAL@0x8074e0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x8074e0 | INDIRECT@0x8074fc, MULTIEQUAL@0x807514 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x807514 | INDIRECT@0x807528, MULTIEQUAL@0x80753c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x80753c | INDIRECT@0x807554, MULTIEQUAL@0x80756c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x80756c | INDIRECT@0x807580, MULTIEQUAL@0x807594 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x807594 | INDIRECT@0x8075ac, MULTIEQUAL@0x8075c0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x8075c0 | INDIRECT@0x807614, MULTIEQUAL@0x80765c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x80765c | MULTIEQUAL@0x807400 |
| local_140 | (unique, 0x1000017e, 8) | 0x8073a0 | INDIRECT@0x8073a8, MULTIEQUAL@0x807474 |
| local_140 | (unique, 0x100001b3, 8) | 0x8073e0 | INDIRECT@0x8073e8, MULTIEQUAL@0x80748c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x807400 | INDIRECT@0x807448, MULTIEQUAL@0x807460, MULTIEQUAL@0x80765c, MULTIEQUAL@0x80765c, MULTI... |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x807460 | INDIRECT@0x807384, MULTIEQUAL@0x8073a0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x807474 | INDIRECT@0x8073c4, MULTIEQUAL@0x8073e0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x80748c | INDIRECT@0x8074a0, MULTIEQUAL@0x8074b8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x8074b8 | INDIRECT@0x8074cc, MULTIEQUAL@0x8074e0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x8074e0 | INDIRECT@0x8074fc, MULTIEQUAL@0x807514 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x807514 | INDIRECT@0x807528, MULTIEQUAL@0x80753c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x80753c | INDIRECT@0x807554, MULTIEQUAL@0x80756c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x80756c | INDIRECT@0x807580, MULTIEQUAL@0x807594 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x807594 | INDIRECT@0x8075ac, MULTIEQUAL@0x8075c0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x8075c0 | INDIRECT@0x807614, MULTIEQUAL@0x80765c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x80765c | MULTIEQUAL@0x807400 |
| iVar4 | (unique, 0x100001cd, 4) | 0x80765c | MULTIEQUAL@0x807400, SUBPIECE@0x807694 |
| iVar4 | (unique, 0x100001d1, 4) | 0x807400 | COPY@0x80740c, COPY@0x807414, COPY@0x807424, COPY@0x807438, COPY@0x8075e0, COPY@0x80763... |
| pCVar3 | (unique, 0x3b500, 8) | 0x8076c0 | PTRSUB@0x8076c4, PTRSUB@0x8076c4, PTRSUB@0x8076c8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x807604 | PTRSUB@0x807608, PTRSUB@0x807608 |
| local_124 | (unique, 0x10000196, 2) | 0x8073a0 | INDIRECT@0x8073a8, MULTIEQUAL@0x807474 |
| local_124 | (unique, 0x100001cb, 2) | 0x8073e0 | INDIRECT@0x8073e8, MULTIEQUAL@0x80748c |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x807400 | INDIRECT@0x807448, MULTIEQUAL@0x807460, MULTIEQUAL@0x80765c, MULTIEQUAL@0x80765c, MULTI... |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x807460 | INDIRECT@0x807384, MULTIEQUAL@0x8073a0 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x807474 | INDIRECT@0x8073c4, MULTIEQUAL@0x8073e0 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x80748c | INDIRECT@0x8074a0, MULTIEQUAL@0x8074b8 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8074b8 | INDIRECT@0x8074cc, MULTIEQUAL@0x8074e0 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8074e0 | INDIRECT@0x8074fc, MULTIEQUAL@0x807514 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x807514 | INDIRECT@0x807528, MULTIEQUAL@0x80753c |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x80753c | INDIRECT@0x807554, MULTIEQUAL@0x80756c |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x80756c | INDIRECT@0x807580, MULTIEQUAL@0x807594 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x807594 | INDIRECT@0x8075ac, MULTIEQUAL@0x8075c0 |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x8075c0 | INDIRECT@0x807614, MULTIEQUAL@0x80765c |
| local_124 | (stack, 0xfffffffffffffedc, 2) | 0x80765c | MULTIEQUAL@0x807400, INT_SEXT@0x807668 |
| iVar8 | (register, 0x40d0, 4) | 0x807400 | SUBPIECE@0x807400, COPY@0x807658 |
| pCVar7 | (register, 0x40c0, 8) | 0x807460 | PTRSUB@0x807460, PTRSUB@0x807384, PTRSUB@0x807388, PTRSUB@0x80738c, PTRSUB@0x807394 |
| pCVar6 | (register, 0x4048, 8) | 0x8074b8 | PTRSUB@0x8074b8 |
| pCVar6 | (register, 0x4048, 8) | 0x807514 | PTRSUB@0x807514 |
| pCVar6 | (register, 0x4048, 8) | 0x80756c | PTRSUB@0x80756c |
| pCVar5 | (unique, 0x10000163, 8) | 0x8073a0 | INT_EQUAL@0x8073a0, MULTIEQUAL@0x807474 |
| pCVar5 | (unique, 0x10000198, 8) | 0x8073e0 | INT_EQUAL@0x8073e0, MULTIEQUAL@0x80748c |
| pCVar5 | (register, 0x4040, 8) | 0x807594 | PTRSUB@0x807598 |
| pCVar5 | (register, 0x4040, 8) | 0x80756c | INT_EQUAL@0x807578, MULTIEQUAL@0x807594 |
| pCVar5 | (register, 0x4040, 8) | 0x80753c | PTRSUB@0x807540, MULTIEQUAL@0x80756c |
| pCVar5 | (register, 0x4040, 8) | 0x807514 | INT_EQUAL@0x807520, MULTIEQUAL@0x80753c |
| pCVar5 | (register, 0x4040, 8) | 0x8074e0 | PTRSUB@0x8074e4, MULTIEQUAL@0x807514 |
| pCVar5 | (register, 0x4040, 8) | 0x8074b8 | INT_EQUAL@0x8074c4, MULTIEQUAL@0x8074e0 |
| pCVar5 | (register, 0x4040, 8) | 0x80748c | PTRSUB@0x807490, MULTIEQUAL@0x8074b8 |
| pCVar5 | (register, 0x4040, 8) | 0x807474 | PTRSUB@0x807478, MULTIEQUAL@0x8073e0 |
| pCVar5 | (register, 0x4040, 8) | 0x807460 | PTRSUB@0x807464, MULTIEQUAL@0x8073a0 |
| pCVar5 | (register, 0x4048, 8) | 0x8075c0 | PTRSUB@0x8075c0 |

### SSA Def-Use Graph

Nodes: 285 | Edges: 782

## Decompiler AST

Nodes: 1596 | Edges: 1595

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x807284 | — |
| block_1 | BlockNode | B1 | 0x807348 | — |
| block_2 | BlockNode | B2 | 0x807400 | — |
| block_3 | BlockNode | B3 | 0x807410 | — |
| block_4 | BlockNode | B4 | 0x807418 | — |
| block_5 | BlockNode | B5 | 0x807428 | — |
| block_6 | BlockNode | B6 | 0x807434 | — |
| block_7 | BlockNode | B7 | 0x80743c | — |
| block_8 | BlockNode | B8 | 0x807444 | — |
| block_9 | BlockNode | B9 | 0x807460 | — |
| block_10 | BlockNode | B10 | 0x807380 | — |
| block_11 | BlockNode | B11 | 0x80746c | — |
| block_12 | BlockNode | B12 | 0x8073a0 | — |
| block_13 | BlockNode | B13 | 0x8073a4 | — |
| block_14 | BlockNode | B14 | 0x807474 | — |
| block_15 | BlockNode | B15 | 0x8073c0 | — |
| block_16 | BlockNode | B16 | 0x807484 | — |
| block_17 | BlockNode | B17 | 0x8073e0 | — |
| block_18 | BlockNode | B18 | 0x8073e4 | — |
| block_19 | BlockNode | B19 | 0x80748c | — |
| block_20 | BlockNode | B20 | 0x80749c | — |
| block_21 | BlockNode | B21 | 0x8074b8 | — |
| block_22 | BlockNode | B22 | 0x8074c8 | — |
| block_23 | BlockNode | B23 | 0x8074e0 | — |
| block_24 | BlockNode | B24 | 0x8074f8 | — |
| block_25 | BlockNode | B25 | 0x807514 | — |
| block_26 | BlockNode | B26 | 0x807524 | — |
| block_27 | BlockNode | B27 | 0x80753c | — |
| block_28 | BlockNode | B28 | 0x807550 | — |
| block_29 | BlockNode | B29 | 0x80756c | — |
| block_30 | BlockNode | B30 | 0x80757c | — |
| block_31 | BlockNode | B31 | 0x807594 | — |
| block_32 | BlockNode | B32 | 0x8075a8 | — |
| block_33 | BlockNode | B33 | 0x8075c0 | — |
| block_34 | BlockNode | B34 | 0x8075d4 | — |
| block_35 | BlockNode | B35 | 0x8075d8 | — |
| block_36 | BlockNode | B36 | 0x8075e4 | — |
| block_37 | BlockNode | B37 | 0x807604 | — |
| block_38 | BlockNode | B38 | 0x807604 | — |
| block_39 | BlockNode | B39 | 0x807638 | — |
| block_40 | BlockNode | B40 | 0x807650 | — |
| block_41 | BlockNode | B41 | 0x80765c | — |
| block_42 | BlockNode | B42 | 0x807670 | — |
| block_43 | BlockNode | B43 | 0x807684 | — |
| block_44 | BlockNode | B44 | 0x8076c0 | — |
| block_45 | BlockNode | B45 | 0x8076c0 | — |
| block_46 | BlockNode | B46 | 0x807700 | — |
| stmt_0 | StmtNode | assignment | 0x8072b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000a19, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x8072b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000a21, 8) (unique, 0x10000a19, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x8072b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000a29, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x8072b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000a31, 8) (unique, 0x10000a29, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x8072b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | load | 0x8072b8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000a21, 8) | — | — |
| stmt_12 | StmtNode | load | 0x8072b8 | 6 |
| expr_13 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000a31, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x8072c0 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffed8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x8072cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000a39, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x8072cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000a41, 8) (unique, 0x10000a39, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x8072cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000a49, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x8072cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x10000a49, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x8072cc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | load | 0x8072cc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000a41, 8) | — | — |
| stmt_28 | StmtNode | load | 0x8072cc | 14 |
| expr_29 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000a51, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x8072d0 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x8072e0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x8072e0 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x8072e0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x8072e0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x8072e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x8072e0 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x8072e4 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x8072e4 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x8072e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000209, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x8072e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000211, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x8072e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x8072e4 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x8072e8 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x8072e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000221, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x8072e8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x8072ec | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x8072ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000231, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x8072ec | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x8072f0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x8072f4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x8072f8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x8072fc | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x807300 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x807304 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x807304 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x807308 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x807308 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80730c | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x807314 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x807338 | 45 |
| expr_91 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (const... | — | — |
| stmt_92 | StmtNode | assignment | 0x807338 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xba, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x807338 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xba, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x807338 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffec0, 8) (register, 0x4040, 8), (const, 0xba, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x807338 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xba, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x807338 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffed0, 8) (register, 0x4040, 8), (const, 0xba, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x807338 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xba, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x807338 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0xba, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x807344 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xfffffffffffffedc, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x807344 | 54 |
| expr_109 | ExprNode | None (ram, 0x807700, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | load | 0x807350 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x807350 | 56 |
| expr_113 | ExprNode | (unique, 0x10000259, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x807350 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x807354 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x807354 | 59 |
| expr_119 | ExprNode | (unique, 0x10000269, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x807354 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x80735c | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffeac, 4) (const, 0x461c4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x807364 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x807368 | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80736c | 64 |
| expr_129 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x80736c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x807374 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x807378 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d5, 4) (const, 0x83e000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x80737c | 68 |
| expr_137 | ExprNode | None (ram, 0x807400, 1) | — | — |
| stmt_138 | StmtNode | call | 0x807384 | 69 |
| expr_139 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b0b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x807384 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x47d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x807384 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x47d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x807384 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x47d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x807384 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x47d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x807384 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x47d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x807384 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x47d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x807384 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x47d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x807384 | 77 |
| expr_155 | ExprNode | (unique, 0x10000b0b, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x807388 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x807388 | 79 |
| expr_159 | ExprNode | (unique, 0x10000289, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x807388 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x80738c | 81 |
| expr_163 | ExprNode | (unique, 0x10000299, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x80738c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x807390 | 83 |
| expr_167 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x807390 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x488, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x807390 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x488, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x807390 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x488, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x807390 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x488, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x807390 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x488, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x807390 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x488, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x807390 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x488, 4) | — | — |
| stmt_182 | StmtNode | load | 0x807394 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x807394 | 92 |
| expr_185 | ExprNode | (unique, 0x100002a9, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x807394 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a9, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | load | 0x807398 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x807398 | 95 |
| expr_191 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x807398 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | load | 0x80739c | 97 |
| expr_195 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x80739c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x8073a0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x8073a0 | 100 |
| expr_201 | ExprNode | None (ram, 0x807474, 1), (unique, 0x1000016f, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x8073a0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x8073a0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016b, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x8073a0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000172, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x8073a0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017a, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x8073a0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017e, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x8073a0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000186, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x8073a0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018a, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x8073a0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000192, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x8073a0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000196, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_220 | StmtNode | call | 0x8073a8 | 110 |
| expr_221 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b13, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x8073a8 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (unique, 0x10000172, 8), (const, 0x472, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x8073a8 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (unique, 0x1000017a, 4), (const, 0x472, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x8073a8 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffec0, 8) (unique, 0x1000017e, 8), (const, 0x472, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x8073a8 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffec8, 4) (unique, 0x10000186, 4), (const, 0x472, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x8073a8 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffed0, 8) (unique, 0x1000018a, 8), (const, 0x472, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8073a8 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffed8, 4) (unique, 0x10000192, 4), (const, 0x472, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x8073a8 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x10000196, 2), (const, 0x472, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x8073a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000b13, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x8073ac | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x8073ac | 120 |
| expr_241 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x8073ac | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d1, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | call | 0x8073b4 | 122 |
| expr_245 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x8073b4 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x477, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x8073b4 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x477, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x8073b4 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x477, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x8073b4 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x477, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x8073b4 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x477, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x8073b4 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x477, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x8073b4 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x477, 4) | — | — |
| stmt_260 | StmtNode | load | 0x8073b8 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x8073b8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x8073b8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x8073bc | 133 |
| expr_267 | ExprNode | None (ram, 0x807474, 1) | — | — |
| stmt_268 | StmtNode | call | 0x8073c4 | 134 |
| expr_269 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b1b, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x8073c4 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x458, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x8073c4 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x458, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x8073c4 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x458, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x8073c4 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x458, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x8073c4 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x458, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x8073c4 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x458, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x8073c4 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x458, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x8073c4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b1b, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | load | 0x8073c8 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x8073c8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000731, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x8073c8 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000731, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x8073cc | 146 |
| expr_293 | ExprNode | (unique, 0x10000741, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x8073cc | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000741, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x8073d0 | 148 |
| expr_297 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x8073d0 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x463, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x8073d0 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x463, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x8073d0 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x463, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x8073d0 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x463, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x8073d0 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x463, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x8073d0 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x463, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x8073d0 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x463, 4) | — | — |
| stmt_312 | StmtNode | load | 0x8073d4 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x8073d4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000751, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x8073d4 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000751, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | load | 0x8073d8 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x8073d8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x8073d8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000309, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | load | 0x8073dc | 162 |
| expr_325 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x8073dc | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x8073e0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x8073e0 | 165 |
| expr_331 | ExprNode | None (ram, 0x80748c, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x8073e0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x8073e0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001a0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x8073e0 | 168 |
| expr_337 | ExprNode | (unique, 0x100001a7, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x8073e0 | 169 |
| expr_339 | ExprNode | (unique, 0x100001af, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x8073e0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b3, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x8073e0 | 171 |
| expr_343 | ExprNode | (unique, 0x100001bb, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x8073e0 | 172 |
| expr_345 | ExprNode | (unique, 0x100001bf, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x8073e0 | 173 |
| expr_347 | ExprNode | (unique, 0x100001c7, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x8073e0 | 174 |
| expr_349 | ExprNode | (unique, 0x100001cb, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffff... | — | — |
| stmt_350 | StmtNode | call | 0x8073e8 | 175 |
| expr_351 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b23, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x8073e8 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (unique, 0x100001a7, 8), (const, 0x44d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x8073e8 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (unique, 0x100001af, 4), (const, 0x44d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x8073e8 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec0, 8) (unique, 0x100001b3, 8), (const, 0x44d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x8073e8 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffec8, 4) (unique, 0x100001bb, 4), (const, 0x44d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x8073e8 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffed0, 8) (unique, 0x100001bf, 8), (const, 0x44d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x8073e8 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffed8, 4) (unique, 0x100001c7, 4), (const, 0x44d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x8073e8 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffedc, 2) (unique, 0x100001cb, 2), (const, 0x44d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x8073e8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b23, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | load | 0x8073ec | 184 |
| expr_369 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x8073ec | 185 |
| expr_371 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x8073ec | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000321, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | call | 0x8073f4 | 187 |
| expr_375 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x8073f4 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x452, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x8073f4 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x452, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x8073f4 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x452, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x8073f4 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x452, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x8073f4 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x452, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x8073f4 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x452, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x8073f4 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (const, 0x452, 4) | — | — |
| stmt_390 | StmtNode | load | 0x8073f8 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x8073f8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x8073f8 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000331, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x8073fc | 198 |
| expr_397 | ExprNode | None (ram, 0x80748c, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x807400 | 199 |
| expr_399 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x807400 | 200 |
| expr_401 | ExprNode | (unique, 0xb300, 2) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x807400 | 201 |
| expr_403 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x807400 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x807400 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x807400 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x807400 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x807400 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x807400 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x807400 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x807400 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffedc, 2) (stack, 0xfffffffffffffedc, 2), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x807400 | 210 |
| expr_421 | ExprNode | (unique, 0x100001d1, 4) (unique, 0x100001d5, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x807400 | 211 |
| expr_423 | ExprNode | (unique, 0x10000349, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x807400 | 212 |
| expr_425 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000349, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_426 | StmtNode | load | 0x807404 | 213 |
| expr_427 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x807408 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x80740c | 215 |
| expr_431 | ExprNode | None (ram, 0x80765c, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x80740c | 216 |
| expr_433 | ExprNode | (unique, 0x10000ab1, 4) (stack, 0xfffffffffffffeac, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x80740c | 217 |
| expr_435 | ExprNode | (unique, 0x10000ad1, 4) (unique, 0x100001d1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x807410 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4008, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x807414 | 219 |
| expr_439 | ExprNode | None (ram, 0x80765c, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x807414 | 220 |
| expr_441 | ExprNode | (unique, 0x10000ab5, 4) (stack, 0xfffffffffffffeac, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x807414 | 221 |
| expr_443 | ExprNode | (unique, 0x10000ad5, 4) (unique, 0x100001d1, 4) | — | — |
| stmt_444 | StmtNode | load | 0x807418 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x807418 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (const, 0x5a, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x80741c | 224 |
| expr_449 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000af1, 1), (const, 0xf0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x80741c | 225 |
| expr_451 | ExprNode | (unique, 0x10000af1, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8072b8 | (unique, 0x10000a19, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x8072b8 | (unique, 0x10000a21, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x0, 8)) | (unique, 0x10000a21, 8) | (unique, 0x10000a19, 8), (const, 0x0, 8) | inferred |
| 2 | 0x8072b8 | (unique, 0x10000a29, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a29, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x8072b8 | (unique, 0x10000a31, 8) = ptrsub((unique, 0x10000a29, 8), (const, 0x4, 8)) | (unique, 0x10000a31, 8) | (unique, 0x10000a29, 8), (const, 0x4, 8) | inferred |
| 4 | 0x8072b8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 5 | 0x8072b8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a21, 8) | exact |
| 6 | 0x8072b8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a31, 8) | exact |
| 7 | 0x8072c0 | (stack, 0xfffffffffffffed8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffed8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x8072cc | (unique, 0x10000a39, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000a39, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x8072cc | (unique, 0x10000a41, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000a39, 8), (const, 0x0, 8) | inferred |
| 10 | 0x8072cc | (unique, 0x10000a49, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000a49, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x8072cc | (unique, 0x10000a51, 8) = ptrsub((unique, 0x10000a49, 8), (const, 0x4, 8)) | (unique, 0x10000a51, 8) | (unique, 0x10000a49, 8), (const, 0x4, 8) | inferred |
| 12 | 0x8072cc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x8072cc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000a41, 8) | exact |
| 14 | 0x8072cc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000a51, 8) | exact |
| 15 | 0x8072d0 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x8072e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 17 | 0x8072e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x8072e0 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x8072e0 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x8072e0 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 21 | 0x8072e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 22 | 0x8072e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 23 | 0x8072e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x8072e4 | (unique, 0x10000209, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x8072e4 | (unique, 0x10000211, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x8072e4 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 27 | 0x8072e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 28 | 0x8072e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x8072e8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x8072e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 31 | 0x8072ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x8072ec | (unique, 0x10000231, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x8072ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 34 | 0x8072f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 35 | 0x8072f4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x8072f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x8072fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x807300 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 39 | 0x807304 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x807304 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x807308 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x807308 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x80730c | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x807314 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 45 | 0x807338 | (ram, 0x32d380, 8)((register, 0x4010, 8), (register, 0x5100, 4), (const, 0x1, 1), (unique, 0x23700, 8), (const, 0xf, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (register, 0x4010, 8), (register, 0x5100, 4), (... | inferred |
| 46 | 0x807338 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xba, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xba, 4) | inferred |
| 47 | 0x807338 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xba, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xba, 4) | inferred |
| 48 | 0x807338 | (stack, 0xfffffffffffffec0, 8) = indirect((register, 0x4040, 8), (const, 0xba, 4)) | (stack, 0xfffffffffffffec0, 8) | (register, 0x4040, 8), (const, 0xba, 4) | inferred |
| 49 | 0x807338 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xba, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xba, 4) | inferred |
| 50 | 0x807338 | (stack, 0xfffffffffffffed0, 8) = indirect((register, 0x4040, 8), (const, 0xba, 4)) | (stack, 0xfffffffffffffed0, 8) | (register, 0x4040, 8), (const, 0xba, 4) | inferred |
| 51 | 0x807338 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xba, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xba, 4) | inferred |
| 52 | 0x807338 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0xba, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0xba, 4) | inferred |
| 53 | 0x807344 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 54 | 0x807344 | if ((unique, 0x2400, 1)) goto (ram, 0x807700, 1) |  | (ram, 0x807700, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x807350 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x807350 | (unique, 0x10000259, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x807350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 58 | 0x807354 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x807354 | (unique, 0x10000269, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 60 | 0x807354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 61 | 0x80735c | (stack, 0xfffffffffffffeac, 4) = copy((const, 0x461c4000, 4)) | (stack, 0xfffffffffffffeac, 4) | (const, 0x461c4000, 4) | inferred |
| 62 | 0x807364 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x807368 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x80736c | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x80736c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 66 | 0x807374 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 67 | 0x807378 | (unique, 0x100001d5, 4) = copy((const, 0x83e000, 4)) | (unique, 0x100001d5, 4) | (const, 0x83e000, 4) | inferred |
| 68 | 0x80737c | branch((ram, 0x807400, 1)) |  | (ram, 0x807400, 1) | inferred |
| 69 | 0x807384 | (ram, 0x325610, 8)((unique, 0x10000b0b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b0b, 8) | inferred |
| 70 | 0x807384 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x47d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x47d, 4) | inferred |
| 71 | 0x807384 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x47d, 4) | inferred |
| 72 | 0x807384 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x47d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x47d, 4) | inferred |
| 73 | 0x807384 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x47d, 4) | inferred |
| 74 | 0x807384 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x47d, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x47d, 4) | inferred |
| 75 | 0x807384 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x47d, 4) | inferred |
| 76 | 0x807384 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x47d, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x47d, 4) | inferred |
| 77 | 0x807384 | (unique, 0x10000b0b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000b0b, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 78 | 0x807388 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x807388 | (unique, 0x10000289, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x807388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x18, 8) | inferred |
| 81 | 0x80738c | (unique, 0x10000299, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x80738c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 83 | 0x807390 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x807390 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x488, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x488, 4) | inferred |
| 85 | 0x807390 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x488, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x488, 4) | inferred |
| 86 | 0x807390 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x488, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x488, 4) | inferred |
| 87 | 0x807390 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x488, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x488, 4) | inferred |
| 88 | 0x807390 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x488, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x488, 4) | inferred |
| 89 | 0x807390 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x488, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x488, 4) | inferred |
| 90 | 0x807390 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x488, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x488, 4) | inferred |
| 91 | 0x807394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x807394 | (unique, 0x100002a9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x807394 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8), (const, 0x18, 8) | inferred |
| 94 | 0x807398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x807398 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x807398 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8), (const, 0x18, 8) | inferred |
| 97 | 0x80739c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x80739c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 99 | 0x8073a0 | (unique, 0x1000016f, 1) = int_equal((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 1) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 100 | 0x8073a0 | if ((unique, 0x1000016f, 1)) goto (ram, 0x807474, 1) |  | (ram, 0x807474, 1), (unique, 0x1000016f, 1) | inferred |
| 101 | 0x8073a0 | (unique, 0x10000163, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x8073a0 | (unique, 0x1000016b, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x1000016b, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 103 | 0x8073a0 | (unique, 0x10000172, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (unique, 0x10000172, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 104 | 0x8073a0 | (unique, 0x1000017a, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (unique, 0x1000017a, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 105 | 0x8073a0 | (unique, 0x1000017e, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (unique, 0x1000017e, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 106 | 0x8073a0 | (unique, 0x10000186, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (unique, 0x10000186, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 107 | 0x8073a0 | (unique, 0x1000018a, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (unique, 0x1000018a, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 108 | 0x8073a0 | (unique, 0x10000192, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (unique, 0x10000192, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 109 | 0x8073a0 | (unique, 0x10000196, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x10000196, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 110 | 0x8073a8 | (ram, 0x325610, 8)((unique, 0x10000b13, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b13, 8) | inferred |
| 111 | 0x8073a8 | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x10000172, 8), (const, 0x472, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x10000172, 8), (const, 0x472, 4) | inferred |
| 112 | 0x8073a8 | (stack, 0xfffffffffffffeb8, 4) = indirect((unique, 0x1000017a, 4), (const, 0x472, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x1000017a, 4), (const, 0x472, 4) | inferred |
| 113 | 0x8073a8 | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x1000017e, 8), (const, 0x472, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x1000017e, 8), (const, 0x472, 4) | inferred |
| 114 | 0x8073a8 | (stack, 0xfffffffffffffec8, 4) = indirect((unique, 0x10000186, 4), (const, 0x472, 4)) | (stack, 0xfffffffffffffec8, 4) | (unique, 0x10000186, 4), (const, 0x472, 4) | inferred |
| 115 | 0x8073a8 | (stack, 0xfffffffffffffed0, 8) = indirect((unique, 0x1000018a, 8), (const, 0x472, 4)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x1000018a, 8), (const, 0x472, 4) | inferred |
| 116 | 0x8073a8 | (stack, 0xfffffffffffffed8, 4) = indirect((unique, 0x10000192, 4), (const, 0x472, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x10000192, 4), (const, 0x472, 4) | inferred |
| 117 | 0x8073a8 | (stack, 0xfffffffffffffedc, 2) = indirect((unique, 0x10000196, 2), (const, 0x472, 4)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x10000196, 2), (const, 0x472, 4) | inferred |
| 118 | 0x8073a8 | (unique, 0x10000b13, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b13, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x8073ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x8073ac | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x8073ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8), (const, 0x18, 8) | inferred |
| 122 | 0x8073b4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x8073b4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x477, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x477, 4) | inferred |
| 124 | 0x8073b4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x477, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x477, 4) | inferred |
| 125 | 0x8073b4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x477, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x477, 4) | inferred |
| 126 | 0x8073b4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x477, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x477, 4) | inferred |
| 127 | 0x8073b4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x477, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x477, 4) | inferred |
| 128 | 0x8073b4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x477, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x477, 4) | inferred |
| 129 | 0x8073b4 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x477, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x477, 4) | inferred |
| 130 | 0x8073b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x8073b8 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x8073b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8), (const, 0x18, 8) | inferred |
| 133 | 0x8073bc | branch((ram, 0x807474, 1)) |  | (ram, 0x807474, 1) | inferred |
| 134 | 0x8073c4 | (ram, 0x325610, 8)((unique, 0x10000b1b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b1b, 8) | inferred |
| 135 | 0x8073c4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x458, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x458, 4) | inferred |
| 136 | 0x8073c4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x458, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x458, 4) | inferred |
| 137 | 0x8073c4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x458, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x458, 4) | inferred |
| 138 | 0x8073c4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x458, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x458, 4) | inferred |
| 139 | 0x8073c4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x458, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x458, 4) | inferred |
| 140 | 0x8073c4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x458, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x458, 4) | inferred |
| 141 | 0x8073c4 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x458, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x458, 4) | inferred |
| 142 | 0x8073c4 | (unique, 0x10000b1b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000b1b, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 143 | 0x8073c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x8073c8 | (unique, 0x10000731, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x8073c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000731, 8), (const, 0x18, 8) | inferred |
| 146 | 0x8073cc | (unique, 0x10000741, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x8073cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000741, 8), (const, 0x8, 8) | inferred |
| 148 | 0x8073d0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 149 | 0x8073d0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x463, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x463, 4) | inferred |
| 150 | 0x8073d0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x463, 4) | inferred |
| 151 | 0x8073d0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x463, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x463, 4) | inferred |
| 152 | 0x8073d0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x463, 4) | inferred |
| 153 | 0x8073d0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x463, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x463, 4) | inferred |
| 154 | 0x8073d0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x463, 4) | inferred |
| 155 | 0x8073d0 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x463, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x463, 4) | inferred |
| 156 | 0x8073d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x8073d4 | (unique, 0x10000751, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x8073d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000751, 8), (const, 0x18, 8) | inferred |
| 159 | 0x8073d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x8073d8 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x8073d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000309, 8), (const, 0x18, 8) | inferred |
| 162 | 0x8073dc | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x8073dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 164 | 0x8073e0 | (unique, 0x100001a4, 1) = int_equal((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 1) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 165 | 0x8073e0 | if ((unique, 0x100001a4, 1)) goto (ram, 0x80748c, 1) |  | (ram, 0x80748c, 1), (unique, 0x100001a4, 1) | inferred |
| 166 | 0x8073e0 | (unique, 0x10000198, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x8073e0 | (unique, 0x100001a0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x100001a0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 168 | 0x8073e0 | (unique, 0x100001a7, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (unique, 0x100001a7, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 169 | 0x8073e0 | (unique, 0x100001af, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (unique, 0x100001af, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 170 | 0x8073e0 | (unique, 0x100001b3, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (unique, 0x100001b3, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 171 | 0x8073e0 | (unique, 0x100001bb, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (unique, 0x100001bb, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 172 | 0x8073e0 | (unique, 0x100001bf, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (unique, 0x100001bf, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 173 | 0x8073e0 | (unique, 0x100001c7, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (unique, 0x100001c7, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 174 | 0x8073e0 | (unique, 0x100001cb, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (unique, 0x100001cb, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 175 | 0x8073e8 | (ram, 0x325610, 8)((unique, 0x10000b23, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b23, 8) | inferred |
| 176 | 0x8073e8 | (stack, 0xfffffffffffffeb0, 8) = indirect((unique, 0x100001a7, 8), (const, 0x44d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x100001a7, 8), (const, 0x44d, 4) | inferred |
| 177 | 0x8073e8 | (stack, 0xfffffffffffffeb8, 4) = indirect((unique, 0x100001af, 4), (const, 0x44d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x100001af, 4), (const, 0x44d, 4) | inferred |
| 178 | 0x8073e8 | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x100001b3, 8), (const, 0x44d, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x100001b3, 8), (const, 0x44d, 4) | inferred |
| 179 | 0x8073e8 | (stack, 0xfffffffffffffec8, 4) = indirect((unique, 0x100001bb, 4), (const, 0x44d, 4)) | (stack, 0xfffffffffffffec8, 4) | (unique, 0x100001bb, 4), (const, 0x44d, 4) | inferred |
| 180 | 0x8073e8 | (stack, 0xfffffffffffffed0, 8) = indirect((unique, 0x100001bf, 8), (const, 0x44d, 4)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x100001bf, 8), (const, 0x44d, 4) | inferred |
| 181 | 0x8073e8 | (stack, 0xfffffffffffffed8, 4) = indirect((unique, 0x100001c7, 4), (const, 0x44d, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x100001c7, 4), (const, 0x44d, 4) | inferred |
| 182 | 0x8073e8 | (stack, 0xfffffffffffffedc, 2) = indirect((unique, 0x100001cb, 2), (const, 0x44d, 4)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001cb, 2), (const, 0x44d, 4) | inferred |
| 183 | 0x8073e8 | (unique, 0x10000b23, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b23, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 184 | 0x8073ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x8073ec | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x8073ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000321, 8), (const, 0x18, 8) | inferred |
| 187 | 0x8073f4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 188 | 0x8073f4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x452, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x452, 4) | inferred |
| 189 | 0x8073f4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x452, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x452, 4) | inferred |
| 190 | 0x8073f4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x452, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x452, 4) | inferred |
| 191 | 0x8073f4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x452, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x452, 4) | inferred |
| 192 | 0x8073f4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x452, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x452, 4) | inferred |
| 193 | 0x8073f4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x452, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x452, 4) | inferred |
| 194 | 0x8073f4 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x452, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x452, 4) | inferred |
| 195 | 0x8073f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x8073f8 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x8073f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000331, 8), (const, 0x18, 8) | inferred |
| 198 | 0x8073fc | branch((ram, 0x80748c, 1)) |  | (ram, 0x80748c, 1) | inferred |
| 199 | 0x807400 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 200 | 0x807400 | (unique, 0xb300, 2) = subpiece((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 201 | 0x807400 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x7cb00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x7cb00, 4) | inferred |
| 202 | 0x807400 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 203 | 0x807400 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 204 | 0x807400 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 205 | 0x807400 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 206 | 0x807400 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 207 | 0x807400 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 208 | 0x807400 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 209 | 0x807400 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 210 | 0x807400 | (unique, 0x100001d1, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001cd, 4)) | (unique, 0x100001d1, 4) | (unique, 0x100001d5, 4), (unique, 0x100001cd, 4) | inferred |
| 211 | 0x807400 | (unique, 0x10000349, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x10000349, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 212 | 0x807400 | (unique, 0x22800, 8) = ptradd((unique, 0x10000349, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000349, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 213 | 0x807404 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 214 | 0x807408 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x80740c | if ((register, 0x108, 1)) goto (ram, 0x80765c, 1) |  | (ram, 0x80765c, 1), (register, 0x108, 1) | inferred |
| 216 | 0x80740c | (unique, 0x10000ab1, 4) = copy((stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000ab1, 4) | (stack, 0xfffffffffffffeac, 4) | inferred |
| 217 | 0x80740c | (unique, 0x10000ad1, 4) = copy((unique, 0x100001d1, 4)) | (unique, 0x10000ad1, 4) | (unique, 0x100001d1, 4) | inferred |
| 218 | 0x807410 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4008, 8) | inferred |
| 219 | 0x807414 | if ((register, 0x108, 1)) goto (ram, 0x80765c, 1) |  | (ram, 0x80765c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x807414 | (unique, 0x10000ab5, 4) = copy((stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000ab5, 4) | (stack, 0xfffffffffffffeac, 4) | inferred |
| 221 | 0x807414 | (unique, 0x10000ad5, 4) = copy((unique, 0x100001d1, 4)) | (unique, 0x10000ad5, 4) | (unique, 0x100001d1, 4) | inferred |
| 222 | 0x807418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x807418 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (const, 0x5a, 8) | inferred |
| 224 | 0x80741c | (unique, 0x24300, 1) = int_and((unique, 0x10000af1, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x10000af1, 1), (const, 0xf0, 1) | inferred |
| 225 | 0x80741c | (unique, 0x10000af1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000af1, 1) | (unique, 0x4a100, 1) | inferred |
| 226 | 0x807420 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x30, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x30, 1) | inferred |
| 227 | 0x807424 | if ((register, 0x108, 1)) goto (ram, 0x80765c, 1) |  | (ram, 0x80765c, 1), (register, 0x108, 1) | inferred |
| 228 | 0x807424 | (unique, 0x10000ab9, 4) = copy((stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000ab9, 4) | (stack, 0xfffffffffffffeac, 4) | inferred |
| 229 | 0x807424 | (unique, 0x10000ad9, 4) = copy((unique, 0x100001d1, 4)) | (unique, 0x10000ad9, 4) | (unique, 0x100001d1, 4) | inferred |
| 230 | 0x807428 | (unique, 0x24300, 1) = int_and((unique, 0x10000af2, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000af2, 1), (const, 0x7, 1) | inferred |
| 231 | 0x807428 | (unique, 0x10000af2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000af2, 1) | (unique, 0x4a100, 1) | inferred |
| 232 | 0x80742c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 233 | 0x807430 | if ((register, 0x108, 1)) goto (ram, 0x80743c, 1) |  | (ram, 0x80743c, 1), (register, 0x108, 1) | inferred |
| 234 | 0x807434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x807434 | (unique, 0x10000361, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000361, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 236 | 0x807434 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 237 | 0x807434 | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 238 | 0x807434 | (unique, 0x10000afb, 8) = (unique, 0x10000af3, 8) + (const, 0x7, 8) | (unique, 0x10000afb, 8) | (unique, 0x10000af3, 8), (const, 0x7, 8) | exact |
| 239 | 0x807434 | (unique, 0x10000af3, 8) = cast((unique, 0x10000669, 8)) | (unique, 0x10000af3, 8) | (unique, 0x10000669, 8) | inferred |
| 240 | 0x807434 | (unique, 0xbc00, 8) = cast((unique, 0x10000afb, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000afb, 8) | inferred |
| 241 | 0x807438 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000013b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013b, 1), (const, 0x0, 1) | inferred |
| 242 | 0x807438 | if ((unique, 0x30c00, 1)) goto (ram, 0x80765c, 1) |  | (ram, 0x80765c, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x807438 | (unique, 0x1000013a, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000013a, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 244 | 0x807438 | (unique, 0x1000013b, 1) = int_and((unique, 0x1000013a, 1), (const, 0x1, 1)) | (unique, 0x1000013b, 1) | (unique, 0x1000013a, 1), (const, 0x1, 1) | inferred |
| 245 | 0x807438 | (unique, 0x10000abd, 4) = copy((stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000abd, 4) | (stack, 0xfffffffffffffeac, 4) | inferred |
| 246 | 0x807438 | (unique, 0x10000add, 4) = copy((unique, 0x100001d1, 4)) | (unique, 0x10000add, 4) | (unique, 0x100001d1, 4) | inferred |
| 247 | 0x80743c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x80743c | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x80743c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000379, 8), (const, 0x18, 8) | inferred |
| 250 | 0x807440 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x807440 | if ((unique, 0x31400, 1)) goto (ram, 0x807460, 1) |  | (ram, 0x807460, 1), (unique, 0x31400, 1) | inferred |
| 252 | 0x807448 | (ram, 0x325610, 8)((unique, 0x10000b03, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b03, 8) | inferred |
| 253 | 0x807448 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x14a, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x14a, 4) | inferred |
| 254 | 0x807448 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x14a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x14a, 4) | inferred |
| 255 | 0x807448 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x14a, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x14a, 4) | inferred |
| 256 | 0x807448 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x14a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x14a, 4) | inferred |
| 257 | 0x807448 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x14a, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x14a, 4) | inferred |
| 258 | 0x807448 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x14a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x14a, 4) | inferred |
| 259 | 0x807448 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x14a, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x14a, 4) | inferred |
| 260 | 0x807448 | (unique, 0x10000b03, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b03, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 261 | 0x80744c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x80744c | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x80744c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000389, 8), (const, 0x18, 8) | inferred |
| 264 | 0x807454 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 265 | 0x807454 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x14f, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x14f, 4) | inferred |
| 266 | 0x807454 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x14f, 4) | inferred |
| 267 | 0x807454 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x14f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x14f, 4) | inferred |
| 268 | 0x807454 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x14f, 4) | inferred |
| 269 | 0x807454 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x14f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x14f, 4) | inferred |
| 270 | 0x807454 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x14f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x14f, 4) | inferred |
| 271 | 0x807454 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x14f, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x14f, 4) | inferred |
| 272 | 0x807458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x807458 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x807458 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x18, 8) | inferred |
| 275 | 0x80745c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 276 | 0x807460 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x807460 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 278 | 0x807460 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 279 | 0x807460 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 280 | 0x807460 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 281 | 0x807460 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 282 | 0x807460 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 283 | 0x807460 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 284 | 0x807460 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 285 | 0x807460 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 286 | 0x807460 | (unique, 0x100003a9, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 287 | 0x807460 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a9, 8), (const, 0x18, 8) | inferred |
| 288 | 0x807464 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x807464 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 290 | 0x807468 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 291 | 0x807468 | if ((unique, 0x31600, 1)) goto (ram, 0x807380, 1) |  | (ram, 0x807380, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x80746c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x80746c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 294 | 0x807474 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 295 | 0x807474 | (register, 0x4040, 8) = phi((unique, 0x10000163, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000163, 8), (register, 0x4040, 8) | inferred |
| 296 | 0x807474 | (stack, 0xfffffffffffffeb0, 8) = phi((unique, 0x10000172, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x10000172, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 297 | 0x807474 | (stack, 0xfffffffffffffeb8, 4) = phi((unique, 0x1000017a, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x1000017a, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 298 | 0x807474 | (stack, 0xfffffffffffffec0, 8) = phi((unique, 0x1000017e, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x1000017e, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 299 | 0x807474 | (stack, 0xfffffffffffffec8, 4) = phi((unique, 0x10000186, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (unique, 0x10000186, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 300 | 0x807474 | (stack, 0xfffffffffffffed0, 8) = phi((unique, 0x1000018a, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x1000018a, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 301 | 0x807474 | (stack, 0xfffffffffffffed8, 4) = phi((unique, 0x10000192, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x10000192, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 302 | 0x807474 | (stack, 0xfffffffffffffedc, 2) = phi((unique, 0x10000196, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x10000196, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 303 | 0x807478 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x807478 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 305 | 0x80747c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x80747c | (unique, 0x10000761, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 307 | 0x80747c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000761, 8), (const, 0x18, 8) | inferred |
| 308 | 0x807480 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 309 | 0x807480 | if ((unique, 0x31600, 1)) goto (ram, 0x8073c0, 1) |  | (ram, 0x8073c0, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x807484 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x807484 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 312 | 0x80748c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 313 | 0x80748c | (register, 0x4040, 8) = phi((unique, 0x10000198, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000198, 8), (register, 0x4040, 8) | inferred |
| 314 | 0x80748c | (stack, 0xfffffffffffffeb0, 8) = phi((unique, 0x100001a7, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (unique, 0x100001a7, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 315 | 0x80748c | (stack, 0xfffffffffffffeb8, 4) = phi((unique, 0x100001af, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x100001af, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 316 | 0x80748c | (stack, 0xfffffffffffffec0, 8) = phi((unique, 0x100001b3, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x100001b3, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 317 | 0x80748c | (stack, 0xfffffffffffffec8, 4) = phi((unique, 0x100001bb, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (unique, 0x100001bb, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 318 | 0x80748c | (stack, 0xfffffffffffffed0, 8) = phi((unique, 0x100001bf, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x100001bf, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 319 | 0x80748c | (stack, 0xfffffffffffffed8, 4) = phi((unique, 0x100001c7, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x100001c7, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 320 | 0x80748c | (stack, 0xfffffffffffffedc, 2) = phi((unique, 0x100001cb, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (unique, 0x100001cb, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 321 | 0x807490 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x807490 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 323 | 0x807494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x807494 | (unique, 0x10000771, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 325 | 0x807494 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000771, 8), (const, 0x18, 8) | inferred |
| 326 | 0x807498 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 327 | 0x807498 | if ((unique, 0x31400, 1)) goto (ram, 0x8074b8, 1) |  | (ram, 0x8074b8, 1), (unique, 0x31400, 1) | inferred |
| 328 | 0x8074a0 | (ram, 0x325610, 8)((unique, 0x10000b2b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b2b, 8) | inferred |
| 329 | 0x8074a0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x188, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x188, 4) | inferred |
| 330 | 0x8074a0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x188, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x188, 4) | inferred |
| 331 | 0x8074a0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x188, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x188, 4) | inferred |
| 332 | 0x8074a0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x188, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x188, 4) | inferred |
| 333 | 0x8074a0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x188, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x188, 4) | inferred |
| 334 | 0x8074a0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x188, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x188, 4) | inferred |
| 335 | 0x8074a0 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x188, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x188, 4) | inferred |
| 336 | 0x8074a0 | (unique, 0x10000b2b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000b2b, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 337 | 0x8074a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x8074a4 | (unique, 0x10000781, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000781, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 339 | 0x8074a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000781, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000781, 8), (const, 0x18, 8) | inferred |
| 340 | 0x8074a8 | (unique, 0x10000791, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x8074a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000791, 8), (const, 0x8, 8) | inferred |
| 342 | 0x8074ac | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 343 | 0x8074ac | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x193, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x193, 4) | inferred |
| 344 | 0x8074ac | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x193, 4) | inferred |
| 345 | 0x8074ac | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x193, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x193, 4) | inferred |
| 346 | 0x8074ac | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x193, 4) | inferred |
| 347 | 0x8074ac | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x193, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x193, 4) | inferred |
| 348 | 0x8074ac | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x193, 4) | inferred |
| 349 | 0x8074ac | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x193, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x193, 4) | inferred |
| 350 | 0x8074b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x8074b0 | (unique, 0x100007a1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 352 | 0x8074b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a1, 8), (const, 0x18, 8) | inferred |
| 353 | 0x8074b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x8074b4 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x8074b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000409, 8), (const, 0x18, 8) | inferred |
| 356 | 0x8074b8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 357 | 0x8074b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 358 | 0x8074b8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 359 | 0x8074b8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 360 | 0x8074b8 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 361 | 0x8074b8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 362 | 0x8074b8 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 363 | 0x8074b8 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 364 | 0x8074b8 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 365 | 0x8074b8 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 366 | 0x8074b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 367 | 0x8074bc | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (unique, 0x1000016b, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x1000016b, 4) | inferred |
| 368 | 0x8074c0 | (register, 0x5180, 4) = float_sub((register, 0x51a0, 4), (unique, 0x100001a0, 4)) | (register, 0x5180, 4) | (register, 0x51a0, 4), (unique, 0x100001a0, 4) | inferred |
| 369 | 0x8074c4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x8074c4 | if ((unique, 0x31400, 1)) goto (ram, 0x8074e0, 1) |  | (ram, 0x8074e0, 1), (unique, 0x31400, 1) | inferred |
| 371 | 0x8074cc | (ram, 0x325610, 8)((unique, 0x10000b33, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b33, 8) | inferred |
| 372 | 0x8074cc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1ac, 4) | inferred |
| 373 | 0x8074cc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1ac, 4) | inferred |
| 374 | 0x8074cc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1ac, 4) | inferred |
| 375 | 0x8074cc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1ac, 4) | inferred |
| 376 | 0x8074cc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1ac, 4) | inferred |
| 377 | 0x8074cc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1ac, 4) | inferred |
| 378 | 0x8074cc | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1ac, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1ac, 4) | inferred |
| 379 | 0x8074cc | (unique, 0x10000b33, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b33, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 380 | 0x8074d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x8074d0 | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x8074d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000421, 8), (const, 0x18, 8) | inferred |
| 383 | 0x8074d8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 384 | 0x8074d8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1b1, 4) | inferred |
| 385 | 0x8074d8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1b1, 4) | inferred |
| 386 | 0x8074d8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1b1, 4) | inferred |
| 387 | 0x8074d8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1b1, 4) | inferred |
| 388 | 0x8074d8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1b1, 4) | inferred |
| 389 | 0x8074d8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1b1, 4) | inferred |
| 390 | 0x8074d8 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1b1, 4) | inferred |
| 391 | 0x8074dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x8074dc | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x8074dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000431, 8), (const, 0x18, 8) | inferred |
| 394 | 0x8074e0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 395 | 0x8074e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 396 | 0x8074e0 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 397 | 0x8074e0 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 398 | 0x8074e0 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 399 | 0x8074e0 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 400 | 0x8074e0 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 401 | 0x8074e0 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 402 | 0x8074e0 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 403 | 0x8074e4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x8074e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 405 | 0x8074e8 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 406 | 0x8074ec | (register, 0x5180, 4) = float_sub((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x5180, 4) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 407 | 0x8074f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x8074f0 | (unique, 0x100007b1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100007b1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 409 | 0x8074f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b1, 8), (const, 0x18, 8) | inferred |
| 410 | 0x8074f4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 411 | 0x8074f4 | if ((unique, 0x31400, 1)) goto (ram, 0x807514, 1) |  | (ram, 0x807514, 1), (unique, 0x31400, 1) | inferred |
| 412 | 0x8074fc | (ram, 0x325610, 8)((unique, 0x10000b3b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b3b, 8) | inferred |
| 413 | 0x8074fc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1cc, 4) | inferred |
| 414 | 0x8074fc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1cc, 4) | inferred |
| 415 | 0x8074fc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1cc, 4) | inferred |
| 416 | 0x8074fc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1cc, 4) | inferred |
| 417 | 0x8074fc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1cc, 4) | inferred |
| 418 | 0x8074fc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1cc, 4) | inferred |
| 419 | 0x8074fc | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1cc, 4) | inferred |
| 420 | 0x8074fc | (unique, 0x10000b3b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000b3b, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 421 | 0x807500 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x807500 | (unique, 0x100007c1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100007c1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 423 | 0x807500 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c1, 8), (const, 0x18, 8) | inferred |
| 424 | 0x807504 | (unique, 0x100007d1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 425 | 0x807504 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d1, 8), (const, 0x8, 8) | inferred |
| 426 | 0x807508 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 427 | 0x807508 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1d7, 4) | inferred |
| 428 | 0x807508 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1d7, 4) | inferred |
| 429 | 0x807508 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d7, 4) | inferred |
| 430 | 0x807508 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1d7, 4) | inferred |
| 431 | 0x807508 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1d7, 4) | inferred |
| 432 | 0x807508 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1d7, 4) | inferred |
| 433 | 0x807508 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1d7, 4) | inferred |
| 434 | 0x80750c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x80750c | (unique, 0x100007e1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100007e1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 436 | 0x80750c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e1, 8), (const, 0x18, 8) | inferred |
| 437 | 0x807510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x807510 | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x807510 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000469, 8), (const, 0x18, 8) | inferred |
| 440 | 0x807514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x807514 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 442 | 0x807514 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 443 | 0x807514 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 444 | 0x807514 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 445 | 0x807514 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 446 | 0x807514 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 447 | 0x807514 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 448 | 0x807514 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 449 | 0x807514 | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 450 | 0x807514 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 451 | 0x807518 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 452 | 0x80751c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 453 | 0x80751c | (register, 0x5120, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 454 | 0x807520 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 455 | 0x807520 | if ((unique, 0x31400, 1)) goto (ram, 0x80753c, 1) |  | (ram, 0x80753c, 1), (unique, 0x31400, 1) | inferred |
| 456 | 0x807528 | (ram, 0x325610, 8)((unique, 0x10000b43, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b43, 8) | inferred |
| 457 | 0x807528 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1ed, 4) | inferred |
| 458 | 0x807528 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1ed, 4) | inferred |
| 459 | 0x807528 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1ed, 4) | inferred |
| 460 | 0x807528 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1ed, 4) | inferred |
| 461 | 0x807528 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1ed, 4) | inferred |
| 462 | 0x807528 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1ed, 4) | inferred |
| 463 | 0x807528 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1ed, 4) | inferred |
| 464 | 0x807528 | (unique, 0x10000b43, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b43, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 465 | 0x80752c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x80752c | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x80752c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000481, 8), (const, 0x18, 8) | inferred |
| 468 | 0x807534 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 469 | 0x807534 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1f2, 4) | inferred |
| 470 | 0x807534 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1f2, 4) | inferred |
| 471 | 0x807534 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1f2, 4) | inferred |
| 472 | 0x807534 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1f2, 4) | inferred |
| 473 | 0x807534 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1f2, 4) | inferred |
| 474 | 0x807534 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1f2, 4) | inferred |
| 475 | 0x807534 | (stack, 0xfffffffffffffedc, 2) = indirect((stack, 0xfffffffffffffedc, 2), (const, 0x1f2, 4)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (const, 0x1f2, 4) | inferred |
| 476 | 0x807538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x807538 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x807538 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000491, 8), (const, 0x18, 8) | inferred |
| 479 | 0x80753c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 480 | 0x80753c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 481 | 0x80753c | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 482 | 0x80753c | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 483 | 0x80753c | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 484 | 0x80753c | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 485 | 0x80753c | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 486 | 0x80753c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 487 | 0x80753c | (stack, 0xfffffffffffffedc, 2) = phi((stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2)) | (stack, 0xfffffffffffffedc, 2) | (stack, 0xfffffffffffffedc, 2), (stack, 0xfffffffffffffedc, 2) | inferred |
| 488 | 0x807540 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x807540 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 490 | 0x807544 | (register, 0x5160, 4) = float_sqrt((register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4) | inferred |
| 491 | 0x807548 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x807548 | (unique, 0x100007f1, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100007f1, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 493 | 0x807548 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f1, 8), (const, 0x18, 8) | inferred |
| 494 | 0x80754c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 495 | 0x80754c | if ((unique, 0x31400, 1)) goto (ram, 0x80756c, 1) |  | (ram, 0x80756c, 1), (unique, 0x31400, 1) | inferred |
| 496 | 0x807554 | (ram, 0x325610, 8)((unique, 0x10000b4b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b4b, 8) | inferred |
| 497 | 0x807554 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x208, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x208, 4) | inferred |
| 498 | 0x807554 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x208, 4) | inferred |
| 499 | 0x807554 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x208, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x208, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined1 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 47 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x807284\n0x807344"]
    BB1["Block 1\n0x807348\n0x80737c"]
    BB2["Block 2\n0x807400\n0x80740c"]
    BB3["Block 3\n0x807410\n0x807414"]
    BB4["Block 4\n0x807418\n0x807424"]
    BB5["Block 5\n0x807428\n0x807430"]
    BB6["Block 6\n0x807434\n0x807438"]
    BB7["Block 7\n0x80743c\n0x807440"]
    BB8["Block 8\n0x807444\n0x80745c"]
    BB9["Block 9\n0x807460\n0x807468"]
    BB10["Block 10\n0x807380\n0x8073a0"]
    BB11["Block 11\n0x80746c\n0x807470"]
    BB12["Block 12\n0x8073a0\n0x8073a0"]
    BB13["Block 13\n0x8073a4\n0x8073bc"]
    BB14["Block 14\n0x807474\n0x807480"]
    BB15["Block 15\n0x8073c0\n0x8073e0"]
    BB16["Block 16\n0x807484\n0x807488"]
    BB17["Block 17\n0x8073e0\n0x8073e0"]
    BB18["Block 18\n0x8073e4\n0x8073fc"]
    BB19["Block 19\n0x80748c\n0x807498"]
    BB20["Block 20\n0x80749c\n0x8074b4"]
    BB21["Block 21\n0x8074b8\n0x8074c4"]
    BB22["Block 22\n0x8074c8\n0x8074dc"]
    BB23["Block 23\n0x8074e0\n0x8074f4"]
    BB24["Block 24\n0x8074f8\n0x807510"]
    BB25["Block 25\n0x807514\n0x807520"]
    BB26["Block 26\n0x807524\n0x807538"]
    BB27["Block 27\n0x80753c\n0x80754c"]
    BB28["Block 28\n0x807550\n0x807568"]
    BB29["Block 29\n0x80756c\n0x807578"]
    BB30["Block 30\n0x80757c\n0x807590"]
    BB31["Block 31\n0x807594\n0x8075a4"]
    BB32["Block 32\n0x8075a8\n0x8075bc"]
    BB33["Block 33\n0x8075c0\n0x8075d4"]
    BB34["Block 34\n0x8075d4\n0x8075d4"]
    BB35["Block 35\n0x8075d8\n0x8075e0"]
    BB36["Block 36\n0x8075e4\n0x807604"]
    BB37["Block 37\n0x807604\n0x807604"]
    BB38["Block 38\n0x807604\n0x807634"]
    BB39["Block 39\n0x807638\n0x80764c"]
    BB40["Block 40\n0x807650\n0x807658"]
    BB41["Block 41\n0x80765c\n0x80766c"]
    BB42["Block 42\n0x807670\n0x807680"]
    BB43["Block 43\n0x807684\n0x8076c0"]
    BB44["Block 44\n0x8076c0\n0x8076c0"]
    BB45["Block 45\n0x8076c0\n0x8076fc"]
    BB46["Block 46\n0x807700\n0x80772c"]
    BB0 -->|"branch false"| BB46
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB41
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB41
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB2
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807284 | 0x807344 | 0 | 2 |
| 1 | 0x807348 | 0x80737c | 1 | 1 |
| 2 | 0x807400 | 0x80740c | 2 | 2 |
| 3 | 0x807410 | 0x807414 | 1 | 2 |
| 4 | 0x807418 | 0x807424 | 1 | 2 |
| 5 | 0x807428 | 0x807430 | 1 | 2 |
| 6 | 0x807434 | 0x807438 | 1 | 2 |
| 7 | 0x80743c | 0x807440 | 2 | 2 |
| 8 | 0x807444 | 0x80745c | 1 | 1 |
| 9 | 0x807460 | 0x807468 | 2 | 2 |
| 10 | 0x807380 | 0x8073a0 | 1 | 1 |
| 11 | 0x80746c | 0x807470 | 1 | 1 |
| 12 | 0x8073a0 | 0x8073a0 | 2 | 2 |
| 13 | 0x8073a4 | 0x8073bc | 1 | 1 |
| 14 | 0x807474 | 0x807480 | 2 | 2 |
| 15 | 0x8073c0 | 0x8073e0 | 1 | 1 |
| 16 | 0x807484 | 0x807488 | 1 | 1 |
| 17 | 0x8073e0 | 0x8073e0 | 2 | 2 |
| 18 | 0x8073e4 | 0x8073fc | 1 | 1 |
| 19 | 0x80748c | 0x807498 | 2 | 2 |
| 20 | 0x80749c | 0x8074b4 | 1 | 1 |
| 21 | 0x8074b8 | 0x8074c4 | 2 | 2 |
| 22 | 0x8074c8 | 0x8074dc | 1 | 1 |
| 23 | 0x8074e0 | 0x8074f4 | 2 | 2 |
| 24 | 0x8074f8 | 0x807510 | 1 | 1 |
| 25 | 0x807514 | 0x807520 | 2 | 2 |
| 26 | 0x807524 | 0x807538 | 1 | 1 |
| 27 | 0x80753c | 0x80754c | 2 | 2 |
| 28 | 0x807550 | 0x807568 | 1 | 1 |
| 29 | 0x80756c | 0x807578 | 2 | 2 |
| 30 | 0x80757c | 0x807590 | 1 | 1 |
| 31 | 0x807594 | 0x8075a4 | 2 | 2 |
| 32 | 0x8075a8 | 0x8075bc | 1 | 1 |
| 33 | 0x8075c0 | 0x8075d4 | 2 | 2 |
| 34 | 0x8075d4 | 0x8075d4 | 1 | 1 |
| 35 | 0x8075d8 | 0x8075e0 | 2 | 2 |
| 36 | 0x8075e4 | 0x807604 | 1 | 2 |
| 37 | 0x807604 | 0x807604 | 1 | 1 |
| 38 | 0x807604 | 0x807634 | 2 | 2 |
| 39 | 0x807638 | 0x80764c | 1 | 2 |
| 40 | 0x807650 | 0x807658 | 1 | 1 |
| 41 | 0x80765c | 0x80766c | 8 | 2 |
| 42 | 0x807670 | 0x807680 | 1 | 2 |
| 43 | 0x807684 | 0x8076c0 | 1 | 2 |
| 44 | 0x8076c0 | 0x8076c0 | 1 | 1 |
| 45 | 0x8076c0 | 0x8076fc | 2 | 1 |
| 46 | 0x807700 | 0x80772c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x807284\n0x807347"]
    BB1["Block 1\n0x807348\n0x80737f"]
    BB2["Block 2\n0x807380\n0x8073a3"]
    BB3["Block 3\n0x8073a4\n0x8073bf"]
    BB4["Block 4\n0x8073c0\n0x8073e3"]
    BB5["Block 5\n0x8073e4\n0x8073ff"]
    BB6["Block 6\n0x807400\n0x80740f"]
    BB7["Block 7\n0x807410\n0x807417"]
    BB8["Block 8\n0x807418\n0x807427"]
    BB9["Block 9\n0x807428\n0x807433"]
    BB10["Block 10\n0x807434\n0x80743b"]
    BB11["Block 11\n0x80743c\n0x807443"]
    BB12["Block 12\n0x807444\n0x80745f"]
    BB13["Block 13\n0x807460\n0x80746b"]
    BB14["Block 14\n0x80746c\n0x807473"]
    BB15["Block 15\n0x807474\n0x807483"]
    BB16["Block 16\n0x807484\n0x80748b"]
    BB17["Block 17\n0x80748c\n0x80749b"]
    BB18["Block 18\n0x80749c\n0x8074b7"]
    BB19["Block 19\n0x8074b8\n0x8074c7"]
    BB20["Block 20\n0x8074c8\n0x8074df"]
    BB21["Block 21\n0x8074e0\n0x8074f7"]
    BB22["Block 22\n0x8074f8\n0x807513"]
    BB23["Block 23\n0x807514\n0x807523"]
    BB24["Block 24\n0x807524\n0x80753b"]
    BB25["Block 25\n0x80753c\n0x80754f"]
    BB26["Block 26\n0x807550\n0x80756b"]
    BB27["Block 27\n0x80756c\n0x80757b"]
    BB28["Block 28\n0x80757c\n0x807593"]
    BB29["Block 29\n0x807594\n0x8075a7"]
    BB30["Block 30\n0x8075a8\n0x8075bf"]
    BB31["Block 31\n0x8075c0\n0x8075e3"]
    BB32["Block 32\n0x8075e4\n0x807637"]
    BB33["Block 33\n0x807638\n0x80764f"]
    BB34["Block 34\n0x807650\n0x80765b"]
    BB35["Block 35\n0x80765c\n0x80766f"]
    BB36["Block 36\n0x807670\n0x807683"]
    BB37["Block 37\n0x807684\n0x8076ff"]
    BB38["Block 38\n0x807700\n0x80772f"]
    BB0 -->|"CONDITIONAL JUMP"| BB38
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB35
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB35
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
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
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
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB6
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x807284 | 0x807347 | 49 |
| 1 | 0x807348 | 0x80737f | 14 |
| 2 | 0x807380 | 0x8073a3 | 9 |
| 3 | 0x8073a4 | 0x8073bf | 7 |
| 4 | 0x8073c0 | 0x8073e3 | 9 |
| 5 | 0x8073e4 | 0x8073ff | 7 |
| 6 | 0x807400 | 0x80740f | 4 |
| 7 | 0x807410 | 0x807417 | 2 |
| 8 | 0x807418 | 0x807427 | 4 |
| 9 | 0x807428 | 0x807433 | 3 |
| 10 | 0x807434 | 0x80743b | 2 |
| 11 | 0x80743c | 0x807443 | 2 |
| 12 | 0x807444 | 0x80745f | 7 |
| 13 | 0x807460 | 0x80746b | 3 |
| 14 | 0x80746c | 0x807473 | 2 |
| 15 | 0x807474 | 0x807483 | 4 |
| 16 | 0x807484 | 0x80748b | 2 |
| 17 | 0x80748c | 0x80749b | 4 |
| 18 | 0x80749c | 0x8074b7 | 7 |
| 19 | 0x8074b8 | 0x8074c7 | 4 |
| 20 | 0x8074c8 | 0x8074df | 6 |
| 21 | 0x8074e0 | 0x8074f7 | 6 |
| 22 | 0x8074f8 | 0x807513 | 7 |
| 23 | 0x807514 | 0x807523 | 4 |
| 24 | 0x807524 | 0x80753b | 6 |
| 25 | 0x80753c | 0x80754f | 5 |
| 26 | 0x807550 | 0x80756b | 7 |
| 27 | 0x80756c | 0x80757b | 4 |
| 28 | 0x80757c | 0x807593 | 6 |
| 29 | 0x807594 | 0x8075a7 | 5 |
| 30 | 0x8075a8 | 0x8075bf | 6 |
| 31 | 0x8075c0 | 0x8075e3 | 9 |
| 32 | 0x8075e4 | 0x807637 | 21 |
| 33 | 0x807638 | 0x80764f | 6 |
| 34 | 0x807650 | 0x80765b | 3 |
| 35 | 0x80765c | 0x80766f | 5 |
| 36 | 0x807670 | 0x807683 | 5 |
| 37 | 0x807684 | 0x8076ff | 31 |
| 38 | 0x807700 | 0x80772f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 38 | 39 |
| 39 | 40 |
| 41 | 42 |
| 42 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDriverEntity | CEntity * |
| parameter | pTankEntity | CEntity * |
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
| call_arg | callee: (ram, 0x319cd0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoTankDoomAiming["DoTankDoomAiming"]
    FireFixedMachineGuns_caller["FireFixedMachineGuns"]
    FireFixedMachineGuns_caller --> DoTankDoomAiming
    DoTankDoomAiming_caller["DoTankDoomAiming"]
    DoTankDoomAiming_caller --> DoTankDoomAiming
    FindObjectsInRange_callee["FindObjectsInRange"]
    DoTankDoomAiming -->|"call"| FindObjectsInRange_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoTankDoomAiming -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoTankDoomAiming -->|"call"| UpdateMatrix_callee
    DistToLine_callee["DistToLine"]
    DoTankDoomAiming -->|"call"| DistToLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` |
| `DoTankDoomAiming` | `CWeapon` | `0x31c1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x807338` | No | Yes | FindObjectsInRange |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x807384` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x807390` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8073a8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8073b4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8073c4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8073d0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8073e8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8073f4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x807448` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x807454` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8074a0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8074ac` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8074cc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8074d8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8074fc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x807508` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x807528` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x807534` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x807554` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x807560` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x807580` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x80758c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x8075ac` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x8075b8` | No | Yes | UpdateMatrix |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x807614` | No | Yes | DistToLine |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f180` | — | — | DATA | No | Yes |
| `0x31c1ac` | CWeapon::DoTankDoomAiming | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b80` | — | — | INDIRECTION | No | Yes |
| `0x910438` | — | — | DATA | No | Yes |
| `0x808564` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808618` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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

