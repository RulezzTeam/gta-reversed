# Function: `TakePhotograph`

> **Qualified Name:** `CWeapon::TakePhotograph`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803d80` |
| **Signature** | `bool TakePhotograph(CWeapon * this, CEntity * pEntity, CVector * cameraPos)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 341 |
| **Body Range** | `0x803d80` .. `0x8042d3` |

## Function Metadata

**Comment:**

Weapon.cpp:2496
DWARF DIE: 1328cae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakePhotograph(CWeapon * this, CEntity * pEntity, CVector * cameraPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x803d80
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool TakePhotograph(CWeapon * this, CEntity * pEntity, CVector * cameraPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: PictureTaken @ 0x32bcd0 | CPickups
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CVector * | CVector
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint8 * | uint8
 * TYPE: CPed * | CPed
 * TYPE: CWeapon * | CWeapon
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
 * TYPE: undefined4 | undefined4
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
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:2496
   DWARF DIE: 1328cae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakePhotograph(CWeapon * this, CEntity * pEntity, CVector *
   cameraPos) */

bool __thiscall CWeapon::TakePhotograph(CWeapon *this,CEntity *pEntity,CVector *cameraPos)

{
  CPed *this_00;
  uint8 *puVar1;
  CSimpleTransform *pCVar2;
  uint8 *puVar3;
  CSimpleTransform *pCVar4;
  long lVar5;
  CPedPool *pCVar6;
  CObjectPool *pCVar7;
  bool bVar8;
  FxSystem_c *this_01;
  long lVar9;
  CMatrix *pCVar10;
  int iVar11;
  StorageType *pauVar12;
  StorageType *pauVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  RwV3d local_118;
  CVector local_108;
  CEntity *local_f8;
  CColPoint CStack_f0;
  RwV3d local_c0;
  RwV3d local_b0;
  RwV3d local_a0;
  float fStack_88;
  float fStack_84;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: RwV3d PedCoors@[???]
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: RwV3d ScreenCoors@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CObjectPool * obj_pool@[???]
                       Unresolved local var: RwV3d ObjectCoors@[???]
                       Unresolved local var: CVector vecShotVelocity@[???]
                       Unresolved local var: CVector vecShotOrigin@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObject@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: FxSystem_c * pFxSys@[???]
                       Unresolved local var: CVector offset@[???] */
  if ((cameraPos != (CVector *)0x0) &&
     (this_01 = FxManager_c::CreateFxSystem
                          (&g_fxMan,"camflash",&cameraPos->super_RwV3d,(RwMatrix *)0x0,'\0'),
     this_01 != (FxSystem_c *)0x0)) {
    FxSystem_c::PlayAndKill(this_01);
  }
  if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e) {
    CPickups::PictureTaken();
    ms_bPhotographHasBeenTaken = true;
    ms_bTakePhoto = true;
    m_nTakePhotoFrames = 2;
    CStats::IncrementStat(0xa6,1.0);
    pCVar6 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar11 = CPools::ms_pPedPool->m_nSize;
    if (iVar11 != 0) {
      lVar9 = (long)iVar11;
      lVar5 = lVar9 * 0x9c8;
      do {
        lVar9 = lVar9 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)pCVar6->m_aFlags[lVar9]) {
          pauVar12 = pCVar6->m_aStorage;
          this_00 = (CPed *)(pauVar12[-1] + lVar5);
          if (this_00 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar10 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar4 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            if (pCVar10 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar10->tx;
            }
            pCVar2 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar16 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
            uVar18 = (pCVar2->m_translate).super_RwV3d.y;
            uVar20 = (pCVar2->m_translate).super_RwV3d.z;
            fVar15 = (float)uVar16 - (float)uVar18;
            fVar17 = (float)((ulong)uVar16 >> 0x20) - (float)uVar20;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar14 = (pCVar4->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
            if (SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17) < 125.0) {
              CPed::GetBonePosition(this_00,&local_b0,5,false);
              bVar8 = CSprite::CalcScreenCoors(&local_b0,&local_a0,&fStack_84,&fStack_88,false,true)
              ;
              if ((((bVar8) && ((float)RsGlobal.screenWidth * 0.1 < local_a0.x)) &&
                  (local_a0.x < (float)RsGlobal.screenWidth * 0.9)) &&
                 (((float)RsGlobal.screenHeight * 0.1 < local_a0.y &&
                  (local_a0.y < (float)RsGlobal.screenHeight * 0.9)))) {
                    /* Begin: lexical_block_8
                       Unresolved local var: CVector PullIn@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar4 = &TheCamera.super_CPlaceable.m_transform;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                pCVar2 = pCVar4;
                if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                local_c0.x = (pCVar2->m_translate).super_RwV3d.x - local_b0.x;
                local_c0.y = (pCVar2->m_translate).super_RwV3d.y - local_b0.y;
                local_c0.z = (pCVar2->m_translate).super_RwV3d.z - local_b0.z;
                CVector::Normalise((CVector *)&local_c0);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                local_c0.x = local_c0.x * 1.5;
                local_b0.x = local_c0.x + local_b0.x;
                local_c0.y = local_c0.y * 1.5;
                local_b0.y = local_c0.y + local_b0.y;
                local_c0.z = local_c0.z * 1.5;
                if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                }
                local_118.z = local_c0.z + local_b0.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                local_118.y = local_b0.y;
                local_118.x = local_b0.x;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                local_108.super_RwV3d.x =
                     (pCVar4->m_translate).super_RwV3d.x + TheCamera.m_cameraMatrix.xy * 2.0;
                local_108.super_RwV3d.y =
                     (pCVar4->m_translate).super_RwV3d.y + TheCamera.m_cameraMatrix.yy * 2.0;
                local_108.super_RwV3d.z =
                     (pCVar4->m_translate).super_RwV3d.z + TheCamera.m_cameraMatrix.zy * 2.0;
                local_b0.z = local_118.z;
                bVar8 = CWorld::ProcessLineOfSight
                                  (&local_108,(CVector *)&local_118,&CStack_f0,&local_f8,true,true,
                                   true,true,true,true,false,false);
                if ((!bVar8) || ((CEntity *)(pauVar12[-1] + lVar5) == local_f8)) {
                  *(ulong *)(pauVar12[-1] + lVar5 + 0x584) =
                       *(ulong *)(pauVar12[-1] + lVar5 + 0x584) | 0x4000000000000;
                }
              }
            }
          }
        }
        iVar11 = iVar11 + -1;
        lVar5 = lVar5 + -0x9c8;
      } while (iVar11 != 0);
    }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    pCVar7 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
    iVar11 = CPools::ms_pObjectPool->m_nSize;
    if (iVar11 != 0) {
      lVar9 = (long)iVar11;
      lVar5 = lVar9 * 0x220;
      do {
        lVar9 = lVar9 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        if (-1 < (char)pCVar7->m_aFlags[lVar9]) {
          pauVar13 = pCVar7->m_aStorage;
          puVar1 = pauVar13[-1] + lVar5;
          if (puVar1 != (uint8 *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar3 = puVar1 + 8;
            if (*(long *)(puVar1 + 0x18) != 0) {
              puVar3 = (uint8 *)(*(long *)(puVar1 + 0x18) + 0x30);
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            local_c0.x = (RwReal)*(undefined8 *)puVar3;
            local_c0.y = (RwReal)((ulong)*(undefined8 *)puVar3 >> 0x20);
            local_c0.z = *(RwReal *)(puVar3 + 8);
            pCVar4 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar19 = (pCVar4->m_translate).super_RwV3d.y;
            uVar21 = (pCVar4->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar14 = local_c0.x - (pCVar4->m_translate).super_RwV3d.x;
            if ((((SQRT((local_c0.y - (float)uVar19) * (local_c0.y - (float)uVar19) +
                        fVar14 * fVar14 +
                        (local_c0.z - (float)uVar21) * (local_c0.z - (float)uVar21)) < 125.0) &&
                 (bVar8 = CSprite::CalcScreenCoors
                                    (&local_c0,&local_a0,&fStack_84,&fStack_88,false,true), bVar8))
                && ((float)RsGlobal.screenWidth * 0.1 < local_a0.x)) &&
               (((local_a0.x < (float)RsGlobal.screenWidth * 0.9 &&
                 ((float)RsGlobal.screenHeight * 0.1 < local_a0.y)) &&
                (local_a0.y < (float)RsGlobal.screenHeight * 0.9)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              pCVar4 = &TheCamera.super_CPlaceable.m_transform;
              if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
              }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              local_108.super_RwV3d.x =
                   (pCVar4->m_translate).super_RwV3d.x + TheCamera.m_cameraMatrix.xy * 2.0;
              local_118.y = local_c0.y;
              local_118.x = local_c0.x;
              local_108.super_RwV3d.y =
                   (pCVar4->m_translate).super_RwV3d.y + TheCamera.m_cameraMatrix.yy * 2.0;
              local_108.super_RwV3d.z =
                   (pCVar4->m_translate).super_RwV3d.z + TheCamera.m_cameraMatrix.zy * 2.0;
              local_118.z = local_c0.z;
              bVar8 = CWorld::ProcessLineOfSight
                                (&local_108,(CVector *)&local_118,&CStack_f0,&local_f8,true,true,
                                 true,true,true,true,false,false);
              if ((!bVar8) || ((CEntity *)(pauVar13[-1] + lVar5) == local_f8)) {
                *(uint *)(pauVar13[-1] + lVar5 + 0x1a4) =
                     *(uint *)(pauVar13[-1] + lVar5 + 0x1a4) | 0x1000;
              }
            }
          }
        }
        iVar11 = iVar11 + -1;
        lVar5 = lVar5 + -0x220;
      } while (iVar11 != 0);
    }
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  return bVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x803dac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x803dac` | **CBRANCH** | `` | `(ram, 0x803dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x803dc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000211, 8), (unique, 0x10000209, 8),...` | Direct function call |
| 3 | `0x803dc8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x803dc8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x803dc8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x803dc8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x803dc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x803dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x803dc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x803dc8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x803dc8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x803dc8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x803dc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x803dc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x803dc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x803dc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x803dc8` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x803dc8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x803dc8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x803dc8` | **COPY** | `(unique, 0x10000209, 8)` | `(const, 0x865460, 8)` | Direct copy/assignment of a value |
| 30 | `0x803dc8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x803dc8` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x803dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x803dcc` | **CBRANCH** | `` | `(ram, 0x803dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x803dd0` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x803dd0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x803dd0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x803dd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x803dd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x803dd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x803dd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x803dd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x803dd0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x803dd0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x803dd0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x803dd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x803dd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x803dd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x803dd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x803dd0` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x803dd0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x803dd0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x803dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe2b028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x803dd4` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x803de0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x803dec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x803dec` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x803dec` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000239, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x803dec` | **PTRADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000409, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x803dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000419, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x803df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 94 | `0x803df4` | **CBRANCH** | `` | `(ram, 0x8042a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x803df8` | **CALL** | `` | `(ram, 0x32bcd0, 8)` | Direct function call |
| 96 | `0x803df8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x803df8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x803df8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x803df8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x803df8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x803df8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x803df8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x803df8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x803df8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x803df8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x803df8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x803df8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x803df8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x803df8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x803df8` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x803df8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x803df8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x803e24` | **COPY** | `(ram, 0xe2b028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x803e28` | **COPY** | `(ram, 0xe2b029, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x803e2c` | **COPY** | `(ram, 0xe2b02c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 125 | `0x803e30` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xa6, 2), (const, 0x3f800000, 4)` | Direct function call |
| 126 | `0x803e30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x803e30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x803e30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x803e30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x803e30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x803e30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x803e30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x803e30` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x803e30` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x803e30` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x803e30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x803e30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x803e30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x803e30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x803e30` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x803e30` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x803e30` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x803e30` | **COPY** | `(unique, 0x100007c1, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 153 | `0x803e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x803e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x803e44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x803e44` | **CBRANCH** | `` | `(ram, 0x8040ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x803e68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x803e70` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000018e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 159 | `0x803e74` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 160 | `0x803e78` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000196, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 161 | `0x803e80` | **COPY** | `(unique, 0x10000841, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 162 | `0x803e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x803e84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x803e84` | **MULTIEQUAL** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x803e84` | **MULTIEQUAL** | `(unique, 0x10000196, 8)` | `(unique, 0x10000841, 8), (unique, 0x10000849, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x803e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x803e84` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x803e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x803e88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x803e88` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 195 | `0x803e8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000086d, 1)` | Signed integer less-than (<) |
| 196 | `0x803e8c` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x803e8c` | **CAST** | `(unique, 0x1000086d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 198 | `0x803e90` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 199 | `0x803e90` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100007c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x803e94` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x803e94` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x803e94` | **PTRADD** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000196, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x803e94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000086e, 8)` | Type cast without changing bit representation |
| 204 | `0x803e98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x803e98` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x803e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x803e9c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x803e9c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x803e9c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x803e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000601, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x803ea4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x803ea4` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x803ea4` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x803ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000611, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x803ea8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x803ea8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x803ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x803eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x803eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x803eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x803eb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000831, 8), (unique, 0x10000839, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x803eb4` | **COPY** | `(unique, 0x10000831, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 223 | `0x803eb4` | **COPY** | `(unique, 0x10000839, 8)` | `(unique, 0x10000876, 8)` | Direct copy/assignment of a value |
| 224 | `0x803eb4` | **CAST** | `(unique, 0x10000876, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 225 | `0x803eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x803ebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x803ec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x803ec0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000821, 8), (unique, 0x10000829, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x803ec0` | **COPY** | `(unique, 0x10000821, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x803ec0` | **COPY** | `(unique, 0x10000829, 8)` | `(unique, 0x1000087e, 8)` | Direct copy/assignment of a value |
| 231 | `0x803ec0` | **CAST** | `(unique, 0x1000087e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x803ec4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000886, 8)` | Load value from memory address |
| 233 | `0x803ec4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x803ec4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x803ec4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x803ec4` | **CAST** | `(unique, 0x10000886, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 237 | `0x803ec8` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x803ec8` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x803ec8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x803ec8` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x803ec8` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x803ec8` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x803ec8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000761, 8)` | Load value from memory address |
| 244 | `0x803ec8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000779, 8)` | Load value from memory address |
| 245 | `0x803ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000639, 8)` | Load value from memory address |
| 246 | `0x803ecc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x803ecc` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x803ecc` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x803ed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 250 | `0x803ed0` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x803ed0` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x803ed0` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x803ed4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000896, 4)` | Floating-point subtraction |
| 254 | `0x803ed4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000089a, 4)` | Floating-point subtraction |
| 255 | `0x803ed4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x803ed4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000781, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x803ed4` | **INT_RIGHT** | `(unique, 0x10000781, 8)` | `(unique, 0x1000088e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x803ed4` | **CAST** | `(unique, 0x1000088e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 259 | `0x803ed4` | **CAST** | `(unique, 0x10000896, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 260 | `0x803ed4` | **CAST** | `(unique, 0x1000089a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 261 | `0x803ed8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 262 | `0x803ed8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 263 | `0x803edc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 264 | `0x803ee0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 265 | `0x803ee0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x803ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 267 | `0x803eec` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 268 | `0x803ef0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42fa0000, 4)` | Floating-point less-than |
| 269 | `0x803ef4` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 270 | `0x803ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x803f04` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 272 | `0x803f04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x803f04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x803f04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x803f04` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x803f04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x803f04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x803f04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x803f04` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x803f04` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x803f04` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x803f04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x803f04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x803f04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x803f04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x803f04` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x803f04` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x803f04` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x803f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x803f0c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x803f10` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x803f14` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x803f20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 303 | `0x803f20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x803f20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x803f20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x803f20` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x803f20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x803f20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x803f20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x803f20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x803f20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x803f20` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x803f20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x803f20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x803f20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x803f20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x803f20` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x803f20` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x803f20` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x803f24` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 330 | `0x803f30` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 331 | `0x803f34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 332 | `0x803f3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point less-than |
| 333 | `0x803f3c` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x803f40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 335 | `0x803f44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 336 | `0x803f48` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 337 | `0x803f54` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 338 | `0x803f58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 339 | `0x803f60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| 340 | `0x803f60` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x803f64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 342 | `0x803f68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 343 | `0x803f6c` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 344 | `0x803f74` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x803f74` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x803f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x803f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x803f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 349 | `0x803f88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x803f88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f1, 8), (unique, 0x100007f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x803f88` | **COPY** | `(unique, 0x100007f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 352 | `0x803f88` | **COPY** | `(unique, 0x100007f9, 8)` | `(unique, 0x1000089e, 8)` | Direct copy/assignment of a value |
| 353 | `0x803f88` | **CAST** | `(unique, 0x1000089e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 354 | `0x803f8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8)` | Load value from memory address |
| 355 | `0x803f8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 356 | `0x803f8c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x803f8c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x803f8c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x803f8c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x803f8c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x803f8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000651, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x803f90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x803f90` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x803f90` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x803f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000661, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x803f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x803f98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 368 | `0x803f9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 369 | `0x803fa0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 370 | `0x803fac` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100008a6, 8)` | Direct function call |
| 371 | `0x803fac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x803fac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x803fac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x803fac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x803fac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x803fac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x803fac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x803fac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x803fac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x803fac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x803fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x803fac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x803fac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x803fac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x803fac` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x803fac` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x803fac` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x803fac` | **CAST** | `(unique, 0x100008a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 398 | `0x803fc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 399 | `0x803fc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 400 | `0x803fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x803fdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 402 | `0x803fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 403 | `0x803ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x803ff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 405 | `0x803ffc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x803ffc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e1, 8), (unique, 0x100007e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x803ffc` | **COPY** | `(unique, 0x100007e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 408 | `0x803ffc` | **COPY** | `(unique, 0x100007e9, 8)` | `(unique, 0x100008ae, 8)` | Direct copy/assignment of a value |
| 409 | `0x803ffc` | **CAST** | `(unique, 0x100008ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 410 | `0x804000` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 411 | `0x80400c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000711, 8)` | Load value from memory address |
| 412 | `0x80400c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 413 | `0x80400c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x80400c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x80400c` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x80400c` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x80400c` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x80400c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000679, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x804018` | **PIECE** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001ca, 4), (unique, 0x100001c6, 4)` | Concatenate two values into a larger one |
| 420 | `0x804018` | **COPY** | `(unique, 0x100001ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 421 | `0x804018` | **COPY** | `(unique, 0x100001c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 422 | `0x80401c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 423 | `0x80401c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x804020` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x804020` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x804020` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x804020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000689, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x804028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb254, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 429 | `0x804028` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 430 | `0x80402c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x804030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb258, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 432 | `0x804030` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x804034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x804038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x80403c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x804070` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x100008b6, 8), (u...` | Direct function call |
| 437 | `0x804070` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x100001c6, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x804070` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x804070` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x804070` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000861, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x804070` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x804070` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x804070` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x804070` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x804070` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x804070` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x804070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x804070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x804070` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x804070` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x804070` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x804070` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x804070` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x804070` | **COPY** | `(unique, 0x10000861, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 464 | `0x804070` | **CAST** | `(unique, 0x100008b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 465 | `0x804074` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 466 | `0x804074` | **CBRANCH** | `` | `(ram, 0x804088, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x80407c` | **PTRADD** | `(unique, 0x100004f1, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x80407c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x80407c` | **PTRADD** | `(unique, 0x100008be, 8)` | `(unique, 0x100004f9, 8), (unique, 0x10000196, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x80407c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008be, 8)` | Type cast without changing bit representation |
| 471 | `0x804080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (stack, 0xffffffffffffff08, 8)` | Integer equality comparison (==) |
| 472 | `0x804084` | **CBRANCH** | `` | `(ram, 0x80409c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x80408c` | **INT_ADD** | `(unique, 0x10000511, 8)` | `(unique, 0x10000196, 8), (const, 0x584, 8)` | Integer addition |
| 474 | `0x80408c` | **PTRADD** | `(unique, 0x10000519, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x80408c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x80408c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000521, 8), (unique, 0x10000511, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x804090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8)` | Load value from memory address |
| 478 | `0x804090` | **CAST** | `(unique, 0x100008c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x804094` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000000, 8)` | Bitwise OR |
| 480 | `0x804098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ce, 8), (register, 0x4048, 8)` | Store value to memory address |
| 481 | `0x804098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x804098` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x804098` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x804098` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x804098` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x804098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x804098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x804098` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x804098` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x804098` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x804098` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x804098` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x804098` | **CAST** | `(unique, 0x100008ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 494 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x80409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x80409c` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x8040a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 521 | `0x8040a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 522 | `0x8040a8` | **CBRANCH** | `` | `(ram, 0x803e84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 523 | `0x8040a8` | **COPY** | `(unique, 0x10000849, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 524 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x8040ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x8040ac` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x8040ac` | **COPY** | `(unique, 0x100007c9, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 548 | `0x8040b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x8040b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x8040bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 551 | `0x8040bc` | **CBRANCH** | `` | `(ram, 0x80429c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 552 | `0x8040e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 553 | `0x8040e8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000019e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 554 | `0x8040ec` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 555 | `0x8040f0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100001a6, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 556 | `0x8040f8` | **COPY** | `(unique, 0x10000851, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 557 | `0x8040fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x8040fc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x8040fc` | **MULTIEQUAL** | `(unique, 0x1000019e, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x8040fc` | **MULTIEQUAL** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000851, 8), (unique, 0x10000859, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x8040fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x8040fc` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x8040fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x804100` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x804100` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 587 | `0x804104` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100008d6, 1)` | Signed integer less-than (<) |
| 588 | `0x804104` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 589 | `0x804104` | **CAST** | `(unique, 0x100008d6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 590 | `0x804108` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 591 | `0x804108` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x80410c` | **PTRADD** | `(unique, 0x10000531, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x80410c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x80410c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000539, 8), (unique, 0x100001a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x804110` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 596 | `0x804110` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 597 | `0x804114` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x804114` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d7, 8)` | Load value from memory address |
| 599 | `0x804114` | **CAST** | `(unique, 0x100008d7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 600 | `0x804118` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x80411c` | **INT_ADD** | `(unique, 0x100008df, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 602 | `0x80411c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008df, 8)` | Type cast without changing bit representation |
| 603 | `0x804120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x804124` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x804124` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000811, 8), (unique, 0x10000819, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x804124` | **COPY** | `(unique, 0x10000811, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 607 | `0x804124` | **COPY** | `(unique, 0x10000819, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 608 | `0x804128` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e7, 8)` | Load value from memory address |
| 609 | `0x804128` | **CAST** | `(unique, 0x100008e7, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 610 | `0x804130` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x804130` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000789, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 612 | `0x804130` | **INT_RIGHT** | `(unique, 0x10000789, 8)` | `(unique, 0x100008ef, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x804130` | **CAST** | `(unique, 0x100008ef, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 614 | `0x804134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f7, 8)` | Load value from memory address |
| 615 | `0x804134` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x804134` | **CAST** | `(unique, 0x100008f7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 617 | `0x804138` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x804138` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x804138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x80413c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 621 | `0x804140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x804144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 623 | `0x804144` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000801, 8), (unique, 0x10000809, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x804144` | **COPY** | `(unique, 0x10000801, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 625 | `0x804144` | **COPY** | `(unique, 0x10000809, 8)` | `(unique, 0x100008ff, 8)` | Direct copy/assignment of a value |
| 626 | `0x804144` | **CAST** | `(unique, 0x100008ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 627 | `0x804150` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x804150` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x804150` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x804150` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x804150` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x804150` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x804150` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8)` | Load value from memory address |
| 634 | `0x804150` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8)` | Load value from memory address |
| 635 | `0x804158` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000731, 8)` | Load value from memory address |
| 636 | `0x804158` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x804158` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x804158` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x80415c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000907, 4)` | Floating-point subtraction |
| 640 | `0x80415c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000090b, 4)` | Floating-point subtraction |
| 641 | `0x80415c` | **CAST** | `(unique, 0x10000907, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 642 | `0x80415c` | **CAST** | `(unique, 0x1000090b, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 643 | `0x804160` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 644 | `0x804160` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 645 | `0x804164` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 646 | `0x804168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 647 | `0x804168` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 648 | `0x804170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 649 | `0x804174` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 650 | `0x804178` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42fa0000, 4)` | Floating-point less-than |
| 651 | `0x80417c` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 652 | `0x804180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x804184` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x804188` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x80418c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x804198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 657 | `0x804198` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x804198` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x804198` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x804198` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x804198` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x804198` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x804198` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x804198` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x804198` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x804198` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x804198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x804198` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x804198` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x804198` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x804198` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x804198` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x804198` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x80419c` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 684 | `0x8041a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 685 | `0x8041ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 686 | `0x8041b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point less-than |
| 687 | `0x8041b4` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 688 | `0x8041b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 689 | `0x8041bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 690 | `0x8041c0` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 691 | `0x8041cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 692 | `0x8041d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 693 | `0x8041d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| 694 | `0x8041d8` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 695 | `0x8041dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 696 | `0x8041e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff64, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 697 | `0x8041e4` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 698 | `0x8041ec` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x8041ec` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x8041ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x8041f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x8041fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 703 | `0x804200` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x804200` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d1, 8), (unique, 0x100007d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x804200` | **COPY** | `(unique, 0x100007d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 706 | `0x804200` | **COPY** | `(unique, 0x100007d9, 8)` | `(unique, 0x1000090f, 8)` | Direct copy/assignment of a value |
| 707 | `0x804200` | **CAST** | `(unique, 0x1000090f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 708 | `0x804204` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 709 | `0x804204` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 710 | `0x804204` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x804204` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x804204` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x804204` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x804204` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x804204` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x804210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x804214` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 718 | `0x804214` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 719 | `0x804218` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x804218` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x804218` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x804218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x80421c` | **PIECE** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001b2, 4), (unique, 0x100001ae, 4)` | Concatenate two values into a larger one |
| 724 | `0x80421c` | **COPY** | `(unique, 0x100001b2, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 725 | `0x80421c` | **COPY** | `(unique, 0x100001ae, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 726 | `0x804220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb254, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 727 | `0x804220` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 728 | `0x804224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x804228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb258, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 730 | `0x804228` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 731 | `0x80422c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x804230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x804244` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 734 | `0x804264` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x10000917, 8), (u...` | Direct function call |
| 735 | `0x804264` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x100001ae, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x804264` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x804264` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x804264` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x804264` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x804264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x804264` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x804264` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x804264` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x804264` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x804264` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x804264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x804264` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x804264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x804264` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x804264` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x804264` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x804264` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 762 | `0x804268` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 763 | `0x804268` | **CBRANCH** | `` | `(ram, 0x80427c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 764 | `0x804270` | **PTRADD** | `(unique, 0x10000599, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x804270` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x804270` | **PTRADD** | `(unique, 0x1000091f, 8)` | `(unique, 0x100005a1, 8), (unique, 0x100001a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x804270` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000091f, 8)` | Type cast without changing bit representation |
| 768 | `0x804274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (stack, 0xffffffffffffff08, 8)` | Integer equality comparison (==) |
| 769 | `0x804278` | **CBRANCH** | `` | `(ram, 0x80428c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 770 | `0x804280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000927, 8)` | Load value from memory address |
| 771 | `0x804280` | **INT_ADD** | `(unique, 0x100005c1, 8)` | `(unique, 0x100001a6, 8), (const, 0x1a4, 8)` | Integer addition |
| 772 | `0x804280` | **PTRADD** | `(unique, 0x100005c9, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x804280` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x804280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (unique, 0x100005c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x804280` | **CAST** | `(unique, 0x10000927, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 776 | `0x804284` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise OR |
| 777 | `0x804288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092f, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 778 | `0x804288` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x804288` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x804288` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x804288` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x804288` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x804288` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x804288` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x804288` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x804288` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x804288` | **INDIRECT** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x804288` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x804288` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x804288` | **INT_ADD** | `(unique, 0x100005e1, 8)` | `(unique, 0x100001a6, 8), (const, 0x1a4, 8)` | Integer addition |
| 791 | `0x804288` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x804288` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x804288` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (unique, 0x100005e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x804288` | **CAST** | `(unique, 0x1000092f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 795 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x80428c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x80428c` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x804290` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 819 | `0x804298` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 820 | `0x804298` | **CBRANCH** | `` | `(ram, 0x8040fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 821 | `0x804298` | **COPY** | `(unique, 0x10000859, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 822 | `0x80429c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 823 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x80429c` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x8042a0` | **BRANCH** | `` | `(ram, 0x8042a8, 1)` | Unconditional jump to target address |
| 836 | `0x8042a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 837 | `0x8042a8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1), (ram, 0xe2b028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x8042a8` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x8042d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 851 | `0x8042d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 852 | `0x8042d0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 853 | `0x8042d0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 854 | `0x8042d0` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 855 | `0x8042d0` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 856 | `0x8042d0` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 857 | `0x8042d0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 858 | `0x8042d0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 859 | `0x8042d0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 860 | `0x8042d0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 861 | `0x8042d0` | **COPY** | `(ram, 0xe2b028, 1)` | `(ram, 0xe2b028, 1)` | Direct copy/assignment of a value |
| 862 | `0x8042d0` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 863 | `0x8042d0` | **COPY** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cameraPos | (register, 0x4010, 8) | ? | — | 54 | 4722 | 4668 |
| pCVar7 | (unique, 0x100007c9, 8) | ? | — | 4551 | 4702 | 151 |
| pCVar6 | (unique, 0x100007c1, 8) | ? | — | 4518 | 4701 | 183 |
| pEntity | (register, 0x4008, 8) | ? | — | — | — | — |
| lVar5 | (unique, 0x10000196, 8) | ? | — | 167 | 4605 | 4438 |
| lVar5 | (unique, 0x100001a6, 8) | ? | — | 864 | 4631 | 3767 |
| lVar5 | (unique, 0x10000841, 8) | ? | — | 3552 | 4717 | 1165 |
| lVar5 | (unique, 0x10000849, 8) | ? | — | 3552 | 4718 | 1166 |
| lVar5 | (unique, 0x10000851, 8) | ? | — | 3556 | 4719 | 1163 |
| lVar5 | (unique, 0x10000859, 8) | ? | — | 3556 | 4720 | 1164 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 4590 | 4707 | 117 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1701 | 4531 | 2830 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1695 | 4599 | 2904 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1698 | 4693 | 2995 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1693 | 4620 | 2927 |
| pCVar4 | (unique, 0x100007d1, 8) | ? | — | 1693 | 4703 | 3010 |
| pCVar4 | (unique, 0x100007d9, 8) | ? | — | 1693 | 4704 | 3011 |
| pCVar4 | (unique, 0x100007e1, 8) | ? | — | 1695 | 4705 | 3010 |
| pCVar4 | (unique, 0x100007e9, 8) | ? | — | 1695 | 4706 | 3011 |
| pCVar4 | (unique, 0x10000801, 8) | ? | — | 1698 | 4709 | 3011 |
| pCVar4 | (unique, 0x10000809, 8) | ? | — | 1698 | 4710 | 3012 |
| pCVar4 | (unique, 0x10000831, 8) | ? | — | 1701 | 4715 | 3014 |
| pCVar4 | (unique, 0x10000839, 8) | ? | — | 1701 | 4716 | 3015 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 1699 | 4741 | 3042 |
| puVar3 | (unique, 0x10000811, 8) | ? | — | 1699 | 4711 | 3012 |
| puVar3 | (unique, 0x10000819, 8) | ? | — | 1699 | 4712 | 3013 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1700 | 4680 | 2980 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1697 | 4594 | 2897 |
| pCVar2 | (unique, 0x100007f1, 8) | ? | — | 1697 | 4707 | 3010 |
| pCVar2 | (unique, 0x100007f9, 8) | ? | — | 1697 | 4708 | 3011 |
| pCVar2 | (unique, 0x10000821, 8) | ? | — | 1700 | 4713 | 3013 |
| pCVar2 | (unique, 0x10000829, 8) | ? | — | 1700 | 4714 | 3014 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 893 | 4611 | 3718 |
| this_00 | (unique, 0x24100, 8) | ? | — | 200 | 4724 | 4524 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_108 | (register, 0x5000, 4) | ? | — | 1235 | 3676 | 2441 |
| local_108 | (register, 0x5000, 4) | ? | — | 704 | 3674 | 2970 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3667 | 3684 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3667 | 3684 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3668 | 3684 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3669 | 3684 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3669 | 3670 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3670 | 3682 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3671 | 3682 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3671 | 3672 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3672 | 3678 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3673 | 3673 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3674 | 3678 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3678 | 3682 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3680 | 3681 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3675 | 3680 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3675 | 3677 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3676 | 3677 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 3677 | 3680 | 3 |
| uVar21 | (register, 0x5064, 4) | ? | — | 4698 | 4746 | 48 |
| uVar20 | (register, 0x5064, 4) | ? | — | 4685 | 4730 | 45 |
| local_118 | (unique, 0x100001ae, 8) | ? | — | 3640 | 3739 | 99 |
| local_118 | (unique, 0x100001c6, 8) | ? | — | 3638 | 3797 | 159 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3631 | 3648 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3631 | 3648 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3632 | 3648 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3633 | 3648 | 15 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3633 | 3634 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3634 | 3646 | 12 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3635 | 3646 | 11 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3635 | 3636 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3636 | 3642 | 6 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3637 | 3637 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3638 | 3642 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3642 | 3646 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3644 | 3645 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3639 | 3644 | 5 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3639 | 3641 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3640 | 3641 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 3641 | 3644 | 3 |
| uVar19 | (register, 0x5060, 4) | ? | — | 4697 | 4745 | 48 |
| local_c0 | (unique, 0x48f00, 4) | ? | — | 932 | 3787 | 2855 |
| local_c0 | (register, 0x5020, 4) | ? | — | 659 | 3786 | 3127 |
| local_c0 | (register, 0x5040, 4) | ? | — | 557 | 3785 | 3228 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3779 | 3796 | 17 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3779 | 3796 | 17 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3780 | 3796 | 16 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3781 | 3796 | 15 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3781 | 3782 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3782 | 3794 | 12 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3783 | 3794 | 11 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3783 | 3784 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3784 | 3790 | 6 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 659 | 3785 | 3126 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3786 | 3790 | 4 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3790 | 3794 | 4 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 1274 | 3788 | 2514 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 3788 | 3788 | 0 |
| uVar18 | (register, 0x5060, 4) | ? | — | 4684 | 4729 | 45 |
| fVar17 | (register, 0x5024, 4) | ? | — | 285 | 290 | 5 |
| uVar16 | (register, 0x5020, 8) | ? | — | 263 | 4728 | 4465 |
| fVar15 | (register, 0x5020, 4) | ? | — | 284 | 289 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3721 | 3738 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3721 | 3738 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3722 | 3738 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3723 | 3738 | 15 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3723 | 3724 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3724 | 3736 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3725 | 3736 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3725 | 3726 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3726 | 3732 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3727 | 3728 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 794 | 3732 | 2938 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3732 | 3736 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3734 | 3735 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3729 | 3734 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3729 | 3731 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 1317 | 3731 | 2414 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | ? | — | 3731 | 3734 | 3 |
| fVar14 | (register, 0x5000, 4) | ? | — | 294 | 299 | 5 |
| fVar14 | (register, 0x5000, 4) | ? | — | 996 | 1001 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3852 | 3869 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3852 | 3869 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3853 | 3869 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3854 | 3869 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3854 | 3855 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3855 | 3867 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3856 | 3867 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3856 | 3857 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 397 | 3863 | 3466 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3858 | 3859 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3859 | 3863 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3863 | 3867 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3865 | 3866 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3860 | 3865 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1087 | 3862 | 2775 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3861 | 3862 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3862 | 3865 | 3 |
| pauVar13 | (register, 0x40d0, 8) | ? | — | 885 | 4632 | 3747 |
| local_b0 | (unique, 0x10000861, 4) | ? | — | 3841 | 4721 | 880 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3834 | 3851 | 17 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3834 | 3851 | 17 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3835 | 3851 | 16 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3836 | 3851 | 15 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3836 | 3837 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3837 | 3849 | 12 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3838 | 3849 | 11 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3838 | 3839 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 557 | 3845 | 3288 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 668 | 3840 | 3172 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3841 | 3845 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3845 | 3849 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3847 | 3848 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3842 | 3847 | 5 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3842 | 3844 | 2 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3843 | 3844 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 3844 | 3847 | 3 |
| pauVar12 | (register, 0x40d0, 8) | ? | — | 192 | 4606 | 4414 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 135 | 3378 | 3243 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 832 | 3468 | 2636 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 821 | 3378 | 2557 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1339 | 3468 | 2129 |
| iVar11 | (register, 0x40a8, 4) | ? | — | 1339 | 3468 | 2129 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 821 | 3378 | 2557 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 203 | 4526 | 4323 |
| lVar9 | (unique, 0x1000018e, 8) | ? | — | 165 | 3551 | 3386 |
| lVar9 | (unique, 0x1000019e, 8) | ? | — | 862 | 3555 | 2693 |
| lVar9 | (register, 0x4040, 8) | ? | — | 163 | 3551 | 3388 |
| lVar9 | (register, 0x4040, 8) | ? | — | 860 | 3555 | 2695 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 862 | 3555 | 2693 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 165 | 3551 | 3386 |
| this_01 | (register, 0x4000, 8) | ? | — | 71 | 75 | 4 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1991 | 4255 | 2264 |
| bVar8 | (register, 0x4000, 1) | ? | — | 4253 | 4255 | 2 |
| bVar8 | (register, 0x4000, 1) | ? | — | 4254 | 4255 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 356 | 361 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 775 | 778 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1046 | 1051 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1298 | 1301 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cameraPos | CVector * | 1 |
| pEntity | CEntity * | 1 |
| this | CWeapon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (unique, 0x10000196, 8) | 0x803e84 | INT_ADD@0x803e78, PTRADD@0x803e94, PTRADD@0x80407c, INT_ADD@0x80408c |
| lVar5 | (unique, 0x100001a6, 8) | 0x8040fc | INT_ADD@0x8040f0, PTRADD@0x80410c, PTRADD@0x804270, INT_ADD@0x804280, INT_ADD@0x804288 |
| pCVar4 | (unique, 0x3b500, 8) | 0x803eb4 | PTRSUB@0x803ec4, PTRSUB@0x803ecc |
| pCVar4 | (unique, 0x3b500, 8) | 0x803ffc | PTRSUB@0x80400c, PTRSUB@0x80400c, PTRSUB@0x804020 |
| pCVar4 | (unique, 0x3b500, 8) | 0x804144 | PTRSUB@0x804150, PTRSUB@0x804150, PTRSUB@0x804158 |
| pCVar4 | (unique, 0x3b500, 8) | 0x804200 | PTRSUB@0x804204, PTRSUB@0x804204, PTRSUB@0x804218 |
| puVar3 | (unique, 0x3b500, 8) | 0x804124 | CAST@0x804128, PTRADD@0x804134 |
| pCVar2 | (unique, 0x3b500, 8) | 0x803ec0 | PTRSUB@0x803ec8, PTRSUB@0x803ec8, PTRSUB@0x803ed0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x803f88 | PTRSUB@0x803f8c, PTRSUB@0x803f8c, PTRSUB@0x803f90 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x803dd4 | INDIRECT@0x803df8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x803e84 | INDIRECT@0x803f04, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x80409c | MULTIEQUAL@0x803e84, MULTIEQUAL@0x8040ac |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x8040ac | MULTIEQUAL@0x8040fc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x8040fc | INDIRECT@0x804198, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x80428c | MULTIEQUAL@0x8040fc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x803dd4 | INDIRECT@0x803df8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x803e84 | INDIRECT@0x803f04, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x80409c | MULTIEQUAL@0x803e84, MULTIEQUAL@0x8040ac |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x8040ac | MULTIEQUAL@0x8040fc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x8040fc | INDIRECT@0x804198, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x80428c | MULTIEQUAL@0x8040fc |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x803dd4 | INDIRECT@0x803df8 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x803e84 | INDIRECT@0x803f04, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x80409c | MULTIEQUAL@0x803e84 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x803dd4 | INDIRECT@0x803df8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x803e84 | INDIRECT@0x803f04, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x80409c | MULTIEQUAL@0x803e84, MULTIEQUAL@0x8040ac |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x8040ac | MULTIEQUAL@0x8040fc |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x8040fc | INDIRECT@0x804198, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x80428c | MULTIEQUAL@0x8040fc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x803dd4 | INDIRECT@0x803df8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x803e84 | INDIRECT@0x803f04, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x80409c | MULTIEQUAL@0x803e84, MULTIEQUAL@0x8040ac |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x8040ac | MULTIEQUAL@0x8040fc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x8040fc | INDIRECT@0x804198, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x80428c | MULTIEQUAL@0x8040fc |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x803dd4 | INDIRECT@0x803df8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x803e84 | INDIRECT@0x803f04, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c, MULTIEQUAL@0x80409c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x80409c | MULTIEQUAL@0x803e84, MULTIEQUAL@0x8040ac |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x8040ac | MULTIEQUAL@0x8040fc |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x8040fc | INDIRECT@0x804198, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c, MULTIEQUAL@0x80428c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x80428c | MULTIEQUAL@0x8040fc |
| iVar11 | (register, 0x40a8, 4) | 0x8040fc | INT_ADD@0x804290 |
| iVar11 | (register, 0x40b0, 4) | 0x803e84 | INT_ADD@0x8040a0 |
| lVar9 | (unique, 0x1000018e, 8) | 0x803e84 | INT_ADD@0x803e70 |
| lVar9 | (unique, 0x1000019e, 8) | 0x8040fc | INT_ADD@0x8040e8 |
| bVar8 | (register, 0x4000, 1) | 0x8042a8 | COPY@0x8042d0 |

### SSA Def-Use Graph

Nodes: 174 | Edges: 512

## Decompiler AST

Nodes: 1778 | Edges: 1777

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x803d80 | — |
| block_1 | BlockNode | B1 | 0x803db0 | — |
| block_2 | BlockNode | B2 | 0x803dd0 | — |
| block_3 | BlockNode | B3 | 0x803dd4 | — |
| block_4 | BlockNode | B4 | 0x8042a4 | — |
| block_5 | BlockNode | B5 | 0x803df8 | — |
| block_6 | BlockNode | B6 | 0x803e48 | — |
| block_7 | BlockNode | B7 | 0x803e84 | — |
| block_8 | BlockNode | B8 | 0x803e90 | — |
| block_9 | BlockNode | B9 | 0x803e9c | — |
| block_10 | BlockNode | B10 | 0x803eb4 | — |
| block_11 | BlockNode | B11 | 0x803eb4 | — |
| block_12 | BlockNode | B12 | 0x803ec0 | — |
| block_13 | BlockNode | B13 | 0x803ec0 | — |
| block_14 | BlockNode | B14 | 0x803ef8 | — |
| block_15 | BlockNode | B15 | 0x803f28 | — |
| block_16 | BlockNode | B16 | 0x803f40 | — |
| block_17 | BlockNode | B17 | 0x803f4c | — |
| block_18 | BlockNode | B18 | 0x803f64 | — |
| block_19 | BlockNode | B19 | 0x803f70 | — |
| block_20 | BlockNode | B20 | 0x803f88 | — |
| block_21 | BlockNode | B21 | 0x803f88 | — |
| block_22 | BlockNode | B22 | 0x803ffc | — |
| block_23 | BlockNode | B23 | 0x803ffc | — |
| block_24 | BlockNode | B24 | 0x804078 | — |
| block_25 | BlockNode | B25 | 0x804088 | — |
| block_26 | BlockNode | B26 | 0x80409c | — |
| block_27 | BlockNode | B27 | 0x8040ac | — |
| block_28 | BlockNode | B28 | 0x8040c0 | — |
| block_29 | BlockNode | B29 | 0x8040fc | — |
| block_30 | BlockNode | B30 | 0x804108 | — |
| block_31 | BlockNode | B31 | 0x804114 | — |
| block_32 | BlockNode | B32 | 0x804124 | — |
| block_33 | BlockNode | B33 | 0x804124 | — |
| block_34 | BlockNode | B34 | 0x804144 | — |
| block_35 | BlockNode | B35 | 0x804144 | — |
| block_36 | BlockNode | B36 | 0x804180 | — |
| block_37 | BlockNode | B37 | 0x8041a0 | — |
| block_38 | BlockNode | B38 | 0x8041b8 | — |
| block_39 | BlockNode | B39 | 0x8041c4 | — |
| block_40 | BlockNode | B40 | 0x8041dc | — |
| block_41 | BlockNode | B41 | 0x8041e8 | — |
| block_42 | BlockNode | B42 | 0x804200 | — |
| block_43 | BlockNode | B43 | 0x804200 | — |
| block_44 | BlockNode | B44 | 0x80426c | — |
| block_45 | BlockNode | B45 | 0x80427c | — |
| block_46 | BlockNode | B46 | 0x80428c | — |
| block_47 | BlockNode | B47 | 0x80429c | — |
| block_48 | BlockNode | B48 | 0x8042a8 | — |
| stmt_0 | StmtNode | assignment | 0x803dac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x803dac | 1 |
| expr_3 | ExprNode | None (ram, 0x803dd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x803dc8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000211, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x803dc8 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x47, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x803dc8 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x47, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x803dc8 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x47, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x803dc8 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x803dc8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x47, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x803dc8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x803dc8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x803dc8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x803dc8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x803dc8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x803dc8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x803dc8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x803dc8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x803dc8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x803dc8 | 17 |
| expr_35 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x803dc8 | 18 |
| expr_37 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x803dc8 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x803dc8 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x803dc8 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x803dc8 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x803dc8 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x803dc8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x803dc8 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x803dc8 | 26 |
| expr_53 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x803dc8 | 27 |
| expr_55 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x803dc8 | 28 |
| expr_57 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x803dc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000209, 8) (const, 0x865460, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x803dc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000211, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x803dc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000865, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x803dcc | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x803dcc | 33 |
| expr_67 | ExprNode | None (ram, 0x803dd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x803dd0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x803dd0 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x803dd0 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x803dd0 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x803dd0 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x803dd0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x803dd0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x803dd0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x803dd0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x803dd0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x803dd0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x803dd0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x803dd0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x803dd0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x803dd0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x803dd0 | 49 |
| expr_99 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x803dd0 | 50 |
| expr_101 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x803dd0 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x4b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x803dd0 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x803dd0 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x803dd0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x803dd0 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x803dd0 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x803dd0 | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x803dd0 | 58 |
| expr_117 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x803dd0 | 59 |
| expr_119 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x803dd0 | 60 |
| expr_121 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x803dd4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x803dd4 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x803dd4 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x803dd4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x803dd4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x803dd4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x803dd4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x803dd4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x803dd4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x803dd4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x803dd4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x803dd4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x803dd4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x803dd4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x803dd4 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x803dd4 | 76 |
| expr_153 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x803dd4 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x803dd4 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x803dd4 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x803dd4 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x803dd4 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x803dd4 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x803dd4 | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x803dd4 | 84 |
| expr_169 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe2b028, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x803dd4 | 85 |
| expr_171 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x803dd4 | 86 |
| expr_173 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x803de0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_176 | StmtNode | load | 0x803dec | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x803dec | 89 |
| expr_179 | ExprNode | (unique, 0x10000239, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x803dec | 90 |
| expr_181 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000239, 8), (const, 0x178, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x803dec | 91 |
| expr_183 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000409, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x803dec | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000419, 8), (const, 0xe, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x803df0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2e, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x803df4 | 94 |
| expr_189 | ExprNode | None (ram, 0x8042a4, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | call | 0x803df8 | 95 |
| expr_191 | ExprNode | None (ram, 0x32bcd0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x803df8 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x65, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x803df8 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x65, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x803df8 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x65, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x803df8 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x65, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x803df8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x65, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x803df8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x65, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x803df8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x65, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x803df8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x65, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x803df8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x65, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x803df8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x65, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x803df8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x65, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x803df8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x65, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x803df8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x65, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x803df8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x65, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x803df8 | 110 |
| expr_221 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x65, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x803df8 | 111 |
| expr_223 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x65, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x803df8 | 112 |
| expr_225 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x65, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x803df8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x65, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x803df8 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x65, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x803df8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x65, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x803df8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x65, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x803df8 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x65, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x803df8 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x65, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x803df8 | 119 |
| expr_239 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0x65, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x803df8 | 120 |
| expr_241 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x65, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x803df8 | 121 |
| expr_243 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (const, 0x65, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x803e24 | 122 |
| expr_245 | ExprNode | (ram, 0xe2b028, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x803e28 | 123 |
| expr_247 | ExprNode | (ram, 0xe2b029, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x803e2c | 124 |
| expr_249 | ExprNode | (ram, 0xe2b02c, 4) (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | call | 0x803e30 | 125 |
| expr_251 | ExprNode | None (ram, 0x324570, 8), (const, 0xa6, 2), (const, 0x3f800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x803e30 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x80, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x803e30 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x80, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x803e30 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x803e30 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x80, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x803e30 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x80, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x803e30 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x80, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x803e30 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x803e30 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x80, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x803e30 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x803e30 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x80, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x803e30 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x80, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x803e30 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x803e30 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x80, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x803e30 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x80, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x803e30 | 140 |
| expr_281 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x80, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x803e30 | 141 |
| expr_283 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x80, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x803e30 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x80, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x803e30 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x80, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x803e30 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x80, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x803e30 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x80, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x803e30 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x80, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x803e30 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x80, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x803e30 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x80, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x803e30 | 149 |
| expr_299 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (const, 0x80, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x803e30 | 150 |
| expr_301 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (const, 0x80, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x803e30 | 151 |
| expr_303 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (const, 0x80, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x803e30 | 152 |
| expr_305 | ExprNode | (unique, 0x100007c1, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x803e40 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x803e40 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x803e44 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x803e44 | 156 |
| expr_313 | ExprNode | None (ram, 0x8040ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x803e68 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x803e70 | 158 |
| expr_317 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000018e, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x803e74 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x803e78 | 160 |
| expr_321 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000196, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x803e80 | 161 |
| expr_323 | ExprNode | (unique, 0x10000841, 8) (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | load | 0x803e84 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x803e84 | 163 |
| expr_327 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x803e84 | 164 |
| expr_329 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x803e84 | 165 |
| expr_331 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000841, 8), (unique, 0x10000849, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x803e84 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x803e84 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x803e84 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x803e84 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x803e84 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x803e84 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x803e84 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x803e84 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x803e84 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x803e84 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x803e84 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x803e84 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x803e84 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x803e84 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x803e84 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x803e84 | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x803e84 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x803e84 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x803e84 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x803e84 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x803e84 | 186 |
| expr_373 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x803e84 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x803e84 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x803e84 | 189 |
| expr_379 | ExprNode | (ram, 0xe2b028, 1) (ram, 0xe2b028, 1), (ram, 0xe2b028, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x803e84 | 190 |
| expr_381 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x803e84 | 191 |
| expr_383 | ExprNode | (ram, 0xe2b02c, 4) (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x803e84 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c1, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x803e88 | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_388 | StmtNode | load | 0x803e88 | 194 |
| expr_389 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x803e8c | 195 |
| expr_391 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000086d, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x803e8c | 196 |
| expr_393 | ExprNode | None (ram, 0x80409c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x803e8c | 197 |
| expr_395 | ExprNode | (unique, 0x1000086d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_396 | StmtNode | load | 0x803e90 | 198 |
| expr_397 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x803e90 | 199 |
| expr_399 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100007c1, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x803e94 | 200 |
| expr_401 | ExprNode | (unique, 0x10000429, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_402 | StmtNode | assignment | 0x803e94 | 201 |
| expr_403 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x803e94 | 202 |
| expr_405 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x10000431, 8), (unique, 0x10000196, 8), (co... | — | — |
| stmt_406 | StmtNode | assignment | 0x803e94 | 203 |
| expr_407 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000086e, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x803e98 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x803e98 | 205 |
| expr_411 | ExprNode | None (ram, 0x80409c, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x803e9c | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x803e9c | 207 |
| expr_415 | ExprNode | (unique, 0x10000269, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x803e9c | 208 |
| expr_417 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x803e9c | 209 |
| expr_419 | ExprNode | (unique, 0x10000601, 8) (unique, 0x10000441, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x803e9c | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000601, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x803ea4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000279, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x803ea4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x803ea4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x803ea4 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000611, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x803ea8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x803ea8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x803ea8 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x803eac | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x803eb0 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x803eb4 | 220 |
| expr_441 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x803eb4 | 221 |
| expr_443 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000831, 8), (unique, 0x10000839, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x803eb4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000831, 8) (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x803eb4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000876, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x803eb4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000876, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x803dac | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x803dac | if ((unique, 0x31600, 1)) goto (ram, 0x803dd4, 1) |  | (ram, 0x803dd4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x803dc8 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000211, 8), (unique, 0x10000209, 8), (unique, 0x10000865, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000211, 8), (unique, 0x10000209, 8... | inferred |
| 3 | 0x803dc8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x47, 4) | inferred |
| 4 | 0x803dc8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x47, 4) | inferred |
| 5 | 0x803dc8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x47, 4) | inferred |
| 6 | 0x803dc8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x47, 4) | inferred |
| 7 | 0x803dc8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x47, 4) | inferred |
| 8 | 0x803dc8 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x47, 4) | inferred |
| 9 | 0x803dc8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x47, 4) | inferred |
| 10 | 0x803dc8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x47, 4) | inferred |
| 11 | 0x803dc8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x47, 4) | inferred |
| 12 | 0x803dc8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x47, 4) | inferred |
| 13 | 0x803dc8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x47, 4) | inferred |
| 14 | 0x803dc8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | inferred |
| 15 | 0x803dc8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x47, 4) | inferred |
| 16 | 0x803dc8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | inferred |
| 17 | 0x803dc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47, 4) | inferred |
| 18 | 0x803dc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x47, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x47, 4) | inferred |
| 19 | 0x803dc8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x47, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x47, 4) | inferred |
| 20 | 0x803dc8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x47, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x47, 4) | inferred |
| 21 | 0x803dc8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x47, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x47, 4) | inferred |
| 22 | 0x803dc8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x47, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x47, 4) | inferred |
| 23 | 0x803dc8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x47, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x47, 4) | inferred |
| 24 | 0x803dc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47, 4) | inferred |
| 25 | 0x803dc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x47, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x47, 4) | inferred |
| 26 | 0x803dc8 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x47, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x47, 4) | inferred |
| 27 | 0x803dc8 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x47, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x47, 4) | inferred |
| 28 | 0x803dc8 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x47, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x47, 4) | inferred |
| 29 | 0x803dc8 | (unique, 0x10000209, 8) = copy((const, 0x865460, 8)) | (unique, 0x10000209, 8) | (const, 0x865460, 8) | inferred |
| 30 | 0x803dc8 | (unique, 0x10000211, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000211, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 31 | 0x803dc8 | (unique, 0x10000865, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000865, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 32 | 0x803dcc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x803dcc | if ((unique, 0x31600, 1)) goto (ram, 0x803dd4, 1) |  | (ram, 0x803dd4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x803dd0 | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x803dd0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x803dd0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x803dd0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x803dd0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x4b, 4) | inferred |
| 39 | 0x803dd0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4b, 4) | inferred |
| 40 | 0x803dd0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x803dd0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4b, 4) | inferred |
| 42 | 0x803dd0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4b, 4) | inferred |
| 43 | 0x803dd0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4b, 4) | inferred |
| 44 | 0x803dd0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4b, 4) | inferred |
| 45 | 0x803dd0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4b, 4) | inferred |
| 46 | 0x803dd0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4b, 4) | inferred |
| 47 | 0x803dd0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4b, 4) | inferred |
| 48 | 0x803dd0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4b, 4) | inferred |
| 49 | 0x803dd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4b, 4) | inferred |
| 50 | 0x803dd0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4b, 4) | inferred |
| 51 | 0x803dd0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x4b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x4b, 4) | inferred |
| 52 | 0x803dd0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x4b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x4b, 4) | inferred |
| 53 | 0x803dd0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x4b, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x4b, 4) | inferred |
| 54 | 0x803dd0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4b, 4) | inferred |
| 55 | 0x803dd0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4b, 4) | inferred |
| 56 | 0x803dd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4b, 4) | inferred |
| 57 | 0x803dd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4b, 4) | inferred |
| 58 | 0x803dd0 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x4b, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x4b, 4) | inferred |
| 59 | 0x803dd0 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x4b, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x4b, 4) | inferred |
| 60 | 0x803dd0 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x4b, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x4b, 4) | inferred |
| 61 | 0x803dd4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (st... | inferred |
| 62 | 0x803dd4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 63 | 0x803dd4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 64 | 0x803dd4 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 65 | 0x803dd4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 66 | 0x803dd4 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (st... | inferred |
| 67 | 0x803dd4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 68 | 0x803dd4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 69 | 0x803dd4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 70 | 0x803dd4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 71 | 0x803dd4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 72 | 0x803dd4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 73 | 0x803dd4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 74 | 0x803dd4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 75 | 0x803dd4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 76 | 0x803dd4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 77 | 0x803dd4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 78 | 0x803dd4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 79 | 0x803dd4 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 80 | 0x803dd4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 81 | 0x803dd4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 82 | 0x803dd4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 83 | 0x803dd4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 84 | 0x803dd4 | (ram, 0xe2b028, 1) = phi((ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe2b028, 1)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (ram, 0xe2b028, 1), (ram, 0xe2b028, 1) | inferred |
| 85 | 0x803dd4 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 86 | 0x803dd4 | (ram, 0xe2b02c, 4) = phi((ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4) | inferred |
| 87 | 0x803de0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 88 | 0x803dec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x803dec | (unique, 0x10000239, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000239, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 90 | 0x803dec | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x178, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000239, 8), (const, 0x178, 8) | inferred |
| 91 | 0x803dec | (unique, 0x10000419, 8) = ptradd((unique, 0x10000409, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000409, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 92 | 0x803dec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000419, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000419, 8), (const, 0xe, 8) | inferred |
| 93 | 0x803df0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2e, 2) | inferred |
| 94 | 0x803df4 | if ((register, 0x108, 1)) goto (ram, 0x8042a4, 1) |  | (ram, 0x8042a4, 1), (register, 0x108, 1) | inferred |
| 95 | 0x803df8 | (ram, 0x32bcd0, 8)() |  | (ram, 0x32bcd0, 8) | inferred |
| 96 | 0x803df8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x65, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x65, 4) | inferred |
| 97 | 0x803df8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x65, 4) | inferred |
| 98 | 0x803df8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x65, 4) | inferred |
| 99 | 0x803df8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x65, 4) | inferred |
| 100 | 0x803df8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x65, 4) | inferred |
| 101 | 0x803df8 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x65, 4) | inferred |
| 102 | 0x803df8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x65, 4) | inferred |
| 103 | 0x803df8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x65, 4) | inferred |
| 104 | 0x803df8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x65, 4) | inferred |
| 105 | 0x803df8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x65, 4) | inferred |
| 106 | 0x803df8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x65, 4) | inferred |
| 107 | 0x803df8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x65, 4) | inferred |
| 108 | 0x803df8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x65, 4) | inferred |
| 109 | 0x803df8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x65, 4) | inferred |
| 110 | 0x803df8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x65, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x65, 4) | inferred |
| 111 | 0x803df8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x65, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x65, 4) | inferred |
| 112 | 0x803df8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x65, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x65, 4) | inferred |
| 113 | 0x803df8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x65, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x65, 4) | inferred |
| 114 | 0x803df8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x65, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x65, 4) | inferred |
| 115 | 0x803df8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x65, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x65, 4) | inferred |
| 116 | 0x803df8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x65, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x65, 4) | inferred |
| 117 | 0x803df8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x65, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x65, 4) | inferred |
| 118 | 0x803df8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x65, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x65, 4) | inferred |
| 119 | 0x803df8 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x65, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x65, 4) | inferred |
| 120 | 0x803df8 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x65, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x65, 4) | inferred |
| 121 | 0x803df8 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x65, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x65, 4) | inferred |
| 122 | 0x803e24 | (ram, 0xe2b028, 1) = copy((const, 0x1, 1)) | (ram, 0xe2b028, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x803e28 | (ram, 0xe2b029, 1) = copy((const, 0x1, 1)) | (ram, 0xe2b029, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x803e2c | (ram, 0xe2b02c, 4) = copy((const, 0x2, 4)) | (ram, 0xe2b02c, 4) | (const, 0x2, 4) | inferred |
| 125 | 0x803e30 | (ram, 0x324570, 8)((const, 0xa6, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xa6, 2), (const, 0x3f800000, 4) | inferred |
| 126 | 0x803e30 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x80, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x80, 4) | inferred |
| 127 | 0x803e30 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x80, 4) | inferred |
| 128 | 0x803e30 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x80, 4) | inferred |
| 129 | 0x803e30 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x80, 4) | inferred |
| 130 | 0x803e30 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x80, 4) | inferred |
| 131 | 0x803e30 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x80, 4) | inferred |
| 132 | 0x803e30 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x80, 4) | inferred |
| 133 | 0x803e30 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x80, 4) | inferred |
| 134 | 0x803e30 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x80, 4) | inferred |
| 135 | 0x803e30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x80, 4) | inferred |
| 136 | 0x803e30 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x80, 4) | inferred |
| 137 | 0x803e30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x80, 4) | inferred |
| 138 | 0x803e30 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x80, 4) | inferred |
| 139 | 0x803e30 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x80, 4) | inferred |
| 140 | 0x803e30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x80, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x80, 4) | inferred |
| 141 | 0x803e30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x80, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x80, 4) | inferred |
| 142 | 0x803e30 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x80, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x80, 4) | inferred |
| 143 | 0x803e30 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x80, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x80, 4) | inferred |
| 144 | 0x803e30 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x80, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x80, 4) | inferred |
| 145 | 0x803e30 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x80, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x80, 4) | inferred |
| 146 | 0x803e30 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x80, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x80, 4) | inferred |
| 147 | 0x803e30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x80, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x80, 4) | inferred |
| 148 | 0x803e30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x80, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x80, 4) | inferred |
| 149 | 0x803e30 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x80, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x80, 4) | inferred |
| 150 | 0x803e30 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x80, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x80, 4) | inferred |
| 151 | 0x803e30 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x80, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x80, 4) | inferred |
| 152 | 0x803e30 | (unique, 0x100007c1, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100007c1, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 153 | 0x803e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x803e40 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 155 | 0x803e44 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x803e44 | if ((unique, 0x31500, 1)) goto (ram, 0x8040ac, 1) |  | (ram, 0x8040ac, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x803e68 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 158 | 0x803e70 | (register, 0x40b8, 8) = (unique, 0x1000018e, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x1000018e, 8), (const, 0xffffffffffffffff, 8) | exact |
| 159 | 0x803e74 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 160 | 0x803e78 | (register, 0x40c0, 8) = (unique, 0x10000196, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (unique, 0x10000196, 8), (const, 0xfffffffffffff638, 8) | exact |
| 161 | 0x803e80 | (unique, 0x10000841, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000841, 8) | (register, 0x4040, 8) | inferred |
| 162 | 0x803e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x803e84 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 164 | 0x803e84 | (unique, 0x1000018e, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x1000018e, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 165 | 0x803e84 | (unique, 0x10000196, 8) = phi((unique, 0x10000841, 8), (unique, 0x10000849, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000841, 8), (unique, 0x10000849, 8) | inferred |
| 166 | 0x803e84 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 167 | 0x803e84 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 168 | 0x803e84 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 169 | 0x803e84 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 170 | 0x803e84 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 171 | 0x803e84 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 172 | 0x803e84 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 173 | 0x803e84 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 174 | 0x803e84 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 175 | 0x803e84 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 176 | 0x803e84 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 177 | 0x803e84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 178 | 0x803e84 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 179 | 0x803e84 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 180 | 0x803e84 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 181 | 0x803e84 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 182 | 0x803e84 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 183 | 0x803e84 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 184 | 0x803e84 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 185 | 0x803e84 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 186 | 0x803e84 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 187 | 0x803e84 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 188 | 0x803e84 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 189 | 0x803e84 | (ram, 0xe2b028, 1) = phi((ram, 0xe2b028, 1), (ram, 0xe2b028, 1)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (ram, 0xe2b028, 1) | inferred |
| 190 | 0x803e84 | (ram, 0xe2b029, 1) = phi((ram, 0xe2b029, 1), (ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (ram, 0xe2b029, 1) | inferred |
| 191 | 0x803e84 | (ram, 0xe2b02c, 4) = phi((ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4) | inferred |
| 192 | 0x803e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c1, 8), (const, 0x8, 8) | inferred |
| 193 | 0x803e88 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 194 | 0x803e88 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 195 | 0x803e8c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000086d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000086d, 1) | inferred |
| 196 | 0x803e8c | if ((unique, 0x30c00, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (unique, 0x30c00, 1) | inferred |
| 197 | 0x803e8c | (unique, 0x1000086d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000086d, 1) | (unique, 0x4b700, 1) | inferred |
| 198 | 0x803e90 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 199 | 0x803e90 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100007c1, 8), (const, 0x0, 8) | inferred |
| 200 | 0x803e94 | (unique, 0x10000429, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000429, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 201 | 0x803e94 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 202 | 0x803e94 | (unique, 0x1000086e, 8) = ptradd((unique, 0x10000431, 8), (unique, 0x10000196, 8), (const, 0x1, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000431, 8), (unique, 0x10000196, 8), (const, 0x1, 8) | inferred |
| 203 | 0x803e94 | (unique, 0x24100, 8) = cast((unique, 0x1000086e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000086e, 8) | inferred |
| 204 | 0x803e98 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 205 | 0x803e98 | if ((unique, 0x31600, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x803e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x803e9c | (unique, 0x10000269, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 208 | 0x803e9c | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 209 | 0x803e9c | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 210 | 0x803e9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000601, 8), (const, 0x18, 8) | inferred |
| 211 | 0x803ea4 | (unique, 0x10000279, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 212 | 0x803ea4 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 213 | 0x803ea4 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 214 | 0x803ea4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000611, 8), (const, 0x8, 8) | inferred |
| 215 | 0x803ea8 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 216 | 0x803ea8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 217 | 0x803ea8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 218 | 0x803eac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x803eb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x803eb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 221 | 0x803eb4 | (unique, 0x3b500, 8) = phi((unique, 0x10000831, 8), (unique, 0x10000839, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000831, 8), (unique, 0x10000839, 8) | inferred |
| 222 | 0x803eb4 | (unique, 0x10000831, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000831, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x803eb4 | (unique, 0x10000839, 8) = copy((unique, 0x10000876, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000876, 8) | inferred |
| 224 | 0x803eb4 | (unique, 0x10000876, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000876, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x803eb8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 226 | 0x803ebc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x803ec0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x803ec0 | (unique, 0x3b500, 8) = phi((unique, 0x10000821, 8), (unique, 0x10000829, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000821, 8), (unique, 0x10000829, 8) | inferred |
| 229 | 0x803ec0 | (unique, 0x10000821, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000821, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x803ec0 | (unique, 0x10000829, 8) = copy((unique, 0x1000087e, 8)) | (unique, 0x10000829, 8) | (unique, 0x1000087e, 8) | inferred |
| 231 | 0x803ec0 | (unique, 0x1000087e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000087e, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x803ec4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000886, 8) | exact |
| 233 | 0x803ec4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x803ec4 | (unique, 0x10000469, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 235 | 0x803ec4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 236 | 0x803ec4 | (unique, 0x10000886, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000886, 8) | (unique, 0xcb00, 8) | inferred |
| 237 | 0x803ec8 | (unique, 0x10000751, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x803ec8 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 239 | 0x803ec8 | (unique, 0x10000761, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x4, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x4, 8) | inferred |
| 240 | 0x803ec8 | (unique, 0x10000769, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x803ec8 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 242 | 0x803ec8 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x8, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x8, 8) | inferred |
| 243 | 0x803ec8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000761, 8) | exact |
| 244 | 0x803ec8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000779, 8) | exact |
| 245 | 0x803ecc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000639, 8) | exact |
| 246 | 0x803ecc | (unique, 0x100002c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x803ecc | (unique, 0x10000489, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 248 | 0x803ecc | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 249 | 0x803ed0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 250 | 0x803ed0 | (unique, 0x10000491, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x803ed0 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 252 | 0x803ed0 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 253 | 0x803ed4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x10000896, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000896, 4) | inferred |
| 254 | 0x803ed4 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x1000089a, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000089a, 4) | inferred |
| 255 | 0x803ed4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 256 | 0x803ed4 | (register, 0x5024, 4) = subpiece((unique, 0x10000781, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000781, 8), (const, 0x0, 4) | inferred |
| 257 | 0x803ed4 | (unique, 0x10000781, 8) = int_right((unique, 0x1000088e, 8), (const, 0x20, 4)) | (unique, 0x10000781, 8) | (unique, 0x1000088e, 8), (const, 0x20, 4) | inferred |
| 258 | 0x803ed4 | (unique, 0x1000088e, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000088e, 8) | (register, 0x5020, 8) | inferred |
| 259 | 0x803ed4 | (unique, 0x10000896, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000896, 4) | (register, 0x5060, 4) | inferred |
| 260 | 0x803ed4 | (unique, 0x1000089a, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000089a, 4) | (register, 0x5064, 4) | inferred |
| 261 | 0x803ed8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x803ed8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 263 | 0x803edc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 264 | 0x803ee0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 265 | 0x803ee0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x803ee8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 267 | 0x803eec | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 268 | 0x803ef0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42fa0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42fa0000, 4) | inferred |
| 269 | 0x803ef4 | if ((register, 0x100, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (register, 0x100, 1) | inferred |
| 270 | 0x803ef8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 271 | 0x803f04 | (ram, 0x31c100, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (co... | inferred |
| 272 | 0x803f04 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x155, 4) | inferred |
| 273 | 0x803f04 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x155, 4) | inferred |
| 274 | 0x803f04 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x155, 4) | inferred |
| 275 | 0x803f04 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x155, 4) | inferred |
| 276 | 0x803f04 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x155, 4) | inferred |
| 277 | 0x803f04 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x155, 4) | inferred |
| 278 | 0x803f04 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x155, 4) | inferred |
| 279 | 0x803f04 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x155, 4) | inferred |
| 280 | 0x803f04 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x155, 4) | inferred |
| 281 | 0x803f04 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x155, 4) | inferred |
| 282 | 0x803f04 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x155, 4) | inferred |
| 283 | 0x803f04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x155, 4) | inferred |
| 284 | 0x803f04 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x155, 4) | inferred |
| 285 | 0x803f04 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x155, 4) | inferred |
| 286 | 0x803f04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x155, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x155, 4) | inferred |
| 287 | 0x803f04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x155, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x155, 4) | inferred |
| 288 | 0x803f04 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x155, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x155, 4) | inferred |
| 289 | 0x803f04 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x155, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x155, 4) | inferred |
| 290 | 0x803f04 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x155, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x155, 4) | inferred |
| 291 | 0x803f04 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x155, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x155, 4) | inferred |
| 292 | 0x803f04 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x155, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x155, 4) | inferred |
| 293 | 0x803f04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 294 | 0x803f04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x155, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x155, 4) | inferred |
| 295 | 0x803f04 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x155, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x155, 4) | inferred |
| 296 | 0x803f04 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x155, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x155, 4) | inferred |
| 297 | 0x803f04 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x155, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x155, 4) | inferred |
| 298 | 0x803f08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 299 | 0x803f0c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 300 | 0x803f10 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 301 | 0x803f14 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 302 | 0x803f20 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 303 | 0x803f20 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x164, 4) | inferred |
| 304 | 0x803f20 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x164, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x164, 4) | inferred |
| 305 | 0x803f20 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x164, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x164, 4) | inferred |
| 306 | 0x803f20 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x164, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x164, 4) | inferred |
| 307 | 0x803f20 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x164, 4) | inferred |
| 308 | 0x803f20 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x164, 4) | inferred |
| 309 | 0x803f20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x164, 4) | inferred |
| 310 | 0x803f20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x164, 4) | inferred |
| 311 | 0x803f20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x164, 4) | inferred |
| 312 | 0x803f20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x164, 4) | inferred |
| 313 | 0x803f20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x164, 4) | inferred |
| 314 | 0x803f20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x164, 4) | inferred |
| 315 | 0x803f20 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x164, 4) | inferred |
| 316 | 0x803f20 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x164, 4) | inferred |
| 317 | 0x803f20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x164, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x164, 4) | inferred |
| 318 | 0x803f20 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x164, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x164, 4) | inferred |
| 319 | 0x803f20 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x164, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x164, 4) | inferred |
| 320 | 0x803f20 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x164, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x164, 4) | inferred |
| 321 | 0x803f20 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x164, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x164, 4) | inferred |
| 322 | 0x803f20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x164, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x164, 4) | inferred |
| 323 | 0x803f20 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x164, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x164, 4) | inferred |
| 324 | 0x803f20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x164, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x164, 4) | inferred |
| 325 | 0x803f20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x164, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x164, 4) | inferred |
| 326 | 0x803f20 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x164, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x164, 4) | inferred |
| 327 | 0x803f20 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x164, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x164, 4) | inferred |
| 328 | 0x803f20 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x164, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x164, 4) | inferred |
| 329 | 0x803f24 | if ((register, 0x4000, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (register, 0x4000, 1) | inferred |
| 330 | 0x803f30 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 331 | 0x803f34 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 332 | 0x803f3c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 333 | 0x803f3c | if ((unique, 0x2b00, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (unique, 0x2b00, 1) | inferred |
| 334 | 0x803f40 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 335 | 0x803f44 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff60, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff60, 4), (register, 0x5020, 4) | inferred |
| 336 | 0x803f48 | if ((register, 0x100, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (register, 0x100, 1) | inferred |
| 337 | 0x803f54 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 338 | 0x803f58 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 339 | 0x803f60 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 340 | 0x803f60 | if ((unique, 0x2b00, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (unique, 0x2b00, 1) | inferred |
| 341 | 0x803f64 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 342 | 0x803f68 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff64, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff64, 4), (register, 0x5020, 4) | inferred |
| 343 | 0x803f6c | if ((register, 0x100, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (register, 0x100, 1) | inferred |
| 344 | 0x803f74 | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 345 | 0x803f74 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 346 | 0x803f74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 347 | 0x803f80 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 348 | 0x803f84 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 349 | 0x803f88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 350 | 0x803f88 | (unique, 0x3b500, 8) = phi((unique, 0x100007f1, 8), (unique, 0x100007f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f1, 8), (unique, 0x100007f9, 8) | inferred |
| 351 | 0x803f88 | (unique, 0x100007f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007f1, 8) | (unique, 0x23700, 8) | inferred |
| 352 | 0x803f88 | (unique, 0x100007f9, 8) = copy((unique, 0x1000089e, 8)) | (unique, 0x100007f9, 8) | (unique, 0x1000089e, 8) | inferred |
| 353 | 0x803f88 | (unique, 0x1000089e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000089e, 8) | (unique, 0x23700, 8) | inferred |
| 354 | 0x803f8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006f9, 8) | exact |
| 355 | 0x803f8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 356 | 0x803f8c | (unique, 0x100004a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 357 | 0x803f8c | (unique, 0x100004a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 358 | 0x803f8c | (unique, 0x10000649, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 359 | 0x803f8c | (unique, 0x10000651, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 360 | 0x803f8c | (unique, 0x100006f9, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 361 | 0x803f8c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000651, 8), (const, 0x4, 8) | inferred |
| 362 | 0x803f90 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x803f90 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 364 | 0x803f90 | (unique, 0x10000661, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 365 | 0x803f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000661, 8), (const, 0x8, 8) | inferred |
| 366 | 0x803f94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 367 | 0x803f98 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 368 | 0x803f9c | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 369 | 0x803fa0 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 370 | 0x803fac | (ram, 0x32b8a0, 8)((unique, 0x100008a6, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100008a6, 8) | inferred |
| 371 | 0x803fac | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x239, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x239, 4) | inferred |
| 372 | 0x803fac | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x239, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x239, 4) | inferred |
| 373 | 0x803fac | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x239, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x239, 4) | inferred |
| 374 | 0x803fac | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x239, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x239, 4) | inferred |
| 375 | 0x803fac | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x239, 4) | inferred |
| 376 | 0x803fac | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x239, 4) | inferred |
| 377 | 0x803fac | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x239, 4) | inferred |
| 378 | 0x803fac | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x239, 4) | inferred |
| 379 | 0x803fac | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x239, 4) | inferred |
| 380 | 0x803fac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x239, 4) | inferred |
| 381 | 0x803fac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x239, 4) | inferred |
| 382 | 0x803fac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x239, 4) | inferred |
| 383 | 0x803fac | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x239, 4) | inferred |
| 384 | 0x803fac | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x239, 4) | inferred |
| 385 | 0x803fac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x239, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x239, 4) | inferred |
| 386 | 0x803fac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x239, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x239, 4) | inferred |
| 387 | 0x803fac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x239, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x239, 4) | inferred |
| 388 | 0x803fac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x239, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x239, 4) | inferred |
| 389 | 0x803fac | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x239, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x239, 4) | inferred |
| 390 | 0x803fac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x239, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x239, 4) | inferred |
| 391 | 0x803fac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x239, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x239, 4) | inferred |
| 392 | 0x803fac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x239, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x239, 4) | inferred |
| 393 | 0x803fac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x239, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x239, 4) | inferred |
| 394 | 0x803fac | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x239, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x239, 4) | inferred |
| 395 | 0x803fac | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x239, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x239, 4) | inferred |
| 396 | 0x803fac | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x239, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x239, 4) | inferred |
| 397 | 0x803fac | (unique, 0x100008a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008a6, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x803fc0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff40, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3fc00000, 4) | inferred |
| 399 | 0x803fc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 400 | 0x803fd8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 401 | 0x803fdc | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff44, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3fc00000, 4) | inferred |
| 402 | 0x803fe4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 403 | 0x803ff4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 404 | 0x803ff8 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff48, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3fc00000, 4) | inferred |
| 405 | 0x803ffc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 406 | 0x803ffc | (unique, 0x3b500, 8) = phi((unique, 0x100007e1, 8), (unique, 0x100007e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e1, 8), (unique, 0x100007e9, 8) | inferred |
| 407 | 0x803ffc | (unique, 0x100007e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e1, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x803ffc | (unique, 0x100007e9, 8) = copy((unique, 0x100008ae, 8)) | (unique, 0x100007e9, 8) | (unique, 0x100008ae, 8) | inferred |
| 409 | 0x803ffc | (unique, 0x100008ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ae, 8) | (unique, 0x23700, 8) | inferred |
| 410 | 0x804000 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 411 | 0x80400c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000711, 8) | exact |
| 412 | 0x80400c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 413 | 0x80400c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 414 | 0x80400c | (unique, 0x100004d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 415 | 0x80400c | (unique, 0x10000671, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 416 | 0x80400c | (unique, 0x10000679, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 417 | 0x80400c | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 418 | 0x80400c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000679, 8), (const, 0x4, 8) | inferred |
| 419 | 0x804018 | (unique, 0x100001c6, 8) = piece((unique, 0x100001ca, 4), (unique, 0x100001c6, 4)) | (unique, 0x100001c6, 8) | (unique, 0x100001ca, 4), (unique, 0x100001c6, 4) | inferred |
| 420 | 0x804018 | (unique, 0x100001ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ca, 4) | (register, 0x5000, 4) | inferred |
| 421 | 0x804018 | (unique, 0x100001c6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001c6, 4) | (register, 0x5000, 4) | inferred |
| 422 | 0x80401c | (unique, 0x176400, 4) = float_mult((ram, 0xcbb250, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb250, 4), (const, 0x40000000, 4) | inferred |
| 423 | 0x80401c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x804020 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x804020 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 426 | 0x804020 | (unique, 0x10000689, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 427 | 0x804020 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000689, 8), (const, 0x8, 8) | inferred |
| 428 | 0x804028 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb254, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb254, 4), (const, 0x40000000, 4) | inferred |
| 429 | 0x804028 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 430 | 0x80402c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 431 | 0x804030 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb258, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb258, 4), (const, 0x40000000, 4) | inferred |
| 432 | 0x804030 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x804034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 434 | 0x804038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 435 | 0x80403c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 436 | 0x804070 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x100008b6, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x100008b6, 8), ... | inferred |
| 437 | 0x804070 | (stack, 0xfffffffffffffee8, 8) = indirect((unique, 0x100001c6, 8), (const, 0x307, 4)) | (stack, 0xfffffffffffffee8, 8) | (unique, 0x100001c6, 8), (const, 0x307, 4) | inferred |
| 438 | 0x804070 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x5000, 4), (const, 0x307, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5000, 4), (const, 0x307, 4) | inferred |
| 439 | 0x804070 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x307, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x307, 4) | inferred |
| 440 | 0x804070 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0x307, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0x307, 4) | inferred |
| 441 | 0x804070 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5040, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5040, 4), (const, 0x307, 4) | inferred |
| 442 | 0x804070 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x307, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x307, 4) | inferred |
| 443 | 0x804070 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x307, 4) | inferred |
| 444 | 0x804070 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x307, 4) | inferred |
| 445 | 0x804070 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5020, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (const, 0x307, 4) | inferred |
| 446 | 0x804070 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x307, 4) | inferred |
| 447 | 0x804070 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x307, 4) | inferred |
| 448 | 0x804070 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000861, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000861, 4), (const, 0x307, 4) | inferred |
| 449 | 0x804070 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x307, 4) | inferred |
| 450 | 0x804070 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x307, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x307, 4) | inferred |
| 451 | 0x804070 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x307, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x307, 4) | inferred |
| 452 | 0x804070 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x307, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x307, 4) | inferred |
| 453 | 0x804070 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x307, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x307, 4) | inferred |
| 454 | 0x804070 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x307, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x307, 4) | inferred |
| 455 | 0x804070 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x307, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x307, 4) | inferred |
| 456 | 0x804070 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x307, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x307, 4) | inferred |
| 457 | 0x804070 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x307, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x307, 4) | inferred |
| 458 | 0x804070 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x307, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x307, 4) | inferred |
| 459 | 0x804070 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x307, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x307, 4) | inferred |
| 460 | 0x804070 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x307, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x307, 4) | inferred |
| 461 | 0x804070 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x307, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x307, 4) | inferred |
| 462 | 0x804070 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x307, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x307, 4) | inferred |
| 463 | 0x804070 | (unique, 0x10000861, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000861, 4) | (register, 0x5000, 4) | inferred |
| 464 | 0x804070 | (unique, 0x100008b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b6, 8) | (unique, 0x23700, 8) | inferred |
| 465 | 0x804074 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 466 | 0x804074 | if ((unique, 0x30c00, 1)) goto (ram, 0x804088, 1) |  | (ram, 0x804088, 1), (unique, 0x30c00, 1) | inferred |
| 467 | 0x80407c | (unique, 0x100004f1, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100004f1, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 468 | 0x80407c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 469 | 0x80407c | (unique, 0x100008be, 8) = ptradd((unique, 0x100004f9, 8), (unique, 0x10000196, 8), (const, 0x1, 8)) | (unique, 0x100008be, 8) | (unique, 0x100004f9, 8), (unique, 0x10000196, 8), (const, 0x1, 8) | inferred |
| 470 | 0x80407c | (unique, 0x24100, 8) = cast((unique, 0x100008be, 8)) | (unique, 0x24100, 8) | (unique, 0x100008be, 8) | inferred |
| 471 | 0x804080 | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (stack, 0xffffffffffffff08, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 472 | 0x804084 | if ((register, 0x108, 1)) goto (ram, 0x80409c, 1) |  | (ram, 0x80409c, 1), (register, 0x108, 1) | inferred |
| 473 | 0x80408c | (unique, 0x10000511, 8) = (unique, 0x10000196, 8) + (const, 0x584, 8) | (unique, 0x10000511, 8) | (unique, 0x10000196, 8), (const, 0x584, 8) | exact |
| 474 | 0x80408c | (unique, 0x10000519, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000519, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 475 | 0x80408c | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 476 | 0x80408c | (unique, 0x23700, 8) = ptradd((unique, 0x10000521, 8), (unique, 0x10000511, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000521, 8), (unique, 0x10000511, 8), (const, 0x1, 8) | inferred |
| 477 | 0x804090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100008c6, 8) | exact |
| 478 | 0x804090 | (unique, 0x100008c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c6, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x804094 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000000000, 8) | inferred |
| 480 | 0x804098 | *((unique, 0x100008ce, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100008ce, 8), (register, 0x4048, 8) | exact |
| 481 | 0x804098 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x333, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x333, 4) | inferred |
| 482 | 0x804098 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x333, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x333, 4) | inferred |
| 483 | 0x804098 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x333, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x333, 4) | inferred |
| 484 | 0x804098 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x333, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x333, 4) | inferred |
| 485 | 0x804098 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x333, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x333, 4) | inferred |
| 486 | 0x804098 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x333, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x333, 4) | inferred |
| 487 | 0x804098 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x333, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x333, 4) | inferred |
| 488 | 0x804098 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x333, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x333, 4) | inferred |
| 489 | 0x804098 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x333, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x333, 4) | inferred |
| 490 | 0x804098 | (ram, 0xe2b028, 1) = indirect((ram, 0xe2b028, 1), (const, 0x333, 4)) | (ram, 0xe2b028, 1) | (ram, 0xe2b028, 1), (const, 0x333, 4) | inferred |
| 491 | 0x804098 | (ram, 0xe2b029, 1) = indirect((ram, 0xe2b029, 1), (const, 0x333, 4)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1), (const, 0x333, 4) | inferred |
| 492 | 0x804098 | (ram, 0xe2b02c, 4) = indirect((ram, 0xe2b02c, 4), (const, 0x333, 4)) | (ram, 0xe2b02c, 4) | (ram, 0xe2b02c, 4), (const, 0x333, 4) | inferred |
| 493 | 0x804098 | (unique, 0x100008ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ce, 8) | (unique, 0x23700, 8) | inferred |
| 494 | 0x80409c | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (st... | inferred |
| 495 | 0x80409c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 496 | 0x80409c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 497 | 0x80409c | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (st... | inferred |
| 498 | 0x80409c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 499 | 0x80409c | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined1 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined1 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 49 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x803d80\n0x803dac"]
    BB1["Block 1\n0x803db0\n0x803dcc"]
    BB2["Block 2\n0x803dd0\n0x803dd0"]
    BB3["Block 3\n0x803dd4\n0x803df4"]
    BB4["Block 4\n0x8042a4\n0x8042a4"]
    BB5["Block 5\n0x803df8\n0x803e44"]
    BB6["Block 6\n0x803e48\n0x803e80"]
    BB7["Block 7\n0x803e84\n0x803e8c"]
    BB8["Block 8\n0x803e90\n0x803e98"]
    BB9["Block 9\n0x803e9c\n0x803eb4"]
    BB10["Block 10\n0x803eb4\n0x803eb4"]
    BB11["Block 11\n0x803eb4\n0x803ec0"]
    BB12["Block 12\n0x803ec0\n0x803ec0"]
    BB13["Block 13\n0x803ec0\n0x803ef4"]
    BB14["Block 14\n0x803ef8\n0x803f24"]
    BB15["Block 15\n0x803f28\n0x803f3c"]
    BB16["Block 16\n0x803f40\n0x803f48"]
    BB17["Block 17\n0x803f4c\n0x803f60"]
    BB18["Block 18\n0x803f64\n0x803f6c"]
    BB19["Block 19\n0x803f70\n0x803f88"]
    BB20["Block 20\n0x803f88\n0x803f88"]
    BB21["Block 21\n0x803f88\n0x803ffc"]
    BB22["Block 22\n0x803ffc\n0x803ffc"]
    BB23["Block 23\n0x803ffc\n0x804074"]
    BB24["Block 24\n0x804078\n0x804084"]
    BB25["Block 25\n0x804088\n0x804098"]
    BB26["Block 26\n0x80409c\n0x8040a8"]
    BB27["Block 27\n0x8040ac\n0x8040bc"]
    BB28["Block 28\n0x8040c0\n0x8040f8"]
    BB29["Block 29\n0x8040fc\n0x804104"]
    BB30["Block 30\n0x804108\n0x804110"]
    BB31["Block 31\n0x804114\n0x804124"]
    BB32["Block 32\n0x804124\n0x804124"]
    BB33["Block 33\n0x804124\n0x804144"]
    BB34["Block 34\n0x804144\n0x804144"]
    BB35["Block 35\n0x804144\n0x80417c"]
    BB36["Block 36\n0x804180\n0x80419c"]
    BB37["Block 37\n0x8041a0\n0x8041b4"]
    BB38["Block 38\n0x8041b8\n0x8041c0"]
    BB39["Block 39\n0x8041c4\n0x8041d8"]
    BB40["Block 40\n0x8041dc\n0x8041e4"]
    BB41["Block 41\n0x8041e8\n0x804200"]
    BB42["Block 42\n0x804200\n0x804200"]
    BB43["Block 43\n0x804200\n0x804268"]
    BB44["Block 44\n0x80426c\n0x804278"]
    BB45["Block 45\n0x80427c\n0x804288"]
    BB46["Block 46\n0x80428c\n0x804298"]
    BB47["Block 47\n0x80429c\n0x8042a0"]
    BB48["Block 48\n0x8042a8\n0x8042d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB48
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB7
    BB27 -->|"branch false"| BB47
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB46
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB29
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803d80 | 0x803dac | 0 | 2 |
| 1 | 0x803db0 | 0x803dcc | 1 | 2 |
| 2 | 0x803dd0 | 0x803dd0 | 1 | 1 |
| 3 | 0x803dd4 | 0x803df4 | 3 | 2 |
| 4 | 0x8042a4 | 0x8042a4 | 1 | 1 |
| 5 | 0x803df8 | 0x803e44 | 1 | 2 |
| 6 | 0x803e48 | 0x803e80 | 1 | 1 |
| 7 | 0x803e84 | 0x803e8c | 2 | 2 |
| 8 | 0x803e90 | 0x803e98 | 1 | 2 |
| 9 | 0x803e9c | 0x803eb4 | 1 | 2 |
| 10 | 0x803eb4 | 0x803eb4 | 1 | 1 |
| 11 | 0x803eb4 | 0x803ec0 | 2 | 2 |
| 12 | 0x803ec0 | 0x803ec0 | 1 | 1 |
| 13 | 0x803ec0 | 0x803ef4 | 2 | 2 |
| 14 | 0x803ef8 | 0x803f24 | 1 | 2 |
| 15 | 0x803f28 | 0x803f3c | 1 | 2 |
| 16 | 0x803f40 | 0x803f48 | 1 | 2 |
| 17 | 0x803f4c | 0x803f60 | 1 | 2 |
| 18 | 0x803f64 | 0x803f6c | 1 | 2 |
| 19 | 0x803f70 | 0x803f88 | 1 | 2 |
| 20 | 0x803f88 | 0x803f88 | 1 | 1 |
| 21 | 0x803f88 | 0x803ffc | 2 | 2 |
| 22 | 0x803ffc | 0x803ffc | 1 | 1 |
| 23 | 0x803ffc | 0x804074 | 2 | 2 |
| 24 | 0x804078 | 0x804084 | 1 | 2 |
| 25 | 0x804088 | 0x804098 | 2 | 1 |
| 26 | 0x80409c | 0x8040a8 | 10 | 2 |
| 27 | 0x8040ac | 0x8040bc | 2 | 2 |
| 28 | 0x8040c0 | 0x8040f8 | 1 | 1 |
| 29 | 0x8040fc | 0x804104 | 2 | 2 |
| 30 | 0x804108 | 0x804110 | 1 | 2 |
| 31 | 0x804114 | 0x804124 | 1 | 2 |
| 32 | 0x804124 | 0x804124 | 1 | 1 |
| 33 | 0x804124 | 0x804144 | 2 | 2 |
| 34 | 0x804144 | 0x804144 | 1 | 1 |
| 35 | 0x804144 | 0x80417c | 2 | 2 |
| 36 | 0x804180 | 0x80419c | 1 | 2 |
| 37 | 0x8041a0 | 0x8041b4 | 1 | 2 |
| 38 | 0x8041b8 | 0x8041c0 | 1 | 2 |
| 39 | 0x8041c4 | 0x8041d8 | 1 | 2 |
| 40 | 0x8041dc | 0x8041e4 | 1 | 2 |
| 41 | 0x8041e8 | 0x804200 | 1 | 2 |
| 42 | 0x804200 | 0x804200 | 1 | 1 |
| 43 | 0x804200 | 0x804268 | 2 | 2 |
| 44 | 0x80426c | 0x804278 | 1 | 2 |
| 45 | 0x80427c | 0x804288 | 2 | 1 |
| 46 | 0x80428c | 0x804298 | 10 | 2 |
| 47 | 0x80429c | 0x8042a0 | 2 | 1 |
| 48 | 0x8042a8 | 0x8042d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x803d80\n0x803daf"]
    BB1["Block 1\n0x803db0\n0x803dcf"]
    BB2["Block 2\n0x803dd0\n0x803dd3"]
    BB3["Block 3\n0x803dd4\n0x803df7"]
    BB4["Block 4\n0x803df8\n0x803e47"]
    BB5["Block 5\n0x803e48\n0x803e83"]
    BB6["Block 6\n0x803e84\n0x803e8f"]
    BB7["Block 7\n0x803e90\n0x803e9b"]
    BB8["Block 8\n0x803e9c\n0x803ef7"]
    BB9["Block 9\n0x803ef8\n0x803f27"]
    BB10["Block 10\n0x803f28\n0x803f3f"]
    BB11["Block 11\n0x803f40\n0x803f4b"]
    BB12["Block 12\n0x803f4c\n0x803f63"]
    BB13["Block 13\n0x803f64\n0x803f6f"]
    BB14["Block 14\n0x803f70\n0x804077"]
    BB15["Block 15\n0x804078\n0x804087"]
    BB16["Block 16\n0x804088\n0x80409b"]
    BB17["Block 17\n0x80409c\n0x8040ab"]
    BB18["Block 18\n0x8040ac\n0x8040bf"]
    BB19["Block 19\n0x8040c0\n0x8040fb"]
    BB20["Block 20\n0x8040fc\n0x804107"]
    BB21["Block 21\n0x804108\n0x804113"]
    BB22["Block 22\n0x804114\n0x80417f"]
    BB23["Block 23\n0x804180\n0x80419f"]
    BB24["Block 24\n0x8041a0\n0x8041b7"]
    BB25["Block 25\n0x8041b8\n0x8041c3"]
    BB26["Block 26\n0x8041c4\n0x8041db"]
    BB27["Block 27\n0x8041dc\n0x8041e7"]
    BB28["Block 28\n0x8041e8\n0x80426b"]
    BB29["Block 29\n0x80426c\n0x80427b"]
    BB30["Block 30\n0x80427c\n0x80428b"]
    BB31["Block 31\n0x80428c\n0x80429b"]
    BB32["Block 32\n0x80429c\n0x8042a3"]
    BB33["Block 33\n0x8042a4\n0x8042a7"]
    BB34["Block 34\n0x8042a8\n0x8042d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB33
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB20
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x803d80 | 0x803daf | 12 |
| 1 | 0x803db0 | 0x803dcf | 8 |
| 2 | 0x803dd0 | 0x803dd3 | 1 |
| 3 | 0x803dd4 | 0x803df7 | 9 |
| 4 | 0x803df8 | 0x803e47 | 20 |
| 5 | 0x803e48 | 0x803e83 | 15 |
| 6 | 0x803e84 | 0x803e8f | 3 |
| 7 | 0x803e90 | 0x803e9b | 3 |
| 8 | 0x803e9c | 0x803ef7 | 23 |
| 9 | 0x803ef8 | 0x803f27 | 12 |
| 10 | 0x803f28 | 0x803f3f | 6 |
| 11 | 0x803f40 | 0x803f4b | 3 |
| 12 | 0x803f4c | 0x803f63 | 6 |
| 13 | 0x803f64 | 0x803f6f | 3 |
| 14 | 0x803f70 | 0x804077 | 66 |
| 15 | 0x804078 | 0x804087 | 4 |
| 16 | 0x804088 | 0x80409b | 5 |
| 17 | 0x80409c | 0x8040ab | 4 |
| 18 | 0x8040ac | 0x8040bf | 5 |
| 19 | 0x8040c0 | 0x8040fb | 15 |
| 20 | 0x8040fc | 0x804107 | 3 |
| 21 | 0x804108 | 0x804113 | 3 |
| 22 | 0x804114 | 0x80417f | 27 |
| 23 | 0x804180 | 0x80419f | 8 |
| 24 | 0x8041a0 | 0x8041b7 | 6 |
| 25 | 0x8041b8 | 0x8041c3 | 3 |
| 26 | 0x8041c4 | 0x8041db | 6 |
| 27 | 0x8041dc | 0x8041e7 | 3 |
| 28 | 0x8041e8 | 0x80426b | 33 |
| 29 | 0x80426c | 0x80427b | 4 |
| 30 | 0x80427c | 0x80428b | 4 |
| 31 | 0x80428c | 0x80429b | 4 |
| 32 | 0x80429c | 0x8042a3 | 2 |
| 33 | 0x8042a4 | 0x8042a7 | 1 |
| 34 | 0x8042a8 | 0x8042d3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 7 | 8 |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 23 | 24 |
| 23 | 25 |
| 27 | 28 |
| 29 | 30 |
| 30 | 31 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 43 | 44 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cameraPos | CVector * |
| parameter | pEntity | CEntity * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (ram, 0x32bcd0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0x100008ce, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0x1000092f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakePhotograph["TakePhotograph"]
    Fire_caller["Fire"]
    Fire_caller --> TakePhotograph
    CreateFxSystem_callee["CreateFxSystem"]
    TakePhotograph -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    TakePhotograph -->|"call"| PlayAndKill_callee
    PictureTaken_callee["PictureTaken"]
    TakePhotograph -->|"call"| PictureTaken_callee
    IncrementStat_callee["IncrementStat"]
    TakePhotograph -->|"call"| IncrementStat_callee
    GetBonePosition_callee["GetBonePosition"]
    TakePhotograph -->|"call"| GetBonePosition_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    TakePhotograph -->|"call"| CalcScreenCoors_callee
    Normalise_callee["Normalise"]
    TakePhotograph -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    TakePhotograph -->|"call"| ProcessLineOfSight_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    TakePhotograph -->|"call"| CalcScreenCoors_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    TakePhotograph -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fire` | `CWeapon` | `0x800c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x803dc8` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x803dd0` | No | Yes | PlayAndKill |
| `PictureTaken` | `CPickups` | `0x32bcd0` | `0x803df8` | No | Yes | PictureTaken |
| `IncrementStat` | `CStats` | `0x324570` | `0x803e30` | No | Yes | IncrementStat |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x803f04` | No | Yes | GetBonePosition |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x803f20` | No | Yes | CalcScreenCoors |
| `Normalise` | `CVector` | `0x32b8a0` | `0x803fac` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x804070` | No | Yes | ProcessLineOfSight |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x804198` | No | Yes | CalcScreenCoors |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x804264` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b00` | — | — | INDIRECTION | No | Yes |
| `0x9100f8` | — | — | DATA | No | Yes |
| `0x8010ec` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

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

