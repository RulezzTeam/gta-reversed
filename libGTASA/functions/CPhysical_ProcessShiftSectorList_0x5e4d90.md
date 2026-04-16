# Function: `ProcessShiftSectorList`

> **Qualified Name:** `CPhysical::ProcessShiftSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4d90` |
| **Signature** | `bool ProcessShiftSectorList(CPhysical * this, Int32 x, Int32 y)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 359 |
| **Body Range** | `0x5e4d90` .. `0x5e532b` |

## Function Metadata

**Comment:**

Physical.cpp:4890
DWARF DIE: a1df2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessShiftSectorList(CPhysical * this, Int32 x, Int32 y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e4d90
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ProcessShiftSectorList(CPhysical * this, Int32 x, Int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x331810 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsTouching @ 0x31d990 | CEntity
 * CALLEE: DoesNotCollideWithFlyers @ 0x3317e0 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: int | int
 * TYPE: CSector * | CSector
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: ulong | ulong
 * TYPE: float * | float
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPhysical * | CPhysical
 * TYPE: byte | byte
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: char[4] | char[4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:4890
   DWARF DIE: a1df2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessShiftSectorList(CPhysical * this, Int32 x, Int32 y) */

bool __thiscall CPhysical::ProcessShiftSectorList(CPhysical *this,Int32 x,Int32 y)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CSimpleTransform *pCVar5;
  CPhysical *this_00;
  CPhysicalFlags CVar6;
  CEntityInfo CVar7;
  bool bVar8;
  uint uVar9;
  ulong uVar10;
  float *pfVar11;
  CEntity *pCVar12;
  CMatrix *pCVar13;
  int iVar14;
  int iVar15;
  CSector *pCVar16;
  CPtrNode *pCVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector CStack_638;
  undefined1[4] local_628 [4];
  undefined1[4] local_624 [4];
  undefined1[20] auStack_620 [20];
  float afStack_60c [347];
  char local_98 [4];
  char local_94 [4];
  
                    /* Unresolved local var: float SHIFT_DEPTH_MULT@[???]
                       Unresolved local var: float SHIFT_DOWN_DEPTH_MULT@[???]
                       Unresolved local var: float TEST_ADD_SPEED_IN_DIRN_SHIFT@[???]
                       Unresolved local var: CColPoint[32] aColPoints@[DW_OP_breg31(sp): +64]
                       Unresolved local var: bool bSkipTest@[???]
                       Unresolved local var: bool bApplyShift@[???]
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CVector centre@[???]
                       Unresolved local var: float radius@[???]
                       Unresolved local var: CPtrList * pList@[???]
                       Unresolved local var: float fDeepestCol@[???]
                       Unresolved local var: uint32 nNumNormals@[???]
                       Unresolved local var: bool bForceBuildingCol@[???]
                       Unresolved local var: bool bForceSoftCollision@[???]
                       Unresolved local var: bool bTreatAsBuilding@[???]
                       Unresolved local var: bool bSwitchOffCol@[???]
                       Unresolved local var: CVector vecShiftIncrement@[???]
                       Unresolved local var: CVector vecAveNormal@[???]
                       Unresolved local var: CEntity * pBoatToRedoProcessEntityCol@[???]
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???] */
  local_94[0] = '\0';
  local_98[0] = '\0';
  local_624[0] = 0;
  local_628[0] = 0;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar21 = (CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel->
           super_CBoundingBox).m_sphereBound.m_fRadius;
  CEntity::GetBoundCentre(&this->super_CEntity,&CStack_638);
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
  uVar3 = x & (x >> 0x1f ^ 0xffffffffU);
  uVar4 = y & (y >> 0x1f ^ 0xffffffffU);
  if (0x76 < (int)uVar3) {
    uVar3 = 0x77;
  }
  if (0x76 < (int)uVar4) {
    uVar4 = 0x77;
  }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  uVar2 = x & 0xfU | (y & 0xfU) << 4;
  iVar15 = 0;
  pCVar16 = (CSector *)0x0;
  iVar14 = 4;
  fVar22 = 0.0;
  fVar23 = 0.0;
  fVar24 = 0.0;
  fVar18 = 0.0;
  do {
    switch(iVar14) {
    case 0:
      goto switchD_005e4eb4_caseD_0;
    case 1:
      pCVar16 = CWorld::ms_aSectors + (uVar3 + uVar4 * 0x78);
      break;
    case 2:
      pCVar16 = (CSector *)(CWorld::ms_aRepeatSectors + uVar2);
      break;
    case 3:
      pCVar16 = (CSector *)(CWorld::ms_aRepeatSectors[uVar2].m_ptrListArray + 1);
      break;
    case 4:
      pCVar16 = (CSector *)(CWorld::ms_aRepeatSectors[uVar2].m_ptrListArray + 2);
    }
    pCVar17 = (pCVar16->m_buildingPtrListArray).super_CPtrList.m_pHead;
    iVar14 = iVar14 + -1;
    while (pCVar17 != (CPtrNode *)0x0) {
      this_00 = pCVar17->m_pVoid;
      pCVar17 = pCVar17->m_pNext;
      local_98[0] = '\0';
      local_94[0] = '\0';
      CVar7 = (this_00->super_CEntity).m_info;
      bVar1 = (byte)CVar7 & 7;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((bVar1 == 1) || ((bVar1 == 4 && ((*(byte *)&this_00->m_nPhysicalFlags >> 2 & 1) != 0))))
         || ((((byte)(this->super_CEntity).m_info & 7) == 3 &&
             (((((byte)CVar7 & 7) == 4 &&
               (((ulong)(this_00->super_CEntity).m_nFlags & 0x40004) != 0)) &&
              ((*(byte *)&this_00[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                          super_RwV3d.y >> 6 & 1) == 0)))))) {
        bVar1 = 1;
      }
      else {
        bVar1 = 0;
      }
                    /* Begin: inline bool GetHasHitWall(CEntity * this) */
      if (((this_00 != this) &&
          ((this_00->super_CEntity).m_nScanCode != CWorld::ms_nCurrentScanCode)) &&
         ((((ulong)(this_00->super_CEntity).m_nFlags & 1) != 0 &&
          (((bool)(bVar1 | ((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) &&
           (bVar8 = CEntity::GetIsTouching(&this_00->super_CEntity,&CStack_638,fVar21), bVar8))))))
      {
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
        if (((byte)(this_00->super_CEntity).m_info & 7) == 1) {
          local_98[0] = '\0';
          CVar6 = this->m_nPhysicalFlags;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
          if (((((uint)CVar6 >> 2 & 1) != 0) &&
              ((((byte)(this->super_CEntity).m_info & 7) != 2 ||
               (*(int *)&this[4].m_listEntryInfo.m_pHead == 6)))) ||
             (((pCVar12 = this->m_pAttachToEntity, pCVar12 != (CEntity *)0x0 &&
               (((byte)(((byte)pCVar12->m_info & 7) - 2) < 3 &&
                ((*(byte *)((long)&pCVar12[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0)
                ))) || ((((CPhysical *)this->m_pNOCollisionVehicle == this_00 ||
                         (((uint)CVar6 & 0x82) == 0x80)) ||
                        (((((uint)CVar6 >> 0x18 & 1) != 0 &&
                          ((byte)((byte)(this->super_CEntity).m_info >> 3 | 8) != 8)) &&
                         (bVar8 = CEntity::DoesNotCollideWithFlyers(&this_00->super_CEntity), bVar8)
                         ))))))) {
            local_94[0] = '\x01';
          }
        }
        else {
          (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x10])
                    (this,this_00,1,local_94,local_98,local_628,local_624);
        }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)(this->super_CEntity).m_info & 7) == 3) {
          this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x1000);
        }
        if (local_94[0] == '\0' && local_98[0] == '\0') {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: lexical_block_3_1_0
                       Unresolved local var: int32 nNoOfCollisions@[???] */
          (this_00->super_CEntity).m_nScanCode = CWorld::ms_nCurrentScanCode;
          uVar9 = (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x17])
                            (this,this_00,auStack_620);
          if (0 < (int)uVar9) {
            uVar10 = (ulong)uVar9;
            pfVar11 = afStack_60c;
            fVar19 = fVar18;
            do {
                    /* Begin: lexical_block_3_1_0_2
                       Unresolved local var: int32 i@[???] */
              fVar18 = pfVar11[5];
              if ((fVar18 <= 0.0) || (*(byte *)(pfVar11 + 4) - 0xd < 4)) {
LAB_005e4fb8:
                fVar18 = fVar19;
              }
              else {
                iVar15 = iVar15 + 1;
                bVar1 = (byte)(this->super_CEntity).m_info & 7;
                if (bVar1 == 3) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                  if (((((byte)(this_00->super_CEntity).m_info & 7) != 4) ||
                      ((*(byte *)&this_00->m_nPhysicalFlags >> 5 & 1) == 0)) ||
                     (ABS(pfVar11[1]) <= 0.1)) goto LAB_005e4f9c;
                  goto LAB_005e4fb8;
                }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                if (((bVar1 != 2) || (((byte)(this_00->super_CEntity).m_info & 7) != 3)) ||
                   (0.0 <= pfVar11[1])) {
LAB_005e4f9c:
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                  fVar20 = pfVar11[1];
                }
                else {
                    /* Begin: inline CVector operator*(CVector * v1, CVector * v2) */
                  fVar20 = pfVar11[1] * 0.0;
                }
                fVar24 = fVar24 + fVar20;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                fVar23 = fVar23 + *pfVar11;
                fVar22 = fVar22 + pfVar11[-1];
                if (fVar18 <= fVar19) goto LAB_005e4fb8;
              }
              uVar10 = uVar10 - 1;
              pfVar11 = pfVar11 + 0xb;
              fVar19 = fVar18;
            } while (uVar10 != 0);
          }
        }
      }
    }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CPtrNode * pNode@[???] */
    pCVar16 = (CSector *)&pCVar16->m_dummyPtrListArray;
  } while( true );
switchD_005e4eb4_caseD_0:
  if (iVar15 == 0) {
    return false;
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: float fMagnitudeOfAverage@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar21 = SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24);
  if (1.0 < fVar21) {
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
    fVar21 = 1.0 / fVar21;
    fVar22 = fVar22 * fVar21;
    fVar23 = fVar23 * fVar21;
    fVar24 = fVar24 * fVar21;
  }
  if (-0.5 <= fVar24) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(this->super_CEntity).m_info & 7) == 3) {
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar21 = (float)NEON_fminnm(fVar18 * 1.5,0x3e99999a);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar19 = fVar21 * fVar22;
      fVar20 = fVar21 * fVar23;
      fVar21 = fVar21 * fVar24;
      goto LAB_005e5258;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar21 = 1.5;
  }
  else {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar21 = 0.75;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar19 = fVar18 * fVar22 * fVar21;
  fVar20 = fVar18 * fVar23 * fVar21;
  fVar21 = fVar18 * fVar24 * fVar21;
LAB_005e5258:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (this->super_CEntity).super_CPlaceable.m_pMat;
  pCVar5 = &(this->super_CEntity).super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar5 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar19 = fVar19 + (pCVar5->m_translate).super_RwV3d.x;
  fVar20 = fVar20 + (pCVar5->m_translate).super_RwV3d.y;
  fVar21 = fVar21 + (pCVar5->m_translate).super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.x = fVar19;
    (this->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.y = fVar20;
    (this->super_CEntity).super_CPlaceable.m_transform.m_translate.super_RwV3d.z = fVar21;
  }
  else {
    pCVar13->tx = fVar19;
    ((this->super_CEntity).super_CPlaceable.m_pMat)->ty = fVar20;
    ((this->super_CEntity).super_CPlaceable.m_pMat)->tz = fVar21;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)(this->super_CEntity).m_info & 7) == 2) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar18 = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar19 = (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar21 = CTimer::ms_fTimeStep * fVar23 * 0.008;
    fVar23 = CTimer::ms_fTimeStep * fVar24 * 0.008;
    (this->m_vecMoveSpeed).super_RwV3d.x =
         (this->m_vecMoveSpeed).super_RwV3d.x + CTimer::ms_fTimeStep * fVar22 * 0.008;
    (this->m_vecMoveSpeed).super_RwV3d.y = fVar18 + fVar21;
    (this->m_vecMoveSpeed).super_RwV3d.z = fVar19 + fVar23;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e4dc4` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5e4dc8` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5e4dcc` | **COPY** | `(stack, 0xfffffffffffff9dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5e4dd0` | **COPY** | `(stack, 0xfffffffffffff9d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5e4dd8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5e4dd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5e4dd8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e4dd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000210, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e4de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e4dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5e4dec` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e4dec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5e4df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5e4df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e4df4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5e4df4` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e4df4` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x10000886, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e4df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000896, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e4df8` | **CALL** | `` | `(ram, 0x331810, 8), (unique, 0x100009bc, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x5e4df8` | **INDIRECT** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5e4df8` | **INDIRECT** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5e4df8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5e4df8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5e4df8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5e4df8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e4dfc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x5e4dfc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 28 | `0x5e4dfc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 29 | `0x5e4e04` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4010, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 30 | `0x5e4e04` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 31 | `0x5e4e04` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4010, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 32 | `0x5e4e14` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100009c4, 4)` | Signed integer less-than (<) |
| 33 | `0x5e4e14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5e4e14` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 35 | `0x5e4e14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5e4e14` | **CAST** | `(unique, 0x100009c4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 37 | `0x5e4e28` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100009c8, 4)` | Signed integer less-than (<) |
| 38 | `0x5e4e28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5e4e28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 40 | `0x5e4e28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5e4e28` | **CAST** | `(unique, 0x100009c8, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 42 | `0x5e4e30` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 43 | `0x5e4e30` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 44 | `0x5e4e38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 45 | `0x5e4e48` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000055, 4)` | Bitwise OR |
| 46 | `0x5e4e48` | **INT_LEFT** | `(unique, 0x10000055, 4)` | `(unique, 0x100001a7, 4), (const, 0x4, 4)` | Left bit shift |
| 47 | `0x5e4e48` | **INT_AND** | `(unique, 0x100001a7, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Bitwise AND |
| 48 | `0x5e4e50` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e4e50` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(unique, 0x100001e8, 8), (unique, 0x10000944, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5e4e50` | **INT_ZEXT** | `(unique, 0x10000944, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5e4e50` | **INT_ZEXT** | `(unique, 0x1000094c, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x5e4e50` | **INT_ZEXT** | `(unique, 0x10000954, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5e4e50` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100009cc, 8)` | Type cast without changing bit representation |
| 54 | `0x5e4e58` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x5e4e5c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x5e4e60` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 57 | `0x5e4e6c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x5e4e70` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x5e4e74` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5e4e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e4e7c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e4e7c` | **PTRADD** | `(unique, 0x10000810, 8)` | `(unique, 0x100001f0, 8), (unique, 0x1000094c, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5e4e7c` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e4e7c` | **PTRADD** | `(unique, 0x100009d4, 8)` | `(unique, 0x10000818, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5e4e7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 66 | `0x5e4e80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x5e4e80` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e4e80` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001e0, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5e4e84` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e4e84` | **PTRADD** | `(unique, 0x10000830, 8)` | `(unique, 0x10000200, 8), (unique, 0x10000954, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5e4e84` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e4e84` | **PTRADD** | `(unique, 0x100009dc, 8)` | `(unique, 0x10000838, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5e4e84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009dc, 8)` | Type cast without changing bit representation |
| 74 | `0x5e4e88` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5e4e94` | **BRANCH** | `` | `(ram, 0x5e4ea0, 1)` | Unconditional jump to target address |
| 76 | `0x5e4e98` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e4e98` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6a, 8)` | Type cast without changing bit representation |
| 78 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x10000859, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x1000085d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x10000861, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x10000865, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x10000869, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5e4ea0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5e4ea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5e4ea0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5e4ea0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000086f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5e4ea0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000873, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5e4eb4` | **BRANCHIND** | `` | `(register, 0x40a8, 4)` | Indirect (computed) branch; target from register/memory |
| 90 | `0x5e4eb4` | **COPY** | `(unique, 0x10000984, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 91 | `0x5e4ebc` | **BRANCH** | `` | `(ram, 0x5e4ed4, 1)` | Unconditional jump to target address |
| 92 | `0x5e4ebc` | **COPY** | `(unique, 0x100009a4, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 93 | `0x5e4ec4` | **BRANCH** | `` | `(ram, 0x5e4ed4, 1)` | Unconditional jump to target address |
| 94 | `0x5e4ec4` | **COPY** | `(unique, 0x1000099c, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 95 | `0x5e4ecc` | **BRANCH** | `` | `(ram, 0x5e4ed4, 1)` | Unconditional jump to target address |
| 96 | `0x5e4ecc` | **COPY** | `(unique, 0x10000994, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x5e4ed0` | **COPY** | `(unique, 0x1000098c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x5e4ed4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092b, 8)` | Load value from memory address |
| 99 | `0x5e4ed4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000984, 8), (unique, 0x1000098c, 8), (unique, 0x10000994...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5e4ed4` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e4ed4` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e4ed4` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x100008f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e4ed8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x5e4edc` | **INT_NOTEQUAL** | `(unique, 0x10000858, 1)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x5e4edc` | **CBRANCH** | `` | `(ram, 0x5e4fd0, 1), (unique, 0x10000858, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x10000850, 8)` | `(register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x10000859, 4)` | `(register, 0x40b0, 4), (unique, 0x10000859, 4), (unique, 0x10000859, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x1000085d, 4)` | `(register, 0x5120, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x10000861, 4)` | `(register, 0x5140, 4), (unique, 0x10000861, 4), (unique, 0x10000861, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x10000865, 4)` | `(register, 0x5160, 4), (unique, 0x10000865, 4), (unique, 0x10000865, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x10000869, 4)` | `(register, 0x51c0, 4), (unique, 0x10000869, 4), (unique, 0x10000869, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x1000086d, 1)` | `(stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x1000086e, 1)` | `(stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x1000086f, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000086f, 4), (unique, 0x1000086f, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5e4edc` | **MULTIEQUAL** | `(unique, 0x10000873, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000873, 2), (unique, 0x10000873, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5e4eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9e0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e4ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 118 | `0x5e4ef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e4ef8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e4ef8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e4ef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000270, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e4efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fb, 8)` | Load value from memory address |
| 123 | `0x5e4efc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e4efc` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e4efc` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e4f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x5e4f00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5e4f04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 129 | `0x5e4f04` | **INDIRECT** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5e4f04` | **INDIRECT** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5e4f04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5e4f04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5e4f04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5e4f04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5e4f0c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x10000a53, 4)` | Signed integer less-than (<) |
| 136 | `0x5e4f0c` | **CBRANCH** | `` | `(ram, 0x5e5194, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5e4f0c` | **CAST** | `(unique, 0x10000a53, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 138 | `0x5e4f14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x5e4f14` | **COPY** | `(unique, 0x1000097c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 140 | `0x5e4f14` | **COPY** | `(unique, 0x100009b4, 4)` | `(unique, 0x10000869, 4)` | Direct copy/assignment of a value |
| 141 | `0x5e4f18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000097c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000859, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000085d, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000861, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000865, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5e4f18` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100009b4, 4), (unique, 0x100009b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5e4f18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5e4f20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 151 | `0x5e4f20` | **CBRANCH** | `` | `(ram, 0x5e4fb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5e4f24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a57, 8)` | Load value from memory address |
| 153 | `0x5e4f24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5e4f24` | **CAST** | `(unique, 0x10000a57, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 155 | `0x5e4f28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xd, 4)` | Integer subtraction |
| 156 | `0x5e4f28` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x5e4f2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 158 | `0x5e4f30` | **CBRANCH** | `` | `(ram, 0x5e4fb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5e4f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x5e4f34` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5e4f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5e4f38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 163 | `0x5e4f3c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a5f, 1), (const, 0x7, 1)` | Bitwise AND |
| 164 | `0x5e4f3c` | **CAST** | `(unique, 0x10000a5f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 165 | `0x5e4f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 166 | `0x5e4f44` | **CBRANCH** | `` | `(ram, 0x5e4f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5e4f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 168 | `0x5e4f4c` | **CBRANCH** | `` | `(ram, 0x5e4f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5e4f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x5e4f50` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5e4f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5e4f54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a69, 1), (const, 0x7, 1)` | Bitwise AND |
| 173 | `0x5e4f54` | **CAST** | `(unique, 0x10000a69, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 174 | `0x5e4f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 175 | `0x5e4f5c` | **CBRANCH** | `` | `(ram, 0x5e4f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5e4f60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x5e4f60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5e4f64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 179 | `0x5e4f68` | **CBRANCH** | `` | `(ram, 0x5e4f9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5e4f6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 181 | `0x5e4f70` | **BRANCH** | `` | `(ram, 0x5e4fa0, 1)` | Unconditional jump to target address |
| 182 | `0x5e4f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x5e4f74` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5e4f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5e4f78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a60, 1), (const, 0x7, 1)` | Bitwise AND |
| 186 | `0x5e4f78` | **CAST** | `(unique, 0x10000a60, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 187 | `0x5e4f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 188 | `0x5e4f80` | **CBRANCH** | `` | `(ram, 0x5e4f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5e4f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a61, 8)` | Load value from memory address |
| 190 | `0x5e4f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5e4f84` | **CAST** | `(unique, 0x10000a61, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 192 | `0x5e4f88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000198, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x5e4f88` | **CBRANCH** | `` | `(ram, 0x5e4f9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5e4f88` | **INT_RIGHT** | `(unique, 0x10000197, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x5e4f88` | **INT_AND** | `(unique, 0x10000198, 1)` | `(unique, 0x10000197, 1), (const, 0x1, 1)` | Bitwise AND |
| 196 | `0x5e4f8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x5e4f8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x5e4f90` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 199 | `0x5e4f98` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 200 | `0x5e4f98` | **CBRANCH** | `` | `(ram, 0x5e4fb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5e4f9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x5e4f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5e4fa0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 204 | `0x5e4fa0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 205 | `0x5e4fa0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5e4fa0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5e4fa8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 208 | `0x5e4fac` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 209 | `0x5e4fb0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 210 | `0x5e4fb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 211 | `0x5e4fb4` | **CBRANCH** | `` | `(ram, 0x5e4fbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5e4fb4` | **COPY** | `(unique, 0x100009ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 213 | `0x5e4fb8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5e4fb8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5e4fb8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5e4fb8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5e4fb8` | **COPY** | `(unique, 0x100009b0, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 218 | `0x5e4fbc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 219 | `0x5e4fbc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5e4fbc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5e4fbc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5e4fbc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5e4fbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009ac, 4), (unique, 0x100009b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5e4fc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5e4fc8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x5e4fc8` | **CBRANCH** | `` | `(ram, 0x5e4f18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5e4fc8` | **COPY** | `(unique, 0x100009b8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 228 | `0x5e4fd0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000903, 8)` | Load value from memory address |
| 229 | `0x5e4fd0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 230 | `0x5e4fd0` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5e4fd0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000850, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5e4fd4` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x5e4fd8` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 234 | `0x5e4fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x5e4fdc` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e4fdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000320, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e4fe0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009e4, 1), (const, 0x7, 1)` | Bitwise AND |
| 238 | `0x5e4fe0` | **CAST** | `(unique, 0x100009e4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 239 | `0x5e4fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 240 | `0x5e4fe8` | **CBRANCH** | `` | `(ram, 0x5e502c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x5e4fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 242 | `0x5e4ff0` | **CBRANCH** | `` | `(ram, 0x5e4ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5e4ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8)` | Load value from memory address |
| 244 | `0x5e4ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5e4ff4` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 246 | `0x5e4ff8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x5e4ff8` | **CBRANCH** | `` | `(ram, 0x5e502c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x5e4ff8` | **INT_RIGHT** | `(unique, 0x10000199, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x5e4ff8` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x10000199, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x5e4ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x5e4ffc` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5e4ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000340, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5e5000` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009ed, 1), (const, 0x7, 1)` | Bitwise AND |
| 254 | `0x5e5000` | **CAST** | `(unique, 0x100009ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 255 | `0x5e5004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 256 | `0x5e5008` | **CBRANCH** | `` | `(ram, 0x5e503c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5e500c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009ee, 1), (const, 0x7, 1)` | Bitwise AND |
| 258 | `0x5e500c` | **CAST** | `(unique, 0x100009ee, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 259 | `0x5e5010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 260 | `0x5e5014` | **CBRANCH** | `` | `(ram, 0x5e503c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5e5018` | **LOAD** | `(unique, 0x1000095c, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x5e5018` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5e5018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5e501c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100009ef, 8), (const, 0x40004, 8)` | Bitwise AND |
| 265 | `0x5e501c` | **CAST** | `(unique, 0x100009ef, 8)` | `(unique, 0x1000095c, 8)` | Type cast without changing bit representation |
| 266 | `0x5e5020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x5e5020` | **CBRANCH** | `` | `(ram, 0x5e503c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5e5024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009f7, 8)` | Load value from memory address |
| 269 | `0x5e5024` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5e5024` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5e5024` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5e5024` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5e5024` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5e5024` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5e5024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5e5024` | **CAST** | `(unique, 0x100009f7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 277 | `0x5e5028` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 278 | `0x5e5028` | **CBRANCH** | `` | `(ram, 0x5e503c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5e5028` | **INT_RIGHT** | `(unique, 0x1000019b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x5e5028` | **INT_AND** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000019b, 1), (const, 0x1, 1)` | Bitwise AND |
| 281 | `0x5e502c` | **COPY** | `(unique, 0x100001d7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x5e5030` | **INT_NOTEQUAL** | `(unique, 0x100008ee, 1)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 283 | `0x5e5034` | **CBRANCH** | `` | `(ram, 0x5e5048, 1), (unique, 0x100008ee, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5e5034` | **MULTIEQUAL** | `(unique, 0x100008ef, 1)` | `(unique, 0x100001d7, 1), (unique, 0x100001d6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5e503c` | **COPY** | `(unique, 0x100001d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 286 | `0x5e5048` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 287 | `0x5e5048` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5e5048` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5e5050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000873, 2)` | Integer inequality comparison (!=) |
| 290 | `0x5e5054` | **CBRANCH** | `` | `(ram, 0x5e5194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5e5058` | **LOAD** | `(unique, 0x10000964, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x5e5058` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5e5058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5e505c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019d, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x5e505c` | **CBRANCH** | `` | `(ram, 0x5e5194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5e505c` | **INT_AND** | `(unique, 0x1000019d, 1)` | `(unique, 0x100009ff, 8), (const, 0x1, 8)` | Bitwise AND |
| 297 | `0x5e505c` | **CAST** | `(unique, 0x100009ff, 8)` | `(unique, 0x10000964, 8)` | Type cast without changing bit representation |
| 298 | `0x5e5060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x5e5060` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5e5060` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5e5060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000410, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5e5064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000019e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 303 | `0x5e5064` | **INT_AND** | `(unique, 0x1000019e, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 304 | `0x5e506c` | **INT_OR** | `(unique, 0x100001d3, 1)` | `(unique, 0x100008ef, 1), (register, 0x108, 1)` | Bitwise OR |
| 305 | `0x5e5074` | **CBRANCH** | `` | `(ram, 0x5e5194, 1), (unique, 0x10000a07, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5e5074` | **CAST** | `(unique, 0x10000a07, 1)` | `(unique, 0x100001d3, 1)` | Type cast without changing bit representation |
| 307 | `0x5e5078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5e5084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d990, 8), (unique, 0x10000a08, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 309 | `0x5e5084` | **INDIRECT** | `(stack, 0xfffffffffffff9d8, 1)` | `(unique, 0x1000086d, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5e5084` | **INDIRECT** | `(stack, 0xfffffffffffff9dc, 1)` | `(unique, 0x1000086e, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5e5084` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5e5084` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5e5084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000086f, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5e5084` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000873, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5e5084` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x5e5088` | **CBRANCH** | `` | `(ram, 0x5e5194, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5e508c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 318 | `0x5e508c` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5e508c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000430, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5e5090` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a10, 1), (const, 0x7, 1)` | Bitwise AND |
| 321 | `0x5e5090` | **CAST** | `(unique, 0x10000a10, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 322 | `0x5e5094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 323 | `0x5e5098` | **CBRANCH** | `` | `(ram, 0x5e5114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5e509c` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x5e50a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x5e50a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5e50a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a11, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 328 | `0x5e50a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 329 | `0x5e50a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x5e50a4` | **CBRANCH** | `` | `(ram, 0x5e5140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5e50a4` | **CAST** | `(unique, 0x10000a11, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 332 | `0x5e50a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x5e50a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5e50ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x5e50ac` | **CBRANCH** | `` | `(ram, 0x5e50d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5e50b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x5e50b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5e50b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a1e, 1), (const, 0x7, 1)` | Bitwise AND |
| 339 | `0x5e50b4` | **CAST** | `(unique, 0x10000a1e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 340 | `0x5e50b8` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 341 | `0x5e50c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000a1f, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 342 | `0x5e50c4` | **CBRANCH** | `` | `(ram, 0x5e50d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x5e50c4` | **CAST** | `(unique, 0x10000a1f, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 344 | `0x5e50c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 345 | `0x5e50c8` | **PTRADD** | `(unique, 0x10000460, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x5e50c8` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5e50c8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5e50c8` | **INT_ADD** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x4, 8)` | Integer addition |
| 349 | `0x5e50c8` | **CAST** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 350 | `0x5e50c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 351 | `0x5e50cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 352 | `0x5e50cc` | **CBRANCH** | `` | `(ram, 0x5e515c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x5e50cc` | **INT_RIGHT** | `(unique, 0x1000019f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 354 | `0x5e50cc` | **INT_AND** | `(unique, 0x100001a0, 1)` | `(unique, 0x1000019f, 1), (const, 0x1, 1)` | Bitwise AND |
| 355 | `0x5e50d0` | **LOAD** | `(unique, 0x10000a30, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x5e50d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5e50d0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000a30, 8)` | Type cast without changing bit representation |
| 358 | `0x5e50d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 359 | `0x5e50d8` | **CBRANCH** | `` | `(ram, 0x5e515c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5e50e0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000a38, 4), (const, 0x82, 4)` | Bitwise AND |
| 361 | `0x5e50e0` | **CAST** | `(unique, 0x10000a38, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 362 | `0x5e50e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x80, 4)` | Integer equality comparison (==) |
| 363 | `0x5e50e8` | **CBRANCH** | `` | `(ram, 0x5e515c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x5e50ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a3c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 365 | `0x5e50ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 366 | `0x5e50ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 367 | `0x5e50ec` | **CBRANCH** | `` | `(ram, 0x5e5164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5e50ec` | **CAST** | `(unique, 0x10000a3c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 369 | `0x5e50f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x5e50f0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5e50f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000490, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5e50f4` | **INT_RIGHT** | `(unique, 0x100001a1, 1)` | `(unique, 0x10000a40, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x5e50f4` | **CAST** | `(unique, 0x10000a40, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 374 | `0x5e50f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100001a1, 1), (const, 0x8, 1)` | Bitwise OR |
| 375 | `0x5e50fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a41, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 376 | `0x5e50fc` | **CAST** | `(unique, 0x10000a41, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 377 | `0x5e5100` | **CBRANCH** | `` | `(ram, 0x5e5164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5e5108` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3317e0, 8), (unique, 0x10000a42, 8)` | Direct function call |
| 379 | `0x5e5108` | **INDIRECT** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5e5108` | **INDIRECT** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5e5108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5e5108` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5e5108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5e5108` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5e5108` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 386 | `0x5e510c` | **CBRANCH** | `` | `(ram, 0x5e515c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 387 | `0x5e5114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000913, 8)` | Load value from memory address |
| 388 | `0x5e5114` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5e5114` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5e5114` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x100008c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5e511c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5e5120` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5e5124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x5e5124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x5e5128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9d8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5e512c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9dc, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5e5138` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (...` | Indirect (virtual/computed) function call |
| 398 | `0x5e5138` | **INDIRECT** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5e5138` | **INDIRECT** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5e5138` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5e5138` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5e5138` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5e5138` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5e513c` | **BRANCH** | `` | `(ram, 0x5e5164, 1)` | Unconditional jump to target address |
| 405 | `0x5e5140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x5e5140` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5e5140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5e5144` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a15, 1), (const, 0x7, 1)` | Bitwise AND |
| 409 | `0x5e5144` | **CAST** | `(unique, 0x10000a15, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 410 | `0x5e5148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 411 | `0x5e514c` | **CBRANCH** | `` | `(ram, 0x5e515c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x5e5150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8)` | Load value from memory address |
| 413 | `0x5e5150` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x5e5150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e8, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5e5150` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5e5150` | **CAST** | `(unique, 0x10000a16, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 417 | `0x5e5154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 418 | `0x5e5158` | **CBRANCH** | `` | `(ram, 0x5e50a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x5e515c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5e515c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5e515c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5e515c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5e515c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5e5160` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 425 | `0x5e5164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x5e5164` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9d8, 1)` | `(stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5e5164` | **MULTIEQUAL** | `(stack, 0xfffffffffffff9dc, 1)` | `(stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5e5164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5e5164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 1)` | `(stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5e5164` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5e5164` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5e5164` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5e5164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000500, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5e5168` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a4a, 1), (const, 0x7, 1)` | Bitwise AND |
| 435 | `0x5e5168` | **CAST** | `(unique, 0x10000a4a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 436 | `0x5e516c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 437 | `0x5e5170` | **CBRANCH** | `` | `(ram, 0x5e5180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x5e5174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x5e5174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5e5178` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a4b, 4), (const, 0x1000, 4)` | Bitwise OR |
| 441 | `0x5e5178` | **CAST** | `(unique, 0x10000a4b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 442 | `0x5e517c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a4f, 4)` | Store value to memory address |
| 443 | `0x5e517c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5e517c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5e517c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5e517c` | **CAST** | `(unique, 0x10000a4f, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 447 | `0x5e5180` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5e5180` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5e5190` | **CBRANCH** | `` | `(ram, 0x5e4ee8, 1), (unique, 0x1000087b, 1)` | Conditional branch based on boolean condition |
| 450 | `0x5e5190` | **INT_EQUAL** | `(unique, 0x100001ab, 1)` | `(stack, 0xffffffffffffff6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 451 | `0x5e5190` | **INT_EQUAL** | `(unique, 0x100001ac, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 452 | `0x5e5190` | **BOOL_AND** | `(unique, 0x1000087b, 1)` | `(unique, 0x100001ab, 1), (unique, 0x100001ac, 1)` | Boolean AND |
| 453 | `0x5e51a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 454 | `0x5e51a4` | **CBRANCH** | `` | `(ram, 0x5e51f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 455 | `0x5e51a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 456 | `0x5e51ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 457 | `0x5e51ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 458 | `0x5e51b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 459 | `0x5e51b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 460 | `0x5e51b4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 461 | `0x5e51c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 462 | `0x5e51c0` | **CBRANCH** | `` | `(ram, 0x5e51d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5e51c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 464 | `0x5e51c8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 465 | `0x5e51cc` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 466 | `0x5e51d0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 467 | `0x5e51d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5e51d4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5e51d4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5e51d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 471 | `0x5e51dc` | **CBRANCH** | `` | `(ram, 0x5e51fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 472 | `0x5e51e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 473 | `0x5e51e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 474 | `0x5e51e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 475 | `0x5e51ec` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 476 | `0x5e51f0` | **BRANCH** | `` | `(ram, 0x5e524c, 1)` | Unconditional jump to target address |
| 477 | `0x5e51fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x5e51fc` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5e51fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000528, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5e5200` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a72, 1), (const, 0x7, 1)` | Bitwise AND |
| 481 | `0x5e5200` | **CAST** | `(unique, 0x10000a72, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 482 | `0x5e5204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 483 | `0x5e5208` | **CBRANCH** | `` | `(ram, 0x5e523c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x5e5220` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 485 | `0x5e5228` | **CALLOTHER** | `(unique, 0x10000a73, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3e99999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 486 | `0x5e5228` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| 487 | `0x5e522c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 488 | `0x5e5230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 489 | `0x5e5234` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 490 | `0x5e5238` | **BRANCH** | `` | `(ram, 0x5e5258, 1)` | Unconditional jump to target address |
| 491 | `0x5e5248` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 492 | `0x5e524c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 493 | `0x5e524c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5e5250` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 495 | `0x5e5254` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 496 | `0x5e5258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x5e5258` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5e5258` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5e5258` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5e5258` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5e5258` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5e5258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000550, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5e525c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5e525c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5e525c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5e5260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5e5264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 508 | `0x5e5268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x5e5268` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000096c, 8), (unique, 0x10000974, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5e5268` | **COPY** | `(unique, 0x1000096c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 511 | `0x5e5268` | **COPY** | `(unique, 0x10000974, 8)` | `(unique, 0x10000a77, 8)` | Direct copy/assignment of a value |
| 512 | `0x5e5268` | **CAST** | `(unique, 0x10000a77, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 513 | `0x5e526c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091b, 8)` | Load value from memory address |
| 514 | `0x5e526c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 515 | `0x5e526c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5e526c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5e526c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5e526c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5e526c` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5e526c` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5e5270` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x5e5270` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5e5270` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5e5270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5e5274` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 526 | `0x5e5278` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 527 | `0x5e527c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 528 | `0x5e5280` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 529 | `0x5e5280` | **CBRANCH** | `` | `(ram, 0x5e529c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5e5284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5060, 4)` | Store value to memory address |
| 531 | `0x5e5284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5e5284` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5e5288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 534 | `0x5e5288` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5e5288` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5e5288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000608, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5e528c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 538 | `0x5e528c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5e528c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5e528c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5e5290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 542 | `0x5e5290` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5e5290` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5e5290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000638, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5e5294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 546 | `0x5e5294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5e5294` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5e5294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5e5298` | **BRANCH** | `` | `(ram, 0x5e52a4, 1)` | Unconditional jump to target address |
| 550 | `0x5e529c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000923, 8), (register, 0x5060, 4)` | Store value to memory address |
| 551 | `0x5e529c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 552 | `0x5e529c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5e529c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5e529c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5e529c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5e529c` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5e529c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5e529c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5e529c` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5e529c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5e529c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5e529c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5e529c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5e529c` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5e529c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5e529c` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5e529c` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100008d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5e52a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 569 | `0x5e52a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5e52a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5e52a0` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5e52a0` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5e52a0` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5e52a0` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5e52a0` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5e52a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000720, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5e52a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 578 | `0x5e52a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5e52a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5e52a4` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5e52a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000738, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5e52a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a7f, 1), (const, 0x7, 1)` | Bitwise AND |
| 583 | `0x5e52a8` | **CAST** | `(unique, 0x10000a7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 584 | `0x5e52ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 585 | `0x5e52b0` | **CBRANCH** | `` | `(ram, 0x5e52f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 586 | `0x5e52c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008de, 8)` | Load value from memory address |
| 587 | `0x5e52c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 588 | `0x5e52c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5e52c4` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5e52c4` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5e52c4` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5e52c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000770, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5e52c4` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5e52c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x5e52c8` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5e52c8` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5e52c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000798, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5e52d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 599 | `0x5e52dc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 600 | `0x5e52e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 601 | `0x5e52e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 602 | `0x5e52e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 603 | `0x5e52e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 604 | `0x5e52e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 605 | `0x5e52ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 606 | `0x5e52ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 607 | `0x5e52f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 608 | `0x5e52f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 609 | `0x5e52f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5e52f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5e52f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5e52f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5e52f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5e52f0` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5e52f0` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5e52f0` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5e52f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5e52f0` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5e52f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 620 | `0x5e52f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5e52f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5e52f4` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5e52f4` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5e52f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5e52f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5e52f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5e52fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 628 | `0x5e52fc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 629 | `0x5e5328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 630 | `0x5e5328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 631 | `0x5e5328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 632 | `0x5e5328` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 633 | `0x5e5328` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 634 | `0x5e5328` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 635 | `0x5e5328` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 636 | `0x5e5328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| BOOL_AND | Boolean AND |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 316 | 4044 | 3728 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 313 | 4044 | 3731 |
| iVar14 | (register, 0x40a8, 4) | ? | — | 4044 | 4046 | 2 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 759 | 3980 | 3221 |
| iVar15 | (unique, 0x10000859, 4) | ? | — | 3975 | 4882 | 907 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 3978 | 3980 | 2 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 759 | 3978 | 3219 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 1034 | 4882 | 3848 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 3974 | 3975 | 1 |
| iVar15 | (register, 0x40b0, 4) | ? | — | 3977 | 4882 | 905 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 2740 | 4990 | 2250 |
| pCVar16 | (unique, 0x10000984, 8) | ? | — | 2739 | 4943 | 2204 |
| pCVar16 | (unique, 0x1000098c, 8) | ? | — | 2739 | 4944 | 2205 |
| pCVar16 | (unique, 0x10000994, 8) | ? | — | 2739 | 4945 | 2206 |
| pCVar16 | (unique, 0x1000099c, 8) | ? | — | 2739 | 4946 | 2207 |
| pCVar16 | (unique, 0x100009a4, 8) | ? | — | 2739 | 4947 | 2208 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 2739 | 4907 | 2168 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 2740 | 4943 | 2203 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 206 | 2740 | 2534 |
| pCVar17 | (unique, 0x48700, 8) | ? | — | 337 | 4880 | 4543 |
| pCVar17 | (unique, 0x10000850, 8) | ? | — | 318 | 4922 | 4604 |
| pCVar17 | (register, 0x40d8, 8) | ? | — | 315 | 4880 | 4565 |
| uVar10 | (register, 0x4040, 8) | ? | — | 878 | 2516 | 1638 |
| uVar10 | (register, 0x4040, 8) | ? | — | 713 | 2516 | 1803 |
| uVar10 | (register, 0x4040, 8) | ? | — | 878 | 2516 | 1638 |
| pfVar11 | (unique, 0x23700, 8) | ? | — | 2572 | 4712 | 2140 |
| pfVar11 | (unique, 0x1000097c, 8) | ? | — | 2572 | 4942 | 2370 |
| pfVar11 | (register, 0x4048, 8) | ? | — | 839 | 4712 | 3873 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 549 | 4754 | 4205 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1146 | 4792 | 3646 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 541 | 4977 | 4436 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 349 | 4961 | 4612 |
| bVar8 | (register, 0x4000, 1) | ? | — | 513 | 518 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 633 | 638 | 5 |
| uVar9 | (register, 0x4000, 4) | ? | — | 697 | 4984 | 4287 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 108 | 4953 | 4845 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 159 | 1962 | 1803 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 131 | 1962 | 1831 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 114 | 4954 | 4840 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 156 | 1961 | 1805 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 153 | 1961 | 1808 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1963 | 4799 | 2836 |
| pCVar5 | (unique, 0x1000096c, 8) | ? | — | 1963 | 4940 | 2977 |
| pCVar5 | (unique, 0x10000974, 8) | ? | — | 1963 | 4941 | 2978 |
| this_00 | (unique, 0x48400, 8) | ? | — | 335 | 4980 | 4645 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 358 | 4557 | 4199 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 770 | 4541 | 3771 |
| bVar1 | (unique, 0x100001d6, 1) | ? | — | 4671 | 4915 | 244 |
| bVar1 | (unique, 0x100001d7, 1) | ? | — | 4672 | 4915 | 243 |
| bVar1 | (unique, 0x100008ef, 1) | ? | — | 4668 | 4915 | 247 |
| uVar2 | (unique, 0x28400, 4) | ? | — | 186 | 4939 | 4753 |
| x | (register, 0x4008, 4) | ? | — | 105 | 162 | 57 |
| y | (register, 0x4010, 4) | ? | — | 111 | 4221 | 4110 |
| local_624 | (unique, 0x1000086e, 1) | ? | — | 4273 | 4888 | 615 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 70 | 4272 | 4202 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4272 | 4283 | 11 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4283 | 4888 | 605 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4276 | 4888 | 612 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4273 | 4888 | 615 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4275 | 4278 | 3 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4274 | 4278 | 4 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4277 | 4278 | 1 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | ? | — | 4276 | 4888 | 612 |
| local_628 | (unique, 0x1000086d, 1) | ? | — | 4261 | 4887 | 626 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 74 | 4260 | 4186 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4260 | 4271 | 11 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4271 | 4887 | 616 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4264 | 4887 | 623 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4261 | 4887 | 626 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4263 | 4266 | 3 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4262 | 4266 | 4 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4265 | 4266 | 1 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | ? | — | 4264 | 4887 | 623 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 62 | 4308 | 4246 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4308 | 4308 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4312 | 4312 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 347 | 4309 | 3962 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4309 | 4314 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4311 | 4314 | 3 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4310 | 4314 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 953 | 4314 | 3361 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | ? | — | 4222 | 4314 | 92 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 66 | 4296 | 4230 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4296 | 4296 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4300 | 4300 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 343 | 4297 | 3954 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4297 | 4298 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 539 | 4302 | 3763 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4299 | 4302 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4298 | 4302 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4301 | 4302 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 4223 | 4302 | 79 |
| fVar22 | (unique, 0x1000085d, 4) | ? | — | 3989 | 4883 | 894 |
| fVar22 | (register, 0x5120, 4) | ? | — | 3993 | 3995 | 2 |
| fVar22 | (register, 0x5120, 4) | ? | — | 866 | 3993 | 3127 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1109 | 3990 | 2881 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1041 | 4883 | 3842 |
| fVar22 | (register, 0x5120, 4) | ? | — | 3569 | 3989 | 420 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1075 | 3990 | 2915 |
| fVar22 | (register, 0x5120, 4) | ? | — | 3992 | 4883 | 891 |
| fVar22 | (register, 0x5120, 4) | ? | — | 866 | 3995 | 3129 |
| fVar23 | (unique, 0x176400, 4) | ? | — | 1309 | 1310 | 1 |
| fVar23 | (unique, 0x10000861, 4) | ? | — | 4002 | 4884 | 882 |
| fVar23 | (register, 0x5140, 4) | ? | — | 4006 | 4008 | 2 |
| fVar23 | (register, 0x5140, 4) | ? | — | 861 | 4006 | 3145 |
| fVar23 | (register, 0x5140, 4) | ? | — | 1114 | 4003 | 2889 |
| fVar23 | (register, 0x5140, 4) | ? | — | 1036 | 4884 | 3848 |
| fVar23 | (register, 0x5140, 4) | ? | — | 3649 | 4002 | 353 |
| fVar23 | (register, 0x5140, 4) | ? | — | 1080 | 4003 | 2923 |
| fVar23 | (register, 0x5140, 4) | ? | — | 4005 | 4884 | 879 |
| fVar23 | (register, 0x5140, 4) | ? | — | 861 | 4008 | 3147 |
| fVar24 | (unique, 0x10000865, 4) | ? | — | 4015 | 4885 | 870 |
| fVar24 | (register, 0x5160, 4) | ? | — | 4019 | 4021 | 2 |
| fVar24 | (register, 0x5160, 4) | ? | — | 856 | 4019 | 3163 |
| fVar24 | (register, 0x5160, 4) | ? | — | 1119 | 4175 | 3056 |
| fVar24 | (register, 0x5160, 4) | ? | — | 1043 | 4885 | 3842 |
| fVar24 | (register, 0x5160, 4) | ? | — | 3734 | 4015 | 281 |
| fVar24 | (register, 0x5160, 4) | ? | — | 1085 | 4016 | 2931 |
| fVar24 | (register, 0x5160, 4) | ? | — | 4018 | 4885 | 867 |
| fVar24 | (register, 0x5160, 4) | ? | — | 856 | 4021 | 3165 |
| fVar18 | (unique, 0x10000869, 4) | ? | — | 4028 | 4950 | 922 |
| fVar18 | (unique, 0x100009ac, 4) | ? | — | 4034 | 4948 | 914 |
| fVar18 | (unique, 0x100009b0, 4) | ? | — | 4034 | 4949 | 915 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4034 | 4951 | 917 |
| fVar18 | (register, 0x5000, 4) | ? | — | 715 | 4948 | 4233 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1255 | 1308 | 53 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 1109 | 4886 | 3777 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 3902 | 4028 | 126 |
| this | (register, 0x4000, 8) | ? | — | 435 | 4952 | 4517 |
| fVar19 | (unique, 0x100009b4, 4) | ? | — | 4036 | 4950 | 914 |
| fVar19 | (unique, 0x100009b8, 4) | ? | — | 4036 | 4951 | 915 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1193 | 4194 | 3001 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1130 | 4194 | 3064 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1459 | 4194 | 2735 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1193 | 1400 | 207 |
| fVar19 | (register, 0x5080, 4) | ? | — | 1261 | 1310 | 49 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 873 | 4949 | 4076 |
| fVar20 | (register, 0x5020, 4) | ? | — | 856 | 2950 | 2094 |
| fVar20 | (register, 0x5020, 4) | ? | — | 826 | 2950 | 2124 |
| fVar20 | (register, 0x5020, 4) | ? | — | 893 | 2950 | 2057 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1198 | 1402 | 204 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1198 | 2961 | 1763 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1135 | 2961 | 1826 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1464 | 2961 | 1497 |
| fVar21 | (unique, 0x176400, 4) | ? | — | 1307 | 1308 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1070 | 1085 | 15 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1045 | 1070 | 25 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1203 | 1404 | 201 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1203 | 3064 | 1861 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1140 | 3064 | 1924 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1469 | 3064 | 1595 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1459 | 4992 | 3533 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1130 | 3159 | 2029 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1124 | 3159 | 2035 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1490 | 3159 | 1669 |
| fVar21 | (register, 0x5100, 4) | ? | — | 98 | 513 | 415 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef Int32 sdword | 1 |
| y | typedef Int32 sdword | 1 |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar14 | (register, 0x40a8, 4) | 0x5e4ea0 | BRANCHIND@0x5e4eb4, INT_ADD@0x5e4ed8 |
| iVar15 | (unique, 0x10000859, 4) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| iVar15 | (register, 0x40b0, 4) | 0x5e4fb8 | MULTIEQUAL@0x5e4fbc |
| iVar15 | (register, 0x40b0, 4) | 0x5e4f18 | INT_ADD@0x5e4f38, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8 |
| iVar15 | (register, 0x40b0, 4) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc, INT_EQUAL@0x5e51a4 |
| iVar15 | (register, 0x40b0, 4) | 0x5e4fbc | MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4f18 |
| pCVar16 | (register, 0x40b8, 8) | 0x5e4ed4 | PTRSUB@0x5e4ed4, PTRSUB@0x5e4e98 |
| pCVar16 | (register, 0x40b8, 8) | 0x5e4ea0 | COPY@0x5e4eb4 |
| pCVar17 | (unique, 0x10000850, 8) | 0x5e4edc | INT_NOTEQUAL@0x5e4edc, PTRSUB@0x5e4fd0, PTRSUB@0x5e4fd0 |
| uVar10 | (register, 0x4040, 8) | 0x5e4f18 | INT_SUB@0x5e4fbc |
| pfVar11 | (register, 0x4048, 8) | 0x5e4f18 | PTRADD@0x5e4f18, PTRADD@0x5e4f24, PTRADD@0x5e4f8c, PTRADD@0x5e4f60, PTRADD@0x5e4f9c, PT... |
| uVar3 | (unique, 0x3b200, 4) | 0x5e4e14 | INT_ADD@0x5e4e30 |
| uVar4 | (unique, 0x3b200, 4) | 0x5e4e28 | INT_MULT@0x5e4e30 |
| pCVar5 | (unique, 0x3b500, 8) | 0x5e5268 | PTRSUB@0x5e526c, PTRSUB@0x5e526c, PTRSUB@0x5e5270 |
| bVar1 | (unique, 0x100008ef, 1) | 0x5e5034 | INT_OR@0x5e506c |
| local_624 | (unique, 0x1000086e, 1) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | 0x5e515c | MULTIEQUAL@0x5e5164 |
| local_624 | (stack, 0xfffffffffffff9dc, 1) | 0x5e5164 | MULTIEQUAL@0x5e4edc, INDIRECT@0x5e4f04 |
| local_628 | (unique, 0x1000086d, 1) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | 0x5e515c | MULTIEQUAL@0x5e5164 |
| local_628 | (stack, 0xfffffffffffff9d8, 1) | 0x5e5164 | MULTIEQUAL@0x5e4edc, INDIRECT@0x5e4f04 |
| local_94 | (stack, 0xffffffffffffff6c, 1) | 0x5e5164 | INT_EQUAL@0x5e5190, INDIRECT@0x5e4f04 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e515c | MULTIEQUAL@0x5e5164 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x5e5164 | INT_EQUAL@0x5e5190, INDIRECT@0x5e4f04 |
| fVar22 | (unique, 0x1000085d, 4) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| fVar22 | (register, 0x5120, 4) | 0x5e4fb8 | MULTIEQUAL@0x5e4fbc |
| fVar22 | (register, 0x5120, 4) | 0x5e4f18 | FLOAT_ADD@0x5e4fb0, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8 |
| fVar22 | (register, 0x5120, 4) | 0x5e51d4 | FLOAT_MULT@0x5e522c, FLOAT_MULT@0x5e51e0, FLOAT_MULT@0x5e52d8 |
| fVar22 | (register, 0x5120, 4) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc, FLOAT_MULT@0x5e51ac, FLOAT_MULT@0x5e51ac, FLOAT_MULT@0x5e51c8, MUL... |
| fVar22 | (register, 0x5120, 4) | 0x5e4fbc | MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4f18 |
| fVar23 | (unique, 0x10000861, 4) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| fVar23 | (register, 0x5140, 4) | 0x5e4fb8 | MULTIEQUAL@0x5e4fbc |
| fVar23 | (register, 0x5140, 4) | 0x5e4f18 | FLOAT_ADD@0x5e4fac, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8 |
| fVar23 | (register, 0x5140, 4) | 0x5e51d4 | FLOAT_MULT@0x5e5230, FLOAT_MULT@0x5e51e4, FLOAT_MULT@0x5e52dc |
| fVar23 | (register, 0x5140, 4) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc, FLOAT_MULT@0x5e51a8, FLOAT_MULT@0x5e51a8, FLOAT_MULT@0x5e51cc, MUL... |
| fVar23 | (register, 0x5140, 4) | 0x5e4fbc | MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4f18 |
| fVar24 | (unique, 0x10000865, 4) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| fVar24 | (register, 0x5160, 4) | 0x5e4fb8 | MULTIEQUAL@0x5e4fbc |
| fVar24 | (register, 0x5160, 4) | 0x5e4f18 | FLOAT_ADD@0x5e4fa8, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8, MULTIEQUAL@0x5e4fb8 |
| fVar24 | (register, 0x5160, 4) | 0x5e51d4 | FLOAT_LESSEQUAL@0x5e51d8, FLOAT_MULT@0x5e5234, FLOAT_MULT@0x5e51e8, FLOAT_MULT@0x5e52e0 |
| fVar24 | (register, 0x5160, 4) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc, FLOAT_MULT@0x5e51b0, FLOAT_MULT@0x5e51b0, FLOAT_MULT@0x5e51d0, MUL... |
| fVar24 | (register, 0x5160, 4) | 0x5e4fbc | MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4f18 |
| fVar18 | (unique, 0x10000869, 4) | 0x5e4edc | MULTIEQUAL@0x5e4ea0, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MULTIEQUAL@0x5e4edc, MUL... |
| fVar18 | (register, 0x5000, 4) | 0x5e4fbc | MULTIEQUAL@0x5e4edc, COPY@0x5e4fc8 |
| fVar18 | (register, 0x51c0, 4) | 0x5e4ea0 | MULTIEQUAL@0x5e4edc, FLOAT_MULT@0x5e5220, FLOAT_MULT@0x5e51e0, FLOAT_MULT@0x5e51e8, FLO... |
| fVar19 | (register, 0x5000, 4) | 0x5e5258 | FLOAT_ADD@0x5e5274 |
| fVar19 | (register, 0x51c0, 4) | 0x5e4f18 | FLOAT_LESSEQUAL@0x5e4fb4, COPY@0x5e4fb8 |
| fVar20 | (register, 0x5020, 4) | 0x5e4fa0 | FLOAT_ADD@0x5e4fa8 |
| fVar20 | (register, 0x5020, 4) | 0x5e5258 | FLOAT_ADD@0x5e5278 |
| fVar21 | (register, 0x5040, 4) | 0x5e5258 | FLOAT_ADD@0x5e527c |
| fVar21 | (register, 0x5060, 4) | 0x5e524c | FLOAT_MULT@0x5e524c, FLOAT_MULT@0x5e5250, FLOAT_MULT@0x5e5254 |

### SSA Def-Use Graph

Nodes: 156 | Edges: 538

## Decompiler AST

Nodes: 1353 | Edges: 1352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e4d90 | — |
| block_1 | BlockNode | B1 | 0x5e4e14 | — |
| block_2 | BlockNode | B2 | 0x5e4e14 | — |
| block_3 | BlockNode | B3 | 0x5e4e28 | — |
| block_4 | BlockNode | B4 | 0x5e4e28 | — |
| block_5 | BlockNode | B5 | 0x5e4ea0 | — |
| block_6 | BlockNode | B6 | 0x5e4ed0 | — |
| block_7 | BlockNode | B7 | 0x5e4ec8 | — |
| block_8 | BlockNode | B8 | 0x5e4ec0 | — |
| block_9 | BlockNode | B9 | 0x5e4eb8 | — |
| block_10 | BlockNode | B10 | 0x5e4ed4 | — |
| block_11 | BlockNode | B11 | 0x5e4edc | — |
| block_12 | BlockNode | B12 | 0x5e4fd0 | — |
| block_13 | BlockNode | B13 | 0x5e4fec | — |
| block_14 | BlockNode | B14 | 0x5e4ff4 | — |
| block_15 | BlockNode | B15 | 0x5e4ffc | — |
| block_16 | BlockNode | B16 | 0x5e500c | — |
| block_17 | BlockNode | B17 | 0x5e5018 | — |
| block_18 | BlockNode | B18 | 0x5e5024 | — |
| block_19 | BlockNode | B19 | 0x5e502c | — |
| block_20 | BlockNode | B20 | 0x5e503c | — |
| block_21 | BlockNode | B21 | 0x5e5034 | — |
| block_22 | BlockNode | B22 | 0x5e5048 | — |
| block_23 | BlockNode | B23 | 0x5e5058 | — |
| block_24 | BlockNode | B24 | 0x5e5060 | — |
| block_25 | BlockNode | B25 | 0x5e5078 | — |
| block_26 | BlockNode | B26 | 0x5e508c | — |
| block_27 | BlockNode | B27 | 0x5e5114 | — |
| block_28 | BlockNode | B28 | 0x5e509c | — |
| block_29 | BlockNode | B29 | 0x5e5140 | — |
| block_30 | BlockNode | B30 | 0x5e5150 | — |
| block_31 | BlockNode | B31 | 0x5e50a8 | — |
| block_32 | BlockNode | B32 | 0x5e50b0 | — |
| block_33 | BlockNode | B33 | 0x5e50c8 | — |
| block_34 | BlockNode | B34 | 0x5e50d0 | — |
| block_35 | BlockNode | B35 | 0x5e50dc | — |
| block_36 | BlockNode | B36 | 0x5e50ec | — |
| block_37 | BlockNode | B37 | 0x5e50f0 | — |
| block_38 | BlockNode | B38 | 0x5e5104 | — |
| block_39 | BlockNode | B39 | 0x5e515c | — |
| block_40 | BlockNode | B40 | 0x5e5164 | — |
| block_41 | BlockNode | B41 | 0x5e5174 | — |
| block_42 | BlockNode | B42 | 0x5e5180 | — |
| block_43 | BlockNode | B43 | 0x5e4ee8 | — |
| block_44 | BlockNode | B44 | 0x5e4f10 | — |
| block_45 | BlockNode | B45 | 0x5e4f18 | — |
| block_46 | BlockNode | B46 | 0x5e4f24 | — |
| block_47 | BlockNode | B47 | 0x5e4f34 | — |
| block_48 | BlockNode | B48 | 0x5e4f74 | — |
| block_49 | BlockNode | B49 | 0x5e4f84 | — |
| block_50 | BlockNode | B50 | 0x5e4f8c | — |
| block_51 | BlockNode | B51 | 0x5e4f48 | — |
| block_52 | BlockNode | B52 | 0x5e4f50 | — |
| block_53 | BlockNode | B53 | 0x5e4f60 | — |
| block_54 | BlockNode | B54 | 0x5e4f9c | — |
| block_55 | BlockNode | B55 | 0x5e4f6c | — |
| block_56 | BlockNode | B56 | 0x5e4fa0 | — |
| block_57 | BlockNode | B57 | 0x5e4fb8 | — |
| block_58 | BlockNode | B58 | 0x5e4fbc | — |
| block_59 | BlockNode | B59 | 0x5e4e98 | — |
| block_60 | BlockNode | B60 | 0x5e51a4 | — |
| block_61 | BlockNode | B61 | 0x5e51f4 | — |
| block_62 | BlockNode | B62 | 0x5e51a8 | — |
| block_63 | BlockNode | B63 | 0x5e51c4 | — |
| block_64 | BlockNode | B64 | 0x5e51d4 | — |
| block_65 | BlockNode | B65 | 0x5e51fc | — |
| block_66 | BlockNode | B66 | 0x5e523c | — |
| block_67 | BlockNode | B67 | 0x5e520c | — |
| block_68 | BlockNode | B68 | 0x5e51e0 | — |
| block_69 | BlockNode | B69 | 0x5e524c | — |
| block_70 | BlockNode | B70 | 0x5e5258 | — |
| block_71 | BlockNode | B71 | 0x5e5268 | — |
| block_72 | BlockNode | B72 | 0x5e5268 | — |
| block_73 | BlockNode | B73 | 0x5e529c | — |
| block_74 | BlockNode | B74 | 0x5e5284 | — |
| block_75 | BlockNode | B75 | 0x5e52a4 | — |
| block_76 | BlockNode | B76 | 0x5e52b4 | — |
| block_77 | BlockNode | B77 | 0x5e52f8 | — |
| stmt_0 | StmtNode | assignment | 0x5e4dc4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff6c, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e4dc8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff68, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e4dcc | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffff9dc, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e4dd0 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffff9d8, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5e4dd8 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e4dd8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e4dd8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e4dd8 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000210, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e4de4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5e4dec | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e4dec | 10 |
| expr_21 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e4dec | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x5e4df0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e4df0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5e4df4 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e4df4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000886, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e4df4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000896, 8) (unique, 0x10000886, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e4df4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000896, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5e4df8 | 18 |
| expr_37 | ExprNode | None (ram, 0x331810, 8), (unique, 0x100009bc, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e4df8 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffff9d8, 1) (stack, 0xfffffffffffff9d8, 1), (const, 0x68, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e4df8 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffff9dc, 1) (stack, 0xfffffffffffff9dc, 1), (const, 0x68, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e4df8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x68, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e4df8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x68, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e4df8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e4df8 | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x68, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e4df8 | 25 |
| expr_51 | ExprNode | (unique, 0x100009bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e4dfc | 26 |
| expr_53 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e4dfc | 27 |
| expr_55 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e4dfc | 28 |
| expr_57 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e4e04 | 29 |
| expr_59 | ExprNode | (unique, 0x8100, 4) (register, 0x4010, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e4e04 | 30 |
| expr_61 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e4e04 | 31 |
| expr_63 | ExprNode | (unique, 0x2b900, 4) (register, 0x4010, 4), (unique, 0x2b700, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e4e14 | 32 |
| expr_65 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100009c4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5e4e14 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e4e14 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e4e14 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e4e14 | 36 |
| expr_73 | ExprNode | (unique, 0x100009c4, 4) (unique, 0x2b900, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e4e28 | 37 |
| expr_75 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100009c8, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5e4e28 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e4e28 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e4e28 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e4e28 | 41 |
| expr_83 | ExprNode | (unique, 0x100009c8, 4) (unique, 0x2b900, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e4e30 | 42 |
| expr_85 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e4e30 | 43 |
| expr_87 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e4e38 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e4e48 | 45 |
| expr_91 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000055, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e4e48 | 46 |
| expr_93 | ExprNode | (unique, 0x10000055, 4) (unique, 0x100001a7, 4), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e4e48 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a7, 4) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e4e50 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e4e50 | 49 |
| expr_99 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x100001e8, 8), (unique, 0x10000944, 8), (co... | — | — |
| stmt_100 | StmtNode | assignment | 0x5e4e50 | 50 |
| expr_101 | ExprNode | (unique, 0x10000944, 8) (unique, 0x28400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e4e50 | 51 |
| expr_103 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x28400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e4e50 | 52 |
| expr_105 | ExprNode | (unique, 0x10000954, 8) (unique, 0x28400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e4e50 | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (unique, 0x100009cc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e4e58 | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e4e5c | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e4e60 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e4e6c | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e4e70 | 58 |
| expr_117 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e4e74 | 59 |
| expr_119 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e4e78 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff9f4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e4e7c | 61 |
| expr_123 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e4e7c | 62 |
| expr_125 | ExprNode | (unique, 0x10000810, 8) (unique, 0x100001f0, 8), (unique, 0x1000094c, 8), (co... | — | — |
| stmt_126 | StmtNode | assignment | 0x5e4e7c | 63 |
| expr_127 | ExprNode | (unique, 0x10000818, 8) (unique, 0x10000810, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e4e7c | 64 |
| expr_129 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x10000818, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_130 | StmtNode | assignment | 0x5e4e7c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009d4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e4e80 | 66 |
| expr_133 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e4e80 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e4e80 | 68 |
| expr_137 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001e0, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x5e4e84 | 69 |
| expr_139 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e4e84 | 70 |
| expr_141 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000200, 8), (unique, 0x10000954, 8), (co... | — | — |
| stmt_142 | StmtNode | assignment | 0x5e4e84 | 71 |
| expr_143 | ExprNode | (unique, 0x10000838, 8) (unique, 0x10000830, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e4e84 | 72 |
| expr_145 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x10000838, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_146 | StmtNode | assignment | 0x5e4e84 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e4e88 | 74 |
| expr_149 | ExprNode | (register, 0x51c0, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5e4e94 | 75 |
| expr_151 | ExprNode | None (ram, 0x5e4ea0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e4e98 | 76 |
| expr_153 | ExprNode | (unique, 0x10000a6a, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e4e98 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a6a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e4ea0 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e4ea0 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x10000859, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e4ea0 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x1000085d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e4ea0 | 81 |
| expr_163 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x10000861, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e4ea0 | 82 |
| expr_165 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x10000865, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e4ea0 | 83 |
| expr_167 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (unique, 0x10000869, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e4ea0 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e4ea0 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffff9d8, 1) (stack, 0xfffffffffffff9d8, 1), (unique, 0x100... | — | — |
| stmt_172 | StmtNode | assignment | 0x5e4ea0 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffff9dc, 1) (stack, 0xfffffffffffff9dc, 1), (unique, 0x100... | — | — |
| stmt_174 | StmtNode | assignment | 0x5e4ea0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x1000086f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e4ea0 | 88 |
| expr_177 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000873, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x5e4eb4 | 89 |
| expr_179 | ExprNode | None (register, 0x40a8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e4eb4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000984, 8) (register, 0x40b8, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5e4ebc | 91 |
| expr_183 | ExprNode | None (ram, 0x5e4ed4, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e4ebc | 92 |
| expr_185 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x22800, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5e4ec4 | 93 |
| expr_187 | ExprNode | None (ram, 0x5e4ed4, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e4ec4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000099c, 8) (register, 0x40c0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x5e4ecc | 95 |
| expr_191 | ExprNode | None (ram, 0x5e4ed4, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e4ecc | 96 |
| expr_193 | ExprNode | (unique, 0x10000994, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e4ed0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5e4ed4 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000092b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e4ed4 | 99 |
| expr_199 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000984, 8), (unique, 0x1000098c, 8), (uniq... | — | — |
| stmt_200 | StmtNode | assignment | 0x5e4ed4 | 100 |
| expr_201 | ExprNode | (unique, 0x100008b6, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e4ed4 | 101 |
| expr_203 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x100008b6, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e4ed4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x100008f3, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e4ed8 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e4edc | 104 |
| expr_209 | ExprNode | (unique, 0x10000858, 1) (unique, 0x10000850, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5e4edc | 105 |
| expr_211 | ExprNode | None (ram, 0x5e4fd0, 1), (unique, 0x10000858, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e4edc | 106 |
| expr_213 | ExprNode | (unique, 0x10000850, 8) (register, 0x40d8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_214 | StmtNode | assignment | 0x5e4edc | 107 |
| expr_215 | ExprNode | (unique, 0x10000859, 4) (register, 0x40b0, 4), (unique, 0x10000859, 4), (uniq... | — | — |
| stmt_216 | StmtNode | assignment | 0x5e4edc | 108 |
| expr_217 | ExprNode | (unique, 0x1000085d, 4) (register, 0x5120, 4), (unique, 0x1000085d, 4), (uniq... | — | — |
| stmt_218 | StmtNode | assignment | 0x5e4edc | 109 |
| expr_219 | ExprNode | (unique, 0x10000861, 4) (register, 0x5140, 4), (unique, 0x10000861, 4), (uniq... | — | — |
| stmt_220 | StmtNode | assignment | 0x5e4edc | 110 |
| expr_221 | ExprNode | (unique, 0x10000865, 4) (register, 0x5160, 4), (unique, 0x10000865, 4), (uniq... | — | — |
| stmt_222 | StmtNode | assignment | 0x5e4edc | 111 |
| expr_223 | ExprNode | (unique, 0x10000869, 4) (register, 0x51c0, 4), (unique, 0x10000869, 4), (uniq... | — | — |
| stmt_224 | StmtNode | assignment | 0x5e4edc | 112 |
| expr_225 | ExprNode | (unique, 0x1000086d, 1) (stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, ... | — | — |
| stmt_226 | StmtNode | assignment | 0x5e4edc | 113 |
| expr_227 | ExprNode | (unique, 0x1000086e, 1) (stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, ... | — | — |
| stmt_228 | StmtNode | assignment | 0x5e4edc | 114 |
| expr_229 | ExprNode | (unique, 0x1000086f, 4) (ram, 0xcdc580, 4), (unique, 0x1000086f, 4), (unique,... | — | — |
| stmt_230 | StmtNode | assignment | 0x5e4edc | 115 |
| expr_231 | ExprNode | (unique, 0x10000873, 2) (ram, 0xd18350, 2), (unique, 0x10000873, 2), (unique,... | — | — |
| stmt_232 | StmtNode | assignment | 0x5e4eec | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff9e0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x5e4ef8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e4ef8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e4ef8 | 119 |
| expr_239 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2b2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e4ef8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000270, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e4ef8 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000270, 8), (const, 0x48, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5e4efc | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008fb, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e4efc | 123 |
| expr_247 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e4efc | 124 |
| expr_249 | ExprNode | (unique, 0x100008be, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e4efc | 125 |
| expr_251 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x100008be, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5e4f00 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e4f00 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x5e4f04 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x5e4f04 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffff9d8, 1) (stack, 0xfffffffffffff9d8, 1), (const, 0x2b9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e4f04 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffff9dc, 1) (stack, 0xfffffffffffff9dc, 1), (const, 0x2b9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e4f04 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x2b9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e4f04 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff6c, 1) (stack, 0xffffffffffffff6c, 1), (const, 0x2b9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e4f04 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e4f04 | 134 |
| expr_269 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2b9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e4f0c | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x10000a53, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5e4f0c | 136 |
| expr_273 | ExprNode | None (ram, 0x5e5194, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e4f0c | 137 |
| expr_275 | ExprNode | (unique, 0x10000a53, 4) (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e4f14 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e4f14 | 139 |
| expr_279 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e4f14 | 140 |
| expr_281 | ExprNode | (unique, 0x100009b4, 4) (unique, 0x10000869, 4) | — | — |
| stmt_282 | StmtNode | load | 0x5e4f18 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e4f18 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e4f18 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x1000097c, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e4f18 | 144 |
| expr_289 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000859, 4), (register, 0x40b0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e4f18 | 145 |
| expr_291 | ExprNode | (register, 0x5120, 4) (unique, 0x1000085d, 4), (register, 0x5120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e4f18 | 146 |
| expr_293 | ExprNode | (register, 0x5140, 4) (unique, 0x10000861, 4), (register, 0x5140, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e4f18 | 147 |
| expr_295 | ExprNode | (register, 0x5160, 4) (unique, 0x10000865, 4), (register, 0x5160, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e4f18 | 148 |
| expr_297 | ExprNode | (register, 0x51c0, 4) (unique, 0x100009b4, 4), (unique, 0x100009b8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e4f18 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e4f20 | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x5e4f20 | 151 |
| expr_303 | ExprNode | None (ram, 0x5e4fb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5e4f24 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000a57, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e4f24 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e4f24 | 154 |
| expr_309 | ExprNode | (unique, 0x10000a57, 8) (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e4f28 | 155 |
| expr_311 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0xd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e4f28 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e4f2c | 157 |
| expr_315 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5e4f30 | 158 |
| expr_317 | ExprNode | None (ram, 0x5e4fb8, 1), (register, 0x105, 1) | — | — |
| stmt_318 | StmtNode | load | 0x5e4f34 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e4f34 | 160 |
| expr_321 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e4f34 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (const, 0x5a, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e4f38 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e4f3c | 163 |
| expr_327 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a5f, 1), (const, 0x7, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e4f3c | 164 |
| expr_329 | ExprNode | (unique, 0x10000a5f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e4f40 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x5e4f44 | 166 |
| expr_333 | ExprNode | None (ram, 0x5e4f74, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e4f48 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x5e4f4c | 168 |
| expr_337 | ExprNode | None (ram, 0x5e4f9c, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x5e4f50 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e4f50 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e4f50 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b8, 8), (const, 0x5a, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e4f54 | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a69, 1), (const, 0x7, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e4f54 | 173 |
| expr_347 | ExprNode | (unique, 0x10000a69, 1) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e4f58 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x5e4f5c | 175 |
| expr_351 | ExprNode | None (ram, 0x5e4f9c, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | load | 0x5e4f60 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e4f60 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e4f64 | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5e4f68 | 179 |
| expr_359 | ExprNode | None (ram, 0x5e4f9c, 1), (register, 0x100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e4f6c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5e4f70 | 181 |
| expr_363 | ExprNode | None (ram, 0x5e4fa0, 1) | — | — |
| stmt_364 | StmtNode | load | 0x5e4f74 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e4f74 | 183 |
| expr_367 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e4f74 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d8, 8), (const, 0x5a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e4f78 | 185 |
| expr_371 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a60, 1), (const, 0x7, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e4f78 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a60, 1) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e4f7c | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x5e4f80 | 188 |
| expr_377 | ExprNode | None (ram, 0x5e4f9c, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x5e4f84 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000a61, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e4f84 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x64, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e4f84 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a61, 8) (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e4f88 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000198, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x5e4f88 | 193 |
| expr_387 | ExprNode | None (ram, 0x5e4f9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e4f88 | 194 |
| expr_389 | ExprNode | (unique, 0x10000197, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e4f88 | 195 |
| expr_391 | ExprNode | (unique, 0x10000198, 1) (unique, 0x10000197, 1), (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | load | 0x5e4f8c | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e4f8c | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e4f90 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e4f98 | 199 |
| expr_399 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x5e4f98 | 200 |
| expr_401 | ExprNode | None (ram, 0x5e4fb8, 1), (unique, 0x2800, 1) | — | — |
| stmt_402 | StmtNode | load | 0x5e4f9c | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e4f9c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5e4fa0 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5e4fa0 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e4fa0 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e4fa0 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_414 | StmtNode | assignment | 0x5e4fa8 | 207 |
| expr_415 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e4fac | 208 |
| expr_417 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e4fb0 | 209 |
| expr_419 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e4fb4 | 210 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e4dc4 | (stack, 0xffffffffffffff6c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6c, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5e4dc8 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5e4dcc | (stack, 0xfffffffffffff9dc, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffff9dc, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5e4dd0 | (stack, 0xfffffffffffff9d8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffff9d8, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5e4dd8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5e4dd8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x5e4dd8 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e4dd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000210, 8), (const, 0x32, 8) | inferred |
| 8 | 0x5e4de4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 9 | 0x5e4dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5e4dec | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x5e4dec | (unique, 0xe300, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5e4df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5e4df0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x5e4df4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5e4df4 | (unique, 0x10000886, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e4df4 | (unique, 0x10000896, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x18, 8)) | (unique, 0x10000896, 8) | (unique, 0x10000886, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5e4df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000896, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000896, 8), (const, 0xc, 8) | inferred |
| 18 | 0x5e4df8 | (ram, 0x331810, 8)((unique, 0x100009bc, 8), (unique, 0x23700, 8)) |  | (ram, 0x331810, 8), (unique, 0x100009bc, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x5e4df8 | (stack, 0xfffffffffffff9d8, 1) = indirect((stack, 0xfffffffffffff9d8, 1), (const, 0x68, 4)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (const, 0x68, 4) | inferred |
| 20 | 0x5e4df8 | (stack, 0xfffffffffffff9dc, 1) = indirect((stack, 0xfffffffffffff9dc, 1), (const, 0x68, 4)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (const, 0x68, 4) | inferred |
| 21 | 0x5e4df8 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x68, 4) | inferred |
| 22 | 0x5e4df8 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x68, 4) | inferred |
| 23 | 0x5e4df8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 24 | 0x5e4df8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x68, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x68, 4) | inferred |
| 25 | 0x5e4df8 | (unique, 0x100009bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5e4dfc | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x5e4dfc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x5e4dfc | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 29 | 0x5e4e04 | (unique, 0x8100, 4) = int_sright((register, 0x4010, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4010, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x5e4e04 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 31 | 0x5e4e04 | (unique, 0x2b900, 4) = int_and((register, 0x4010, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4010, 4), (unique, 0x2b700, 4) | inferred |
| 32 | 0x5e4e14 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100009c4, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100009c4, 4) | inferred |
| 33 | 0x5e4e14 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 34 | 0x5e4e14 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 35 | 0x5e4e14 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 36 | 0x5e4e14 | (unique, 0x100009c4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100009c4, 4) | (unique, 0x2b900, 4) | inferred |
| 37 | 0x5e4e28 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100009c8, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100009c8, 4) | inferred |
| 38 | 0x5e4e28 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 39 | 0x5e4e28 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 40 | 0x5e4e28 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x5e4e28 | (unique, 0x100009c8, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100009c8, 4) | (unique, 0x2b900, 4) | inferred |
| 42 | 0x5e4e30 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 43 | 0x5e4e30 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 44 | 0x5e4e38 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 45 | 0x5e4e48 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000055, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000055, 4) | inferred |
| 46 | 0x5e4e48 | (unique, 0x10000055, 4) = int_left((unique, 0x100001a7, 4), (const, 0x4, 4)) | (unique, 0x10000055, 4) | (unique, 0x100001a7, 4), (const, 0x4, 4) | inferred |
| 47 | 0x5e4e48 | (unique, 0x100001a7, 4) = int_and((register, 0x4010, 4), (const, 0xf, 4)) | (unique, 0x100001a7, 4) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 48 | 0x5e4e50 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 49 | 0x5e4e50 | (unique, 0x100009cc, 8) = ptradd((unique, 0x100001e8, 8), (unique, 0x10000944, 8), (const, 0x18, 8)) | (unique, 0x100009cc, 8) | (unique, 0x100001e8, 8), (unique, 0x10000944, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5e4e50 | (unique, 0x10000944, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x10000944, 8) | (unique, 0x28400, 4) | inferred |
| 51 | 0x5e4e50 | (unique, 0x1000094c, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x1000094c, 8) | (unique, 0x28400, 4) | inferred |
| 52 | 0x5e4e50 | (unique, 0x10000954, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x10000954, 8) | (unique, 0x28400, 4) | inferred |
| 53 | 0x5e4e50 | (register, 0x40c0, 8) = cast((unique, 0x100009cc, 8)) | (register, 0x40c0, 8) | (unique, 0x100009cc, 8) | inferred |
| 54 | 0x5e4e58 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x5e4e5c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x5e4e60 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 57 | 0x5e4e6c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x5e4e70 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x5e4e74 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x5e4e78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9f4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9f4, 8) | inferred |
| 61 | 0x5e4e7c | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 62 | 0x5e4e7c | (unique, 0x10000810, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x1000094c, 8), (const, 0x18, 8)) | (unique, 0x10000810, 8) | (unique, 0x100001f0, 8), (unique, 0x1000094c, 8), (const, 0x18, 8) | inferred |
| 63 | 0x5e4e7c | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5e4e7c | (unique, 0x100009d4, 8) = ptradd((unique, 0x10000818, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100009d4, 8) | (unique, 0x10000818, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5e4e7c | (unique, 0x23700, 8) = cast((unique, 0x100009d4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009d4, 8) | inferred |
| 66 | 0x5e4e80 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 67 | 0x5e4e80 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 68 | 0x5e4e80 | (unique, 0x22800, 8) = ptradd((unique, 0x100001e0, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100001e0, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 69 | 0x5e4e84 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 70 | 0x5e4e84 | (unique, 0x10000830, 8) = ptradd((unique, 0x10000200, 8), (unique, 0x10000954, 8), (const, 0x18, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000200, 8), (unique, 0x10000954, 8), (const, 0x18, 8) | inferred |
| 71 | 0x5e4e84 | (unique, 0x10000838, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5e4e84 | (unique, 0x100009dc, 8) = ptradd((unique, 0x10000838, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100009dc, 8) | (unique, 0x10000838, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5e4e84 | (unique, 0x23700, 8) = cast((unique, 0x100009dc, 8)) | (unique, 0x23700, 8) | (unique, 0x100009dc, 8) | inferred |
| 74 | 0x5e4e88 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x5e4e94 | branch((ram, 0x5e4ea0, 1)) |  | (ram, 0x5e4ea0, 1) | inferred |
| 76 | 0x5e4e98 | (unique, 0x10000a6a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000a6a, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5e4e98 | (unique, 0x23700, 8) = cast((unique, 0x10000a6a, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a6a, 8) | inferred |
| 78 | 0x5e4ea0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x5e4ea0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x10000859, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x10000859, 4) | inferred |
| 80 | 0x5e4ea0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x1000085d, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x1000085d, 4) | inferred |
| 81 | 0x5e4ea0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (unique, 0x10000861, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x10000861, 4) | inferred |
| 82 | 0x5e4ea0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (unique, 0x10000865, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x10000865, 4) | inferred |
| 83 | 0x5e4ea0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (unique, 0x10000869, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x10000869, 4) | inferred |
| 84 | 0x5e4ea0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 85 | 0x5e4ea0 | (stack, 0xfffffffffffff9d8, 1) = phi((stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1) | inferred |
| 86 | 0x5e4ea0 | (stack, 0xfffffffffffff9dc, 1) = phi((stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1) | inferred |
| 87 | 0x5e4ea0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x1000086f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x1000086f, 4) | inferred |
| 88 | 0x5e4ea0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000873, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000873, 2) | inferred |
| 89 | 0x5e4eb4 | goto *((register, 0x40a8, 4)) |  | (register, 0x40a8, 4) | inferred |
| 90 | 0x5e4eb4 | (unique, 0x10000984, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000984, 8) | (register, 0x40b8, 8) | inferred |
| 91 | 0x5e4ebc | branch((ram, 0x5e4ed4, 1)) |  | (ram, 0x5e4ed4, 1) | inferred |
| 92 | 0x5e4ebc | (unique, 0x100009a4, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100009a4, 8) | (unique, 0x22800, 8) | inferred |
| 93 | 0x5e4ec4 | branch((ram, 0x5e4ed4, 1)) |  | (ram, 0x5e4ed4, 1) | inferred |
| 94 | 0x5e4ec4 | (unique, 0x1000099c, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000099c, 8) | (register, 0x40c0, 8) | inferred |
| 95 | 0x5e4ecc | branch((ram, 0x5e4ed4, 1)) |  | (ram, 0x5e4ed4, 1) | inferred |
| 96 | 0x5e4ecc | (unique, 0x10000994, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000994, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x5e4ed0 | (unique, 0x1000098c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000098c, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x5e4ed4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000092b, 8) | exact |
| 99 | 0x5e4ed4 | (register, 0x40b8, 8) = phi((unique, 0x10000984, 8), (unique, 0x1000098c, 8), (unique, 0x10000994, 8), (unique, 0x1000099c, 8), (unique, 0x100009a4, 8)) | (register, 0x40b8, 8) | (unique, 0x10000984, 8), (unique, 0x1000098c, 8), (unique, 0x100009... | inferred |
| 100 | 0x5e4ed4 | (unique, 0x100008b6, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e4ed4 | (unique, 0x100008f3, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e4ed4 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x0, 8)) | (unique, 0x1000092b, 8) | (unique, 0x100008f3, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5e4ed8 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 104 | 0x5e4edc | (unique, 0x10000858, 1) = int_notequal((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x10000858, 1) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e4edc | if ((unique, 0x10000858, 1)) goto (ram, 0x5e4fd0, 1) |  | (ram, 0x5e4fd0, 1), (unique, 0x10000858, 1) | inferred |
| 106 | 0x5e4edc | (unique, 0x10000850, 8) = phi((register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000850, 8) | (register, 0x40d8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 107 | 0x5e4edc | (unique, 0x10000859, 4) = phi((register, 0x40b0, 4), (unique, 0x10000859, 4), (unique, 0x10000859, 4), (unique, 0x10000859, 4), (unique, 0x10000859, 4), (unique, 0x10000859, 4), (unique, 0x10000859, 4), (unique, 0x10000859, 4), (register, 0x40b0, 4)) | (unique, 0x10000859, 4) | (register, 0x40b0, 4), (unique, 0x10000859, 4), (unique, 0x10000859... | inferred |
| 108 | 0x5e4edc | (unique, 0x1000085d, 4) = phi((register, 0x5120, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d, 4), (register, 0x5120, 4)) | (unique, 0x1000085d, 4) | (register, 0x5120, 4), (unique, 0x1000085d, 4), (unique, 0x1000085d... | inferred |
| 109 | 0x5e4edc | (unique, 0x10000861, 4) = phi((register, 0x5140, 4), (unique, 0x10000861, 4), (unique, 0x10000861, 4), (unique, 0x10000861, 4), (unique, 0x10000861, 4), (unique, 0x10000861, 4), (unique, 0x10000861, 4), (unique, 0x10000861, 4), (register, 0x5140, 4)) | (unique, 0x10000861, 4) | (register, 0x5140, 4), (unique, 0x10000861, 4), (unique, 0x10000861... | inferred |
| 110 | 0x5e4edc | (unique, 0x10000865, 4) = phi((register, 0x5160, 4), (unique, 0x10000865, 4), (unique, 0x10000865, 4), (unique, 0x10000865, 4), (unique, 0x10000865, 4), (unique, 0x10000865, 4), (unique, 0x10000865, 4), (unique, 0x10000865, 4), (register, 0x5160, 4)) | (unique, 0x10000865, 4) | (register, 0x5160, 4), (unique, 0x10000865, 4), (unique, 0x10000865... | inferred |
| 111 | 0x5e4edc | (unique, 0x10000869, 4) = phi((register, 0x51c0, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (unique, 0x10000869, 4), (register, 0x5000, 4)) | (unique, 0x10000869, 4) | (register, 0x51c0, 4), (unique, 0x10000869, 4), (unique, 0x10000869... | inferred |
| 112 | 0x5e4edc | (unique, 0x1000086d, 1) = phi((stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1), (unique, 0x1000086d, 1), (unique, 0x1000086d, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1), (stack, 0xfffffffffffff9d8, 1)) | (unique, 0x1000086d, 1) | (stack, 0xfffffffffffff9d8, 1), (unique, 0x1000086d, 1), (unique, 0... | inferred |
| 113 | 0x5e4edc | (unique, 0x1000086e, 1) = phi((stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1), (unique, 0x1000086e, 1), (unique, 0x1000086e, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1), (stack, 0xfffffffffffff9dc, 1)) | (unique, 0x1000086e, 1) | (stack, 0xfffffffffffff9dc, 1), (unique, 0x1000086e, 1), (unique, 0... | inferred |
| 114 | 0x5e4edc | (unique, 0x1000086f, 4) = phi((ram, 0xcdc580, 4), (unique, 0x1000086f, 4), (unique, 0x1000086f, 4), (unique, 0x1000086f, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x1000086f, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000086f, 4) | (ram, 0xcdc580, 4), (unique, 0x1000086f, 4), (unique, 0x1000086f, 4... | inferred |
| 115 | 0x5e4edc | (unique, 0x10000873, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000873, 2), (unique, 0x10000873, 2), (unique, 0x10000873, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x10000873, 2), (ram, 0xd18350, 2)) | (unique, 0x10000873, 2) | (ram, 0xd18350, 2), (unique, 0x10000873, 2), (unique, 0x10000873, 2... | inferred |
| 116 | 0x5e4eec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9e0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9e0, 8) | inferred |
| 117 | 0x5e4ef8 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 118 | 0x5e4ef8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b2, 4) | inferred |
| 119 | 0x5e4ef8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2b2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2b2, 4) | inferred |
| 120 | 0x5e4ef8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5e4ef8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000270, 8), (const, 0x48, 8) | inferred |
| 122 | 0x5e4efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008fb, 8) | exact |
| 123 | 0x5e4efc | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5e4efc | (unique, 0x100008be, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e4efc | (unique, 0x100008fb, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100008be, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5e4f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x5e4f00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 128 | 0x5e4f04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8),... | inferred |
| 129 | 0x5e4f04 | (stack, 0xfffffffffffff9d8, 1) = indirect((stack, 0xfffffffffffff9d8, 1), (const, 0x2b9, 4)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (const, 0x2b9, 4) | inferred |
| 130 | 0x5e4f04 | (stack, 0xfffffffffffff9dc, 1) = indirect((stack, 0xfffffffffffff9dc, 1), (const, 0x2b9, 4)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (const, 0x2b9, 4) | inferred |
| 131 | 0x5e4f04 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x2b9, 4) | inferred |
| 132 | 0x5e4f04 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x2b9, 4) | inferred |
| 133 | 0x5e4f04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b9, 4) | inferred |
| 134 | 0x5e4f04 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2b9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2b9, 4) | inferred |
| 135 | 0x5e4f0c | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a53, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x10000a53, 4) | inferred |
| 136 | 0x5e4f0c | if ((unique, 0x2b00, 1)) goto (ram, 0x5e5194, 1) |  | (ram, 0x5e5194, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x5e4f0c | (unique, 0x10000a53, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000a53, 4) | (register, 0x4000, 4) | inferred |
| 138 | 0x5e4f14 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 139 | 0x5e4f14 | (unique, 0x1000097c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000097c, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x5e4f14 | (unique, 0x100009b4, 4) = copy((unique, 0x10000869, 4)) | (unique, 0x100009b4, 4) | (unique, 0x10000869, 4) | inferred |
| 141 | 0x5e4f18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5e4f18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 143 | 0x5e4f18 | (register, 0x4048, 8) = phi((unique, 0x1000097c, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x1000097c, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x5e4f18 | (register, 0x40b0, 4) = phi((unique, 0x10000859, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000859, 4), (register, 0x40b0, 4) | inferred |
| 145 | 0x5e4f18 | (register, 0x5120, 4) = phi((unique, 0x1000085d, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x1000085d, 4), (register, 0x5120, 4) | inferred |
| 146 | 0x5e4f18 | (register, 0x5140, 4) = phi((unique, 0x10000861, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000861, 4), (register, 0x5140, 4) | inferred |
| 147 | 0x5e4f18 | (register, 0x5160, 4) = phi((unique, 0x10000865, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x10000865, 4), (register, 0x5160, 4) | inferred |
| 148 | 0x5e4f18 | (register, 0x51c0, 4) = phi((unique, 0x100009b4, 4), (unique, 0x100009b8, 4)) | (register, 0x51c0, 4) | (unique, 0x100009b4, 4), (unique, 0x100009b8, 4) | inferred |
| 149 | 0x5e4f18 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 150 | 0x5e4f20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x5e4f20 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e4fb8, 1) |  | (ram, 0x5e4fb8, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x5e4f24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a57, 8) | exact |
| 153 | 0x5e4f24 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 154 | 0x5e4f24 | (unique, 0x10000a57, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000a57, 8) | (unique, 0xbc00, 8) | inferred |
| 155 | 0x5e4f28 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xd, 4) | exact |
| 156 | 0x5e4f28 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x5e4f2c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 158 | 0x5e4f30 | if ((register, 0x105, 1)) goto (ram, 0x5e4fb8, 1) |  | (ram, 0x5e4fb8, 1), (register, 0x105, 1) | inferred |
| 159 | 0x5e4f34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x5e4f34 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5e4f34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (const, 0x5a, 8) | inferred |
| 162 | 0x5e4f38 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 163 | 0x5e4f3c | (unique, 0x24300, 1) = int_and((unique, 0x10000a5f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a5f, 1), (const, 0x7, 1) | inferred |
| 164 | 0x5e4f3c | (unique, 0x10000a5f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a5f, 1) | (unique, 0x4a100, 1) | inferred |
| 165 | 0x5e4f40 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 166 | 0x5e4f44 | if ((register, 0x108, 1)) goto (ram, 0x5e4f74, 1) |  | (ram, 0x5e4f74, 1), (register, 0x108, 1) | inferred |
| 167 | 0x5e4f48 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 168 | 0x5e4f4c | if ((register, 0x108, 1)) goto (ram, 0x5e4f9c, 1) |  | (ram, 0x5e4f9c, 1), (register, 0x108, 1) | inferred |
| 169 | 0x5e4f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x5e4f50 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5e4f50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x5a, 8) | inferred |
| 172 | 0x5e4f54 | (unique, 0x24300, 1) = int_and((unique, 0x10000a69, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a69, 1), (const, 0x7, 1) | inferred |
| 173 | 0x5e4f54 | (unique, 0x10000a69, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a69, 1) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x5e4f58 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 175 | 0x5e4f5c | if ((register, 0x108, 1)) goto (ram, 0x5e4f9c, 1) |  | (ram, 0x5e4f9c, 1), (register, 0x108, 1) | inferred |
| 176 | 0x5e4f60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x5e4f60 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 178 | 0x5e4f64 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x5e4f68 | if ((register, 0x100, 1)) goto (ram, 0x5e4f9c, 1) |  | (ram, 0x5e4f9c, 1), (register, 0x100, 1) | inferred |
| 180 | 0x5e4f6c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 181 | 0x5e4f70 | branch((ram, 0x5e4fa0, 1)) |  | (ram, 0x5e4fa0, 1) | inferred |
| 182 | 0x5e4f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x5e4f74 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5e4f74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d8, 8), (const, 0x5a, 8) | inferred |
| 185 | 0x5e4f78 | (unique, 0x24300, 1) = int_and((unique, 0x10000a60, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a60, 1), (const, 0x7, 1) | inferred |
| 186 | 0x5e4f78 | (unique, 0x10000a60, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a60, 1) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x5e4f7c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 188 | 0x5e4f80 | if ((register, 0x108, 1)) goto (ram, 0x5e4f9c, 1) |  | (ram, 0x5e4f9c, 1), (register, 0x108, 1) | inferred |
| 189 | 0x5e4f84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a61, 8) | exact |
| 190 | 0x5e4f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 191 | 0x5e4f84 | (unique, 0x10000a61, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000a61, 8) | (unique, 0xbc00, 8) | inferred |
| 192 | 0x5e4f88 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000198, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000198, 1), (const, 0x0, 1) | inferred |
| 193 | 0x5e4f88 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e4f9c, 1) |  | (ram, 0x5e4f9c, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x5e4f88 | (unique, 0x10000197, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000197, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 195 | 0x5e4f88 | (unique, 0x10000198, 1) = int_and((unique, 0x10000197, 1), (const, 0x1, 1)) | (unique, 0x10000198, 1) | (unique, 0x10000197, 1), (const, 0x1, 1) | inferred |
| 196 | 0x5e4f8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x5e4f8c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 198 | 0x5e4f90 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 199 | 0x5e4f98 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 200 | 0x5e4f98 | if ((unique, 0x2800, 1)) goto (ram, 0x5e4fb8, 1) |  | (ram, 0x5e4fb8, 1), (unique, 0x2800, 1) | inferred |
| 201 | 0x5e4f9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x5e4f9c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 203 | 0x5e4fa0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 204 | 0x5e4fa0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 205 | 0x5e4fa0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x5e4fa0 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 207 | 0x5e4fa8 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x5e4fac | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 209 | 0x5e4fb0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 210 | 0x5e4fb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 211 | 0x5e4fb4 | if ((unique, 0x2800, 1)) goto (ram, 0x5e4fbc, 1) |  | (ram, 0x5e4fbc, 1), (unique, 0x2800, 1) | inferred |
| 212 | 0x5e4fb4 | (unique, 0x100009ac, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009ac, 4) | (register, 0x5000, 4) | inferred |
| 213 | 0x5e4fb8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4),... | inferred |
| 214 | 0x5e4fb8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 215 | 0x5e4fb8 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 216 | 0x5e4fb8 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 217 | 0x5e4fb8 | (unique, 0x100009b0, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100009b0, 4) | (register, 0x51c0, 4) | inferred |
| 218 | 0x5e4fbc | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 219 | 0x5e4fbc | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4) | inferred |
| 220 | 0x5e4fbc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 221 | 0x5e4fbc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 222 | 0x5e4fbc | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 223 | 0x5e4fbc | (register, 0x5000, 4) = phi((unique, 0x100009ac, 4), (unique, 0x100009b0, 4)) | (register, 0x5000, 4) | (unique, 0x100009ac, 4), (unique, 0x100009b0, 4) | inferred |
| 224 | 0x5e4fc0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 225 | 0x5e4fc8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5e4fc8 | if ((unique, 0x31400, 1)) goto (ram, 0x5e4f18, 1) |  | (ram, 0x5e4f18, 1), (unique, 0x31400, 1) | inferred |
| 227 | 0x5e4fc8 | (unique, 0x100009b8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009b8, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x5e4fd0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000903, 8) | exact |
| 229 | 0x5e4fd0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 230 | 0x5e4fd0 | (unique, 0x10000903, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5e4fd0 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000850, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5e4fd4 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x5e4fd8 | (stack, 0xffffffffffffff6c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6c, 1) | (const, 0x0, 1) | inferred |
| 234 | 0x5e4fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x5e4fdc | (unique, 0x10000320, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5e4fdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000320, 8), (const, 0x5a, 8) | inferred |
| 237 | 0x5e4fe0 | (unique, 0x24300, 1) = int_and((unique, 0x100009e4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009e4, 1), (const, 0x7, 1) | inferred |
| 238 | 0x5e4fe0 | (unique, 0x100009e4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009e4, 1) | (unique, 0x4a100, 1) | inferred |
| 239 | 0x5e4fe4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 240 | 0x5e4fe8 | if ((register, 0x108, 1)) goto (ram, 0x5e502c, 1) |  | (ram, 0x5e502c, 1), (register, 0x108, 1) | inferred |
| 241 | 0x5e4fec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 242 | 0x5e4ff0 | if ((register, 0x108, 1)) goto (ram, 0x5e4ffc, 1) |  | (ram, 0x5e4ffc, 1), (register, 0x108, 1) | inferred |
| 243 | 0x5e4ff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009e5, 8) | exact |
| 244 | 0x5e4ff4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x64, 8) | inferred |
| 245 | 0x5e4ff4 | (unique, 0x100009e5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100009e5, 8) | (unique, 0xbc00, 8) | inferred |
| 246 | 0x5e4ff8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000019a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019a, 1), (const, 0x0, 1) | inferred |
| 247 | 0x5e4ff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e502c, 1) |  | (ram, 0x5e502c, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x5e4ff8 | (unique, 0x10000199, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000199, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 249 | 0x5e4ff8 | (unique, 0x1000019a, 1) = int_and((unique, 0x10000199, 1), (const, 0x1, 1)) | (unique, 0x1000019a, 1) | (unique, 0x10000199, 1), (const, 0x1, 1) | inferred |
| 250 | 0x5e4ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x5e4ffc | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5e4ffc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000340, 8), (const, 0x5a, 8) | inferred |
| 253 | 0x5e5000 | (unique, 0x24300, 1) = int_and((unique, 0x100009ed, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009ed, 1), (const, 0x7, 1) | inferred |
| 254 | 0x5e5000 | (unique, 0x100009ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009ed, 1) | (unique, 0x4a100, 1) | inferred |
| 255 | 0x5e5004 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 256 | 0x5e5008 | if ((register, 0x108, 1)) goto (ram, 0x5e503c, 1) |  | (ram, 0x5e503c, 1), (register, 0x108, 1) | inferred |
| 257 | 0x5e500c | (unique, 0x24300, 1) = int_and((unique, 0x100009ee, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009ee, 1), (const, 0x7, 1) | inferred |
| 258 | 0x5e500c | (unique, 0x100009ee, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009ee, 1) | (unique, 0x4a100, 1) | inferred |
| 259 | 0x5e5010 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 260 | 0x5e5014 | if ((register, 0x108, 1)) goto (ram, 0x5e503c, 1) |  | (ram, 0x5e503c, 1), (register, 0x108, 1) | inferred |
| 261 | 0x5e5018 | (unique, 0x1000095c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000095c, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x5e5018 | (unique, 0x10000358, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5e5018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x28, 8) | inferred |
| 264 | 0x5e501c | (unique, 0x24300, 4) = int_and((unique, 0x100009ef, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x100009ef, 8), (const, 0x40004, 8) | inferred |
| 265 | 0x5e501c | (unique, 0x100009ef, 8) = cast((unique, 0x1000095c, 8)) | (unique, 0x100009ef, 8) | (unique, 0x1000095c, 8) | inferred |
| 266 | 0x5e5020 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 267 | 0x5e5020 | if ((unique, 0x31500, 1)) goto (ram, 0x5e503c, 1) |  | (ram, 0x5e503c, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x5e5024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009f7, 8) | exact |
| 269 | 0x5e5024 | (unique, 0x10000370, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000370, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 270 | 0x5e5024 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5e5024 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5e5024 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 273 | 0x5e5024 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5e5024 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5e5024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | inferred |
| 276 | 0x5e5024 | (unique, 0x100009f7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100009f7, 8) | (unique, 0xbc00, 8) | inferred |
| 277 | 0x5e5028 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000019c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019c, 1), (const, 0x0, 1) | inferred |
| 278 | 0x5e5028 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e503c, 1) |  | (ram, 0x5e503c, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x5e5028 | (unique, 0x1000019b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000019b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 280 | 0x5e5028 | (unique, 0x1000019c, 1) = int_and((unique, 0x1000019b, 1), (const, 0x1, 1)) | (unique, 0x1000019c, 1) | (unique, 0x1000019b, 1), (const, 0x1, 1) | inferred |
| 281 | 0x5e502c | (unique, 0x100001d7, 1) = copy((const, 0x1, 1)) | (unique, 0x100001d7, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x5e5030 | (unique, 0x100008ee, 1) = int_notequal((unique, 0x48400, 8), (register, 0x4000, 8)) | (unique, 0x100008ee, 1) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x5e5034 | if ((unique, 0x100008ee, 1)) goto (ram, 0x5e5048, 1) |  | (ram, 0x5e5048, 1), (unique, 0x100008ee, 1) | inferred |
| 284 | 0x5e5034 | (unique, 0x100008ef, 1) = phi((unique, 0x100001d7, 1), (unique, 0x100001d6, 1)) | (unique, 0x100008ef, 1) | (unique, 0x100001d7, 1), (unique, 0x100001d6, 1) | inferred |
| 285 | 0x5e503c | (unique, 0x100001d6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001d6, 1) | (const, 0x0, 1) | inferred |
| 286 | 0x5e5048 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 287 | 0x5e5048 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5e5048 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d0, 8), (const, 0x48, 8) | inferred |
| 289 | 0x5e5050 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000873, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000873, 2) | inferred |
| 290 | 0x5e5054 | if ((register, 0x108, 1)) goto (ram, 0x5e5194, 1) |  | (ram, 0x5e5194, 1), (register, 0x108, 1) | inferred |
| 291 | 0x5e5058 | (unique, 0x10000964, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000964, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x5e5058 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 293 | 0x5e5058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e8, 8), (const, 0x28, 8) | inferred |
| 294 | 0x5e505c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000019d, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000019d, 1), (const, 0x0, 8) | inferred |
| 295 | 0x5e505c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e5194, 1) |  | (ram, 0x5e5194, 1), (unique, 0x30c00, 1) | inferred |
| 296 | 0x5e505c | (unique, 0x1000019d, 1) = int_and((unique, 0x100009ff, 8), (const, 0x1, 8)) | (unique, 0x1000019d, 1) | (unique, 0x100009ff, 8), (const, 0x1, 8) | inferred |
| 297 | 0x5e505c | (unique, 0x100009ff, 8) = cast((unique, 0x10000964, 8)) | (unique, 0x100009ff, 8) | (unique, 0x10000964, 8) | inferred |
| 298 | 0x5e5060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x5e5060 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5e5060 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x28, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000400, 8), (const, 0x28, 8) | inferred |
| 301 | 0x5e5060 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000410, 8), (const, 0x1, 8) | inferred |
| 302 | 0x5e5064 | (register, 0x108, 1) = int_equal((unique, 0x1000019e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000019e, 1), (const, 0x0, 1) | inferred |
| 303 | 0x5e5064 | (unique, 0x1000019e, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x1000019e, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 304 | 0x5e506c | (unique, 0x100001d3, 1) = int_or((unique, 0x100008ef, 1), (register, 0x108, 1)) | (unique, 0x100001d3, 1) | (unique, 0x100008ef, 1), (register, 0x108, 1) | inferred |
| 305 | 0x5e5074 | if ((unique, 0x10000a07, 1)) goto (ram, 0x5e5194, 1) |  | (ram, 0x5e5194, 1), (unique, 0x10000a07, 1) | inferred |
| 306 | 0x5e5074 | (unique, 0x10000a07, 1) = cast((unique, 0x100001d3, 1)) | (unique, 0x10000a07, 1) | (unique, 0x100001d3, 1) | inferred |
| 307 | 0x5e5078 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9c8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9c8, 8) | inferred |
| 308 | 0x5e5084 | (register, 0x4000, 1) = (ram, 0x31d990, 8)((unique, 0x10000a08, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31d990, 8), (unique, 0x10000a08, 8), (unique, 0x23700, 8), ... | inferred |
| 309 | 0x5e5084 | (stack, 0xfffffffffffff9d8, 1) = indirect((unique, 0x1000086d, 1), (const, 0x201, 4)) | (stack, 0xfffffffffffff9d8, 1) | (unique, 0x1000086d, 1), (const, 0x201, 4) | inferred |
| 310 | 0x5e5084 | (stack, 0xfffffffffffff9dc, 1) = indirect((unique, 0x1000086e, 1), (const, 0x201, 4)) | (stack, 0xfffffffffffff9dc, 1) | (unique, 0x1000086e, 1), (const, 0x201, 4) | inferred |
| 311 | 0x5e5084 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x201, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x201, 4) | inferred |
| 312 | 0x5e5084 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x201, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x201, 4) | inferred |
| 313 | 0x5e5084 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000086f, 4), (const, 0x201, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000086f, 4), (const, 0x201, 4) | inferred |
| 314 | 0x5e5084 | (ram, 0xd18350, 2) = indirect((unique, 0x10000873, 2), (const, 0x201, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000873, 2), (const, 0x201, 4) | inferred |
| 315 | 0x5e5084 | (unique, 0x10000a08, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000a08, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 316 | 0x5e5088 | if ((register, 0x4000, 1)) goto (ram, 0x5e5194, 1) |  | (ram, 0x5e5194, 1), (register, 0x4000, 1) | inferred |
| 317 | 0x5e508c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 318 | 0x5e508c | (unique, 0x10000430, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5e508c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000430, 8), (const, 0x5a, 8) | inferred |
| 320 | 0x5e5090 | (unique, 0x24300, 1) = int_and((unique, 0x10000a10, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a10, 1), (const, 0x7, 1) | inferred |
| 321 | 0x5e5090 | (unique, 0x10000a10, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a10, 1) | (unique, 0x4a100, 1) | inferred |
| 322 | 0x5e5094 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 323 | 0x5e5098 | if ((register, 0x108, 1)) goto (ram, 0x5e5114, 1) |  | (ram, 0x5e5114, 1), (register, 0x108, 1) | inferred |
| 324 | 0x5e509c | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x5e50a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x5e50a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 327 | 0x5e50a4 | (unique, 0x30900, 4) = int_right((unique, 0x10000a11, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a11, 4), (const, 0x2, 4) | inferred |
| 328 | 0x5e50a4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 329 | 0x5e50a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 330 | 0x5e50a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e5140, 1) |  | (ram, 0x5e5140, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x5e50a4 | (unique, 0x10000a11, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a11, 4) | (unique, 0x48f00, 4) | inferred |
| 332 | 0x5e50a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x5e50a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 334 | 0x5e50ac | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5e50ac | if ((unique, 0x31600, 1)) goto (ram, 0x5e50d0, 1) |  | (ram, 0x5e50d0, 1), (unique, 0x31600, 1) | inferred |
| 336 | 0x5e50b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x5e50b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 338 | 0x5e50b4 | (unique, 0x24300, 1) = int_and((unique, 0x10000a1e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a1e, 1), (const, 0x7, 1) | inferred |
| 339 | 0x5e50b4 | (unique, 0x10000a1e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a1e, 1) | (unique, 0x4a100, 1) | inferred |
| 340 | 0x5e50b8 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 341 | 0x5e50c4 | (unique, 0x1d00, 1) = int_less((unique, 0x10000a1f, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000a1f, 1), (const, 0x3, 1) | inferred |
| 342 | 0x5e50c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5e50d0, 1) |  | (ram, 0x5e50d0, 1), (unique, 0x1d00, 1) | inferred |
| 343 | 0x5e50c4 | (unique, 0x10000a1f, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000a1f, 1) | (unique, 0x78c00, 1) | inferred |
| 344 | 0x5e50c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 345 | 0x5e50c8 | (unique, 0x10000460, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000460, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 346 | 0x5e50c8 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5e50c8 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5e50c8 | (unique, 0x10000a28, 8) = (unique, 0x10000a20, 8) + (const, 0x4, 8) | (unique, 0x10000a28, 8) | (unique, 0x10000a20, 8), (const, 0x4, 8) | exact |
| 349 | 0x5e50c8 | (unique, 0x10000a20, 8) = cast((unique, 0x10000478, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000478, 8) | inferred |
| 350 | 0x5e50c8 | (unique, 0xbc00, 8) = cast((unique, 0x10000a28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a28, 8) | inferred |
| 351 | 0x5e50cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001a0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001a0, 1), (const, 0x0, 1) | inferred |
| 352 | 0x5e50cc | if ((unique, 0x30c00, 1)) goto (ram, 0x5e515c, 1) |  | (ram, 0x5e515c, 1), (unique, 0x30c00, 1) | inferred |
| 353 | 0x5e50cc | (unique, 0x1000019f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000019f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 354 | 0x5e50cc | (unique, 0x100001a0, 1) = int_and((unique, 0x1000019f, 1), (const, 0x1, 1)) | (unique, 0x100001a0, 1) | (unique, 0x1000019f, 1), (const, 0x1, 1) | inferred |
| 355 | 0x5e50d0 | (unique, 0x10000a30, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a30, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x5e50d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 357 | 0x5e50d0 | (register, 0x4048, 8) = cast((unique, 0x10000a30, 8)) | (register, 0x4048, 8) | (unique, 0x10000a30, 8) | inferred |
| 358 | 0x5e50d4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x48400, 8) | inferred |
| 359 | 0x5e50d8 | if ((register, 0x108, 1)) goto (ram, 0x5e515c, 1) |  | (ram, 0x5e515c, 1), (register, 0x108, 1) | inferred |
| 360 | 0x5e50e0 | (unique, 0x24900, 4) = int_and((unique, 0x10000a38, 4), (const, 0x82, 4)) | (unique, 0x24900, 4) | (unique, 0x10000a38, 4), (const, 0x82, 4) | inferred |
| 361 | 0x5e50e0 | (unique, 0x10000a38, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a38, 4) | (unique, 0x48f00, 4) | inferred |
| 362 | 0x5e50e4 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x80, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x80, 4) | inferred |
| 363 | 0x5e50e8 | if ((register, 0x108, 1)) goto (ram, 0x5e515c, 1) |  | (ram, 0x5e515c, 1), (register, 0x108, 1) | inferred |
| 364 | 0x5e50ec | (unique, 0x30900, 4) = int_right((unique, 0x10000a3c, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a3c, 4), (const, 0x18, 4) | inferred |
| 365 | 0x5e50ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 366 | 0x5e50ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 367 | 0x5e50ec | if ((unique, 0x30c00, 1)) goto (ram, 0x5e5164, 1) |  | (ram, 0x5e5164, 1), (unique, 0x30c00, 1) | inferred |
| 368 | 0x5e50ec | (unique, 0x10000a3c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a3c, 4) | (unique, 0x48f00, 4) | inferred |
| 369 | 0x5e50f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x5e50f0 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x5e50f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000490, 8), (const, 0x5a, 8) | inferred |
| 372 | 0x5e50f4 | (unique, 0x100001a1, 1) = int_right((unique, 0x10000a40, 1), (const, 0x3, 4)) | (unique, 0x100001a1, 1) | (unique, 0x10000a40, 1), (const, 0x3, 4) | inferred |
| 373 | 0x5e50f4 | (unique, 0x10000a40, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a40, 1) | (unique, 0x4a100, 1) | inferred |
| 374 | 0x5e50f8 | (unique, 0x59b00, 1) = int_or((unique, 0x100001a1, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x100001a1, 1), (const, 0x8, 1) | inferred |
| 375 | 0x5e50fc | (register, 0x108, 1) = int_notequal((unique, 0x10000a41, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x10000a41, 1), (const, 0x8, 1) | inferred |
| 376 | 0x5e50fc | (unique, 0x10000a41, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000a41, 1) | (unique, 0x59b00, 1) | inferred |
| 377 | 0x5e5100 | if ((register, 0x108, 1)) goto (ram, 0x5e5164, 1) |  | (ram, 0x5e5164, 1), (register, 0x108, 1) | inferred |
| 378 | 0x5e5108 | (register, 0x4000, 1) = (ram, 0x3317e0, 8)((unique, 0x10000a42, 8)) | (register, 0x4000, 1) | (ram, 0x3317e0, 8), (unique, 0x10000a42, 8) | inferred |
| 379 | 0x5e5108 | (stack, 0xfffffffffffff9d8, 1) = indirect((stack, 0xfffffffffffff9d8, 1), (const, 0x279, 4)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (const, 0x279, 4) | inferred |
| 380 | 0x5e5108 | (stack, 0xfffffffffffff9dc, 1) = indirect((stack, 0xfffffffffffff9dc, 1), (const, 0x279, 4)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (const, 0x279, 4) | inferred |
| 381 | 0x5e5108 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x279, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x279, 4) | inferred |
| 382 | 0x5e5108 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x279, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x279, 4) | inferred |
| 383 | 0x5e5108 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x279, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x279, 4) | inferred |
| 384 | 0x5e5108 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x279, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x279, 4) | inferred |
| 385 | 0x5e5108 | (unique, 0x10000a42, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 4)) | (unique, 0x10000a42, 8) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 386 | 0x5e510c | if ((register, 0x4000, 1)) goto (ram, 0x5e515c, 1) |  | (ram, 0x5e515c, 1), (register, 0x4000, 1) | inferred |
| 387 | 0x5e5114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000913, 8) | exact |
| 388 | 0x5e5114 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5e5114 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5e5114 | (unique, 0x10000913, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x0, 8)) | (unique, 0x10000913, 8) | (unique, 0x100008c6, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5e511c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 392 | 0x5e5120 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 393 | 0x5e5124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x5e5124 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 395 | 0x5e5128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9d8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9d8, 8) | inferred |
| 396 | 0x5e512c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff9dc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff9dc, 8) | inferred |
| 397 | 0x5e5138 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (const, 0x1, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48400, 8),... | inferred |
| 398 | 0x5e5138 | (stack, 0xfffffffffffff9d8, 1) = indirect((stack, 0xfffffffffffff9d8, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (const, 0x3f3, 4) | inferred |
| 399 | 0x5e5138 | (stack, 0xfffffffffffff9dc, 1) = indirect((stack, 0xfffffffffffff9dc, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (const, 0x3f3, 4) | inferred |
| 400 | 0x5e5138 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x3f3, 4) | inferred |
| 401 | 0x5e5138 | (stack, 0xffffffffffffff6c, 1) = indirect((stack, 0xffffffffffffff6c, 1), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x3f3, 4) | inferred |
| 402 | 0x5e5138 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f3, 4) | inferred |
| 403 | 0x5e5138 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3f3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3f3, 4) | inferred |
| 404 | 0x5e513c | branch((ram, 0x5e5164, 1)) |  | (ram, 0x5e5164, 1) | inferred |
| 405 | 0x5e5140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x5e5140 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5e5140 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d0, 8), (const, 0x5a, 8) | inferred |
| 408 | 0x5e5144 | (unique, 0x24300, 1) = int_and((unique, 0x10000a15, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a15, 1), (const, 0x7, 1) | inferred |
| 409 | 0x5e5144 | (unique, 0x10000a15, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a15, 1) | (unique, 0x4a100, 1) | inferred |
| 410 | 0x5e5148 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 411 | 0x5e514c | if ((register, 0x108, 1)) goto (ram, 0x5e515c, 1) |  | (ram, 0x5e515c, 1), (register, 0x108, 1) | inferred |
| 412 | 0x5e5150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a16, 8) | exact |
| 413 | 0x5e5150 | (unique, 0x100004e8, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 414 | 0x5e5150 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e8, 8), (const, 0xd8, 8) | inferred |
| 415 | 0x5e5150 | (unique, 0x100004f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5e5150 | (unique, 0x10000a16, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0x10000a16, 8) | (unique, 0x100004f8, 8) | inferred |
| 417 | 0x5e5154 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 418 | 0x5e5158 | if ((register, 0x108, 1)) goto (ram, 0x5e50a8, 1) |  | (ram, 0x5e50a8, 1), (register, 0x108, 1) | inferred |
| 419 | 0x5e515c | (stack, 0xfffffffffffff9d8, 1) = phi((stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (st... | inferred |
| 420 | 0x5e515c | (stack, 0xfffffffffffff9dc, 1) = phi((stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (st... | inferred |
| 421 | 0x5e515c | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (st... | inferred |
| 422 | 0x5e515c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 423 | 0x5e515c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 424 | 0x5e5160 | (stack, 0xffffffffffffff6c, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff6c, 1) | (const, 0x1, 1) | inferred |
| 425 | 0x5e5164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x5e5164 | (stack, 0xfffffffffffff9d8, 1) = phi((stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1)) | (stack, 0xfffffffffffff9d8, 1) | (stack, 0xfffffffffffff9d8, 1), (stack, 0xfffffffffffff9d8, 1), (st... | inferred |
| 427 | 0x5e5164 | (stack, 0xfffffffffffff9dc, 1) = phi((stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1)) | (stack, 0xfffffffffffff9dc, 1) | (stack, 0xfffffffffffff9dc, 1), (stack, 0xfffffffffffff9dc, 1), (st... | inferred |
| 428 | 0x5e5164 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (st... | inferred |
| 429 | 0x5e5164 | (stack, 0xffffffffffffff6c, 1) = phi((stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 1) | (stack, 0xffffffffffffff6c, 1), (stack, 0xffffffffffffff6c, 1), (st... | inferred |
| 430 | 0x5e5164 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 431 | 0x5e5164 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 432 | 0x5e5164 | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5e5164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000500, 8), (const, 0x5a, 8) | inferred |
| 434 | 0x5e5168 | (unique, 0x24300, 1) = int_and((unique, 0x10000a4a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a4a, 1), (const, 0x7, 1) | inferred |
| 435 | 0x5e5168 | (unique, 0x10000a4a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a4a, 1) | (unique, 0x4a100, 1) | inferred |
| 436 | 0x5e516c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 437 | 0x5e5170 | if ((register, 0x108, 1)) goto (ram, 0x5e5180, 1) |  | (ram, 0x5e5180, 1), (register, 0x108, 1) | inferred |
| 438 | 0x5e5174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x5e5174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 440 | 0x5e5178 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a4b, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a4b, 4), (const, 0x1000, 4) | inferred |
| 441 | 0x5e5178 | (unique, 0x10000a4b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a4b, 4) | (unique, 0x48f00, 4) | inferred |
| 442 | 0x5e517c | *((unique, 0xc000, 8)) = (unique, 0x10000a4f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a4f, 4) | exact |
| 443 | 0x5e517c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x297, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x297, 4) | inferred |
| 444 | 0x5e517c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x297, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x297, 4) | inferred |
| 445 | 0x5e517c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 446 | 0x5e517c | (unique, 0x10000a4f, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a4f, 4) | (unique, 0x59b00, 4) | inferred |
| 447 | 0x5e5180 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 448 | 0x5e5180 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 449 | 0x5e5190 | if ((unique, 0x1000087b, 1)) goto (ram, 0x5e4ee8, 1) |  | (ram, 0x5e4ee8, 1), (unique, 0x1000087b, 1) | inferred |
| 450 | 0x5e5190 | (unique, 0x100001ab, 1) = int_equal((stack, 0xffffffffffffff6c, 1), (const, 0x0, 1)) | (unique, 0x100001ab, 1) | (stack, 0xffffffffffffff6c, 1), (const, 0x0, 1) | inferred |
| 451 | 0x5e5190 | (unique, 0x100001ac, 1) = int_equal((stack, 0xffffffffffffff68, 1), (const, 0x0, 1)) | (unique, 0x100001ac, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x0, 1) | inferred |
| 452 | 0x5e5190 | (unique, 0x1000087b, 1) = bool_and((unique, 0x100001ab, 1), (unique, 0x100001ac, 1)) | (unique, 0x1000087b, 1) | (unique, 0x100001ab, 1), (unique, 0x100001ac, 1) | inferred |
| 453 | 0x5e51a4 | (unique, 0x31500, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 454 | 0x5e51a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5e51f4, 1) |  | (ram, 0x5e51f4, 1), (unique, 0x31500, 1) | inferred |
| 455 | 0x5e51a8 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 456 | 0x5e51ac | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 457 | 0x5e51ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 458 | 0x5e51b0 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 459 | 0x5e51b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 460 | 0x5e51b4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 461 | 0x5e51c0 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 462 | 0x5e51c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e51d4, 1) |  | (ram, 0x5e51d4, 1), (unique, 0x2b00, 1) | inferred |
| 463 | 0x5e51c4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 464 | 0x5e51c8 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x5e51cc | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 466 | 0x5e51d0 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 467 | 0x5e51d4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 468 | 0x5e51d4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 469 | 0x5e51d4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 470 | 0x5e51d8 | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x5160, 4) | inferred |
| 471 | 0x5e51dc | if ((register, 0x100, 1)) goto (ram, 0x5e51fc, 1) |  | (ram, 0x5e51fc, 1), (register, 0x100, 1) | inferred |
| 472 | 0x5e51e0 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5120, 4) | inferred |
| 473 | 0x5e51e4 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 474 | 0x5e51e8 | (register, 0x5040, 4) = float_mult((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 475 | 0x5e51ec | (register, 0x5060, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5060, 4) | (const, 0x3f400000, 4) | inferred |
| 476 | 0x5e51f0 | branch((ram, 0x5e524c, 1)) |  | (ram, 0x5e524c, 1) | inferred |
| 477 | 0x5e51fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x5e51fc | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5e51fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000528, 8), (const, 0x5a, 8) | inferred |
| 480 | 0x5e5200 | (unique, 0x24300, 1) = int_and((unique, 0x10000a72, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a72, 1), (const, 0x7, 1) | inferred |
| 481 | 0x5e5200 | (unique, 0x10000a72, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a72, 1) | (unique, 0x4a100, 1) | inferred |
| 482 | 0x5e5204 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 483 | 0x5e5208 | if ((register, 0x108, 1)) goto (ram, 0x5e523c, 1) |  | (ram, 0x5e523c, 1), (register, 0x108, 1) | inferred |
| 484 | 0x5e5220 | (register, 0x5040, 4) = float_mult((register, 0x51c0, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (const, 0x3fc00000, 4) | inferred |
| 485 | 0x5e5228 | (unique, 0x10000a73, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (unique, 0x10000a73, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 486 | 0x5e5228 | (register, 0x5040, 4) = cast((unique, 0x10000a73, 4)) | (register, 0x5040, 4) | (unique, 0x10000a73, 4) | inferred |
| 487 | 0x5e522c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 488 | 0x5e5230 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 489 | 0x5e5234 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 490 | 0x5e5238 | branch((ram, 0x5e5258, 1)) |  | (ram, 0x5e5258, 1) | inferred |
| 491 | 0x5e5248 | (register, 0x5060, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (const, 0x3fc00000, 4) | inferred |
| 492 | 0x5e524c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 493 | 0x5e524c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 494 | 0x5e5250 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 495 | 0x5e5254 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 496 | 0x5e5258 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x5e5258 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 498 | 0x5e5258 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 499 | 0x5e5258 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1616 | local_650 | undefined8 | local | 0 | 0 | 0 |
| -1608 | local_648 | undefined8 | local | 0 | 0 | 0 |
| -1600 | local_640 | undefined8 | local | 0 | 0 | 0 |
| -1576 | local_628 | undefined1 | local | 0 | 0 | 0 |
| -1572 | local_624 | undefined1 | local | 0 | 0 | 0 |
| -1552 | local_610 | undefined4 | local | 0 | 0 | 0 |
| -1544 | local_608 | undefined4 | local | 0 | 0 | 0 |
| -1532 | local_5fc | undefined1 | local | 0 | 0 | 0 |
| -1528 | local_5f8 | undefined4 | local | 0 | 0 | 0 |
| -1500 | local_5dc | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 78 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4d90\n0x5e4e14"]
    BB1["Block 1\n0x5e4e14\n0x5e4e14"]
    BB2["Block 2\n0x5e4e14\n0x5e4e28"]
    BB3["Block 3\n0x5e4e28\n0x5e4e28"]
    BB4["Block 4\n0x5e4e28\n0x5e4e94"]
    BB5["Block 5\n0x5e4ea0\n0x5e4eb4"]
    BB6["Block 6\n0x5e4ed0\n0x5e4ed0"]
    BB7["Block 7\n0x5e4ec8\n0x5e4ecc"]
    BB8["Block 8\n0x5e4ec0\n0x5e4ec4"]
    BB9["Block 9\n0x5e4eb8\n0x5e4ebc"]
    BB10["Block 10\n0x5e4ed4\n0x5e4edc"]
    BB11["Block 11\n0x5e4edc\n0x5e4edc"]
    BB12["Block 12\n0x5e4fd0\n0x5e4fe8"]
    BB13["Block 13\n0x5e4fec\n0x5e4ff0"]
    BB14["Block 14\n0x5e4ff4\n0x5e4ff8"]
    BB15["Block 15\n0x5e4ffc\n0x5e5008"]
    BB16["Block 16\n0x5e500c\n0x5e5014"]
    BB17["Block 17\n0x5e5018\n0x5e5020"]
    BB18["Block 18\n0x5e5024\n0x5e5028"]
    BB19["Block 19\n0x5e502c\n0x5e5034"]
    BB20["Block 20\n0x5e503c\n0x5e5044"]
    BB21["Block 21\n0x5e5034\n0x5e5034"]
    BB22["Block 22\n0x5e5048\n0x5e5054"]
    BB23["Block 23\n0x5e5058\n0x5e505c"]
    BB24["Block 24\n0x5e5060\n0x5e5074"]
    BB25["Block 25\n0x5e5078\n0x5e5088"]
    BB26["Block 26\n0x5e508c\n0x5e5098"]
    BB27["Block 27\n0x5e5114\n0x5e513c"]
    BB28["Block 28\n0x5e509c\n0x5e50a4"]
    BB29["Block 29\n0x5e5140\n0x5e514c"]
    BB30["Block 30\n0x5e5150\n0x5e5158"]
    BB31["Block 31\n0x5e50a8\n0x5e50ac"]
    BB32["Block 32\n0x5e50b0\n0x5e50c4"]
    BB33["Block 33\n0x5e50c8\n0x5e50cc"]
    BB34["Block 34\n0x5e50d0\n0x5e50d8"]
    BB35["Block 35\n0x5e50dc\n0x5e50e8"]
    BB36["Block 36\n0x5e50ec\n0x5e50ec"]
    BB37["Block 37\n0x5e50f0\n0x5e5100"]
    BB38["Block 38\n0x5e5104\n0x5e510c"]
    BB39["Block 39\n0x5e515c\n0x5e5160"]
    BB40["Block 40\n0x5e5164\n0x5e5170"]
    BB41["Block 41\n0x5e5174\n0x5e517c"]
    BB42["Block 42\n0x5e5180\n0x5e5190"]
    BB43["Block 43\n0x5e4ee8\n0x5e4f0c"]
    BB44["Block 44\n0x5e4f10\n0x5e4f14"]
    BB45["Block 45\n0x5e4f18\n0x5e4f20"]
    BB46["Block 46\n0x5e4f24\n0x5e4f30"]
    BB47["Block 47\n0x5e4f34\n0x5e4f44"]
    BB48["Block 48\n0x5e4f74\n0x5e4f80"]
    BB49["Block 49\n0x5e4f84\n0x5e4f88"]
    BB50["Block 50\n0x5e4f8c\n0x5e4f98"]
    BB51["Block 51\n0x5e4f48\n0x5e4f4c"]
    BB52["Block 52\n0x5e4f50\n0x5e4f5c"]
    BB53["Block 53\n0x5e4f60\n0x5e4f68"]
    BB54["Block 54\n0x5e4f9c\n0x5e4f9c"]
    BB55["Block 55\n0x5e4f6c\n0x5e4f70"]
    BB56["Block 56\n0x5e4fa0\n0x5e4fb4"]
    BB57["Block 57\n0x5e4fb8\n0x5e4fb8"]
    BB58["Block 58\n0x5e4fbc\n0x5e4fc8"]
    BB59["Block 59\n0x5e4e98\n0x5e4e9c"]
    BB60["Block 60\n0x5e51a4\n0x5e51a4"]
    BB61["Block 61\n0x5e51f4\n0x5e5328"]
    BB62["Block 62\n0x5e51a8\n0x5e51c0"]
    BB63["Block 63\n0x5e51c4\n0x5e51d0"]
    BB64["Block 64\n0x5e51d4\n0x5e51dc"]
    BB65["Block 65\n0x5e51fc\n0x5e5208"]
    BB66["Block 66\n0x5e523c\n0x5e5248"]
    BB67["Block 67\n0x5e520c\n0x5e5238"]
    BB68["Block 68\n0x5e51e0\n0x5e51f0"]
    BB69["Block 69\n0x5e524c\n0x5e5254"]
    BB70["Block 70\n0x5e5258\n0x5e5268"]
    BB71["Block 71\n0x5e5268\n0x5e5268"]
    BB72["Block 72\n0x5e5268\n0x5e5280"]
    BB73["Block 73\n0x5e529c\n0x5e52a0"]
    BB74["Block 74\n0x5e5284\n0x5e5298"]
    BB75["Block 75\n0x5e52a4\n0x5e52b0"]
    BB76["Block 76\n0x5e52b4\n0x5e52f4"]
    BB77["Block 77\n0x5e52f8\n0x5e5328"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB60
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB59
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB11
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB11
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB11
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB11
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB11
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB40
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB39
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB11
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB11
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB57
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB57
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB54
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB11
    BB58 -->|"branch true"| BB45
    BB59 -->|"fallthrough"| BB5
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB69
    BB67 -->|"fallthrough"| BB70
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4d90 | 0x5e4e14 | 0 | 2 |
| 1 | 0x5e4e14 | 0x5e4e14 | 1 | 1 |
| 2 | 0x5e4e14 | 0x5e4e28 | 2 | 2 |
| 3 | 0x5e4e28 | 0x5e4e28 | 1 | 1 |
| 4 | 0x5e4e28 | 0x5e4e94 | 2 | 1 |
| 5 | 0x5e4ea0 | 0x5e4eb4 | 2 | 6 |
| 6 | 0x5e4ed0 | 0x5e4ed0 | 1 | 1 |
| 7 | 0x5e4ec8 | 0x5e4ecc | 1 | 1 |
| 8 | 0x5e4ec0 | 0x5e4ec4 | 1 | 1 |
| 9 | 0x5e4eb8 | 0x5e4ebc | 1 | 1 |
| 10 | 0x5e4ed4 | 0x5e4edc | 5 | 1 |
| 11 | 0x5e4edc | 0x5e4edc | 9 | 2 |
| 12 | 0x5e4fd0 | 0x5e4fe8 | 1 | 2 |
| 13 | 0x5e4fec | 0x5e4ff0 | 1 | 2 |
| 14 | 0x5e4ff4 | 0x5e4ff8 | 1 | 2 |
| 15 | 0x5e4ffc | 0x5e5008 | 2 | 2 |
| 16 | 0x5e500c | 0x5e5014 | 1 | 2 |
| 17 | 0x5e5018 | 0x5e5020 | 1 | 2 |
| 18 | 0x5e5024 | 0x5e5028 | 1 | 2 |
| 19 | 0x5e502c | 0x5e5034 | 3 | 1 |
| 20 | 0x5e503c | 0x5e5044 | 4 | 1 |
| 21 | 0x5e5034 | 0x5e5034 | 2 | 2 |
| 22 | 0x5e5048 | 0x5e5054 | 1 | 2 |
| 23 | 0x5e5058 | 0x5e505c | 1 | 2 |
| 24 | 0x5e5060 | 0x5e5074 | 1 | 2 |
| 25 | 0x5e5078 | 0x5e5088 | 1 | 2 |
| 26 | 0x5e508c | 0x5e5098 | 1 | 2 |
| 27 | 0x5e5114 | 0x5e513c | 1 | 1 |
| 28 | 0x5e509c | 0x5e50a4 | 1 | 2 |
| 29 | 0x5e5140 | 0x5e514c | 1 | 2 |
| 30 | 0x5e5150 | 0x5e5158 | 1 | 2 |
| 31 | 0x5e50a8 | 0x5e50ac | 2 | 2 |
| 32 | 0x5e50b0 | 0x5e50c4 | 1 | 2 |
| 33 | 0x5e50c8 | 0x5e50cc | 1 | 2 |
| 34 | 0x5e50d0 | 0x5e50d8 | 3 | 2 |
| 35 | 0x5e50dc | 0x5e50e8 | 1 | 2 |
| 36 | 0x5e50ec | 0x5e50ec | 1 | 2 |
| 37 | 0x5e50f0 | 0x5e5100 | 1 | 2 |
| 38 | 0x5e5104 | 0x5e510c | 1 | 2 |
| 39 | 0x5e515c | 0x5e5160 | 6 | 1 |
| 40 | 0x5e5164 | 0x5e5170 | 5 | 2 |
| 41 | 0x5e5174 | 0x5e517c | 1 | 1 |
| 42 | 0x5e5180 | 0x5e5190 | 2 | 2 |
| 43 | 0x5e4ee8 | 0x5e4f0c | 1 | 2 |
| 44 | 0x5e4f10 | 0x5e4f14 | 1 | 1 |
| 45 | 0x5e4f18 | 0x5e4f20 | 2 | 2 |
| 46 | 0x5e4f24 | 0x5e4f30 | 1 | 2 |
| 47 | 0x5e4f34 | 0x5e4f44 | 1 | 2 |
| 48 | 0x5e4f74 | 0x5e4f80 | 1 | 2 |
| 49 | 0x5e4f84 | 0x5e4f88 | 1 | 2 |
| 50 | 0x5e4f8c | 0x5e4f98 | 1 | 2 |
| 51 | 0x5e4f48 | 0x5e4f4c | 1 | 2 |
| 52 | 0x5e4f50 | 0x5e4f5c | 1 | 2 |
| 53 | 0x5e4f60 | 0x5e4f68 | 1 | 2 |
| 54 | 0x5e4f9c | 0x5e4f9c | 6 | 1 |
| 55 | 0x5e4f6c | 0x5e4f70 | 1 | 1 |
| 56 | 0x5e4fa0 | 0x5e4fb4 | 2 | 2 |
| 57 | 0x5e4fb8 | 0x5e4fb8 | 4 | 1 |
| 58 | 0x5e4fbc | 0x5e4fc8 | 2 | 2 |
| 59 | 0x5e4e98 | 0x5e4e9c | 1 | 1 |
| 60 | 0x5e51a4 | 0x5e51a4 | 1 | 2 |
| 61 | 0x5e51f4 | 0x5e5328 | 1 | 0 |
| 62 | 0x5e51a8 | 0x5e51c0 | 1 | 2 |
| 63 | 0x5e51c4 | 0x5e51d0 | 1 | 1 |
| 64 | 0x5e51d4 | 0x5e51dc | 2 | 2 |
| 65 | 0x5e51fc | 0x5e5208 | 1 | 2 |
| 66 | 0x5e523c | 0x5e5248 | 1 | 1 |
| 67 | 0x5e520c | 0x5e5238 | 1 | 1 |
| 68 | 0x5e51e0 | 0x5e51f0 | 1 | 1 |
| 69 | 0x5e524c | 0x5e5254 | 2 | 1 |
| 70 | 0x5e5258 | 0x5e5268 | 2 | 2 |
| 71 | 0x5e5268 | 0x5e5268 | 1 | 1 |
| 72 | 0x5e5268 | 0x5e5280 | 2 | 2 |
| 73 | 0x5e529c | 0x5e52a0 | 1 | 1 |
| 74 | 0x5e5284 | 0x5e5298 | 1 | 1 |
| 75 | 0x5e52a4 | 0x5e52b0 | 2 | 2 |
| 76 | 0x5e52b4 | 0x5e52f4 | 1 | 1 |
| 77 | 0x5e52f8 | 0x5e5328 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 80 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4d90\n0x5e4e97"]
    BB1["Block 1\n0x5e4e98\n0x5e4e9f"]
    BB2["Block 2\n0x5e4ea0\n0x5e4eab"]
    BB3["Block 3\n0x5e4eac\n0x5e4eb3"]
    BB4["Block 4\n0x5e4eb4\n0x5e4eb7"]
    BB5["Block 5\n0x5e4eb8\n0x5e4ebf"]
    BB6["Block 6\n0x5e4ec0\n0x5e4ec7"]
    BB7["Block 7\n0x5e4ec8\n0x5e4ecf"]
    BB8["Block 8\n0x5e4ed0\n0x5e4ed3"]
    BB9["Block 9\n0x5e4ed4\n0x5e4edf"]
    BB10["Block 10\n0x5e4ee0\n0x5e4ee7"]
    BB11["Block 11\n0x5e4ee8\n0x5e4f0f"]
    BB12["Block 12\n0x5e4f10\n0x5e4f17"]
    BB13["Block 13\n0x5e4f18\n0x5e4f23"]
    BB14["Block 14\n0x5e4f24\n0x5e4f33"]
    BB15["Block 15\n0x5e4f34\n0x5e4f47"]
    BB16["Block 16\n0x5e4f48\n0x5e4f4f"]
    BB17["Block 17\n0x5e4f50\n0x5e4f5f"]
    BB18["Block 18\n0x5e4f60\n0x5e4f6b"]
    BB19["Block 19\n0x5e4f6c\n0x5e4f73"]
    BB20["Block 20\n0x5e4f74\n0x5e4f83"]
    BB21["Block 21\n0x5e4f84\n0x5e4f8b"]
    BB22["Block 22\n0x5e4f8c\n0x5e4f9b"]
    BB23["Block 23\n0x5e4f9c\n0x5e4f9f"]
    BB24["Block 24\n0x5e4fa0\n0x5e4fb7"]
    BB25["Block 25\n0x5e4fb8\n0x5e4fbb"]
    BB26["Block 26\n0x5e4fbc\n0x5e4fcb"]
    BB27["Block 27\n0x5e4fcc\n0x5e4fcf"]
    BB28["Block 28\n0x5e4fd0\n0x5e4feb"]
    BB29["Block 29\n0x5e4fec\n0x5e4ff3"]
    BB30["Block 30\n0x5e4ff4\n0x5e4ffb"]
    BB31["Block 31\n0x5e4ffc\n0x5e500b"]
    BB32["Block 32\n0x5e500c\n0x5e5017"]
    BB33["Block 33\n0x5e5018\n0x5e5023"]
    BB34["Block 34\n0x5e5024\n0x5e502b"]
    BB35["Block 35\n0x5e502c\n0x5e5037"]
    BB36["Block 36\n0x5e5038\n0x5e503b"]
    BB37["Block 37\n0x5e503c\n0x5e5047"]
    BB38["Block 38\n0x5e5048\n0x5e5057"]
    BB39["Block 39\n0x5e5058\n0x5e505f"]
    BB40["Block 40\n0x5e5060\n0x5e5077"]
    BB41["Block 41\n0x5e5078\n0x5e508b"]
    BB42["Block 42\n0x5e508c\n0x5e509b"]
    BB43["Block 43\n0x5e509c\n0x5e50a7"]
    BB44["Block 44\n0x5e50a8\n0x5e50af"]
    BB45["Block 45\n0x5e50b0\n0x5e50c7"]
    BB46["Block 46\n0x5e50c8\n0x5e50cf"]
    BB47["Block 47\n0x5e50d0\n0x5e50db"]
    BB48["Block 48\n0x5e50dc\n0x5e50eb"]
    BB49["Block 49\n0x5e50ec\n0x5e50ef"]
    BB50["Block 50\n0x5e50f0\n0x5e5103"]
    BB51["Block 51\n0x5e5104\n0x5e510f"]
    BB52["Block 52\n0x5e5110\n0x5e5113"]
    BB53["Block 53\n0x5e5114\n0x5e513f"]
    BB54["Block 54\n0x5e5140\n0x5e514f"]
    BB55["Block 55\n0x5e5150\n0x5e515b"]
    BB56["Block 56\n0x5e515c\n0x5e5163"]
    BB57["Block 57\n0x5e5164\n0x5e5173"]
    BB58["Block 58\n0x5e5174\n0x5e517f"]
    BB59["Block 59\n0x5e5180\n0x5e5193"]
    BB60["Block 60\n0x5e5194\n0x5e5197"]
    BB61["Block 61\n0x5e5198\n0x5e519f"]
    BB62["Block 62\n0x5e51a0\n0x5e51a3"]
    BB63["Block 63\n0x5e51a4\n0x5e51a7"]
    BB64["Block 64\n0x5e51a8\n0x5e51c3"]
    BB65["Block 65\n0x5e51c4\n0x5e51d3"]
    BB66["Block 66\n0x5e51d4\n0x5e51df"]
    BB67["Block 67\n0x5e51e0\n0x5e51f3"]
    BB68["Block 68\n0x5e51f4\n0x5e51fb"]
    BB69["Block 69\n0x5e51fc\n0x5e520b"]
    BB70["Block 70\n0x5e520c\n0x5e523b"]
    BB71["Block 71\n0x5e523c\n0x5e524b"]
    BB72["Block 72\n0x5e524c\n0x5e5257"]
    BB73["Block 73\n0x5e5258\n0x5e5283"]
    BB74["Block 74\n0x5e5284\n0x5e529b"]
    BB75["Block 75\n0x5e529c\n0x5e52a3"]
    BB76["Block 76\n0x5e52a4\n0x5e52b3"]
    BB77["Block 77\n0x5e52b4\n0x5e52f7"]
    BB78["Block 78\n0x5e52f8\n0x5e52fb"]
    BB79["Block 79\n0x5e52fc\n0x5e532b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB63
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB1
    BB11 -->|"CONDITIONAL JUMP"| BB60
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB13
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB61
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB60
    BB37 -->|"CONDITIONAL JUMP"| BB60
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB60
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB60
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB60
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB53
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB54
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB56
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB56
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB57
    BB53 -->|"UNCONDITIONAL JUMP"| BB57
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB44
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB11
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB28
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB1
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB72
    BB68 -->|"UNCONDITIONAL JUMP"| BB79
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB76
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e4d90 | 0x5e4e97 | 66 |
| 1 | 0x5e4e98 | 0x5e4e9f | 2 |
| 2 | 0x5e4ea0 | 0x5e4eab | 3 |
| 3 | 0x5e4eac | 0x5e4eb3 | 2 |
| 4 | 0x5e4eb4 | 0x5e4eb7 | 1 |
| 5 | 0x5e4eb8 | 0x5e4ebf | 2 |
| 6 | 0x5e4ec0 | 0x5e4ec7 | 2 |
| 7 | 0x5e4ec8 | 0x5e4ecf | 2 |
| 8 | 0x5e4ed0 | 0x5e4ed3 | 1 |
| 9 | 0x5e4ed4 | 0x5e4edf | 3 |
| 10 | 0x5e4ee0 | 0x5e4ee7 | 2 |
| 11 | 0x5e4ee8 | 0x5e4f0f | 10 |
| 12 | 0x5e4f10 | 0x5e4f17 | 2 |
| 13 | 0x5e4f18 | 0x5e4f23 | 3 |
| 14 | 0x5e4f24 | 0x5e4f33 | 4 |
| 15 | 0x5e4f34 | 0x5e4f47 | 5 |
| 16 | 0x5e4f48 | 0x5e4f4f | 2 |
| 17 | 0x5e4f50 | 0x5e4f5f | 4 |
| 18 | 0x5e4f60 | 0x5e4f6b | 3 |
| 19 | 0x5e4f6c | 0x5e4f73 | 2 |
| 20 | 0x5e4f74 | 0x5e4f83 | 4 |
| 21 | 0x5e4f84 | 0x5e4f8b | 2 |
| 22 | 0x5e4f8c | 0x5e4f9b | 4 |
| 23 | 0x5e4f9c | 0x5e4f9f | 1 |
| 24 | 0x5e4fa0 | 0x5e4fb7 | 6 |
| 25 | 0x5e4fb8 | 0x5e4fbb | 1 |
| 26 | 0x5e4fbc | 0x5e4fcb | 4 |
| 27 | 0x5e4fcc | 0x5e4fcf | 1 |
| 28 | 0x5e4fd0 | 0x5e4feb | 7 |
| 29 | 0x5e4fec | 0x5e4ff3 | 2 |
| 30 | 0x5e4ff4 | 0x5e4ffb | 2 |
| 31 | 0x5e4ffc | 0x5e500b | 4 |
| 32 | 0x5e500c | 0x5e5017 | 3 |
| 33 | 0x5e5018 | 0x5e5023 | 3 |
| 34 | 0x5e5024 | 0x5e502b | 2 |
| 35 | 0x5e502c | 0x5e5037 | 3 |
| 36 | 0x5e5038 | 0x5e503b | 1 |
| 37 | 0x5e503c | 0x5e5047 | 3 |
| 38 | 0x5e5048 | 0x5e5057 | 4 |
| 39 | 0x5e5058 | 0x5e505f | 2 |
| 40 | 0x5e5060 | 0x5e5077 | 6 |
| 41 | 0x5e5078 | 0x5e508b | 5 |
| 42 | 0x5e508c | 0x5e509b | 4 |
| 43 | 0x5e509c | 0x5e50a7 | 3 |
| 44 | 0x5e50a8 | 0x5e50af | 2 |
| 45 | 0x5e50b0 | 0x5e50c7 | 6 |
| 46 | 0x5e50c8 | 0x5e50cf | 2 |
| 47 | 0x5e50d0 | 0x5e50db | 3 |
| 48 | 0x5e50dc | 0x5e50eb | 4 |
| 49 | 0x5e50ec | 0x5e50ef | 1 |
| 50 | 0x5e50f0 | 0x5e5103 | 5 |
| 51 | 0x5e5104 | 0x5e510f | 3 |
| 52 | 0x5e5110 | 0x5e5113 | 1 |
| 53 | 0x5e5114 | 0x5e513f | 11 |
| 54 | 0x5e5140 | 0x5e514f | 4 |
| 55 | 0x5e5150 | 0x5e515b | 3 |
| 56 | 0x5e515c | 0x5e5163 | 2 |
| 57 | 0x5e5164 | 0x5e5173 | 4 |
| 58 | 0x5e5174 | 0x5e517f | 3 |
| 59 | 0x5e5180 | 0x5e5193 | 5 |
| 60 | 0x5e5194 | 0x5e5197 | 1 |
| 61 | 0x5e5198 | 0x5e519f | 2 |
| 62 | 0x5e51a0 | 0x5e51a3 | 1 |
| 63 | 0x5e51a4 | 0x5e51a7 | 1 |
| 64 | 0x5e51a8 | 0x5e51c3 | 7 |
| 65 | 0x5e51c4 | 0x5e51d3 | 4 |
| 66 | 0x5e51d4 | 0x5e51df | 3 |
| 67 | 0x5e51e0 | 0x5e51f3 | 5 |
| 68 | 0x5e51f4 | 0x5e51fb | 2 |
| 69 | 0x5e51fc | 0x5e520b | 4 |
| 70 | 0x5e520c | 0x5e523b | 12 |
| 71 | 0x5e523c | 0x5e524b | 4 |
| 72 | 0x5e524c | 0x5e5257 | 3 |
| 73 | 0x5e5258 | 0x5e5283 | 11 |
| 74 | 0x5e5284 | 0x5e529b | 6 |
| 75 | 0x5e529c | 0x5e52a3 | 2 |
| 76 | 0x5e52a4 | 0x5e52b3 | 4 |
| 77 | 0x5e52b4 | 0x5e52f7 | 17 |
| 78 | 0x5e52f8 | 0x5e52fb | 1 |
| 79 | 0x5e52fc | 0x5e532b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 12 | 19 |
| 15 | 20 |
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 28 | 39 |
| 26 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 47 | 51 |
| 51 | 52 |
| 52 | 53 |
| 47 | 54 |
| 53 | 55 |
| 47 | 56 |
| 45 | 57 |
| 45 | 58 |
| 11 | 59 |
| 5 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 64 | 68 |
| 64 | 69 |
| 64 | 70 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 75 | 76 |
| 75 | 77 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 6 | 0..5 | 60, 9, 8, 7, 6, 10 | out_edges=6 |
| indirect_branch | 5 | 0x5e4eb4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef Int32 sdword |
| parameter | y | typedef Int32 sdword |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331810, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d990, 8) |
| call_arg | callee: (ram, 0x3317e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000923, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008e6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessShiftSectorList["ProcessShiftSectorList"]
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> ProcessShiftSectorList
    GetBoundCentre_callee["GetBoundCentre"]
    ProcessShiftSectorList -->|"call"| GetBoundCentre_callee
    None_callee[""]
    ProcessShiftSectorList --->|"indirect"| None_callee
    GetIsTouching_callee["GetIsTouching"]
    ProcessShiftSectorList -->|"call"| GetIsTouching_callee
    DoesNotCollideWithFlyers_callee["DoesNotCollideWithFlyers"]
    ProcessShiftSectorList -->|"call"| DoesNotCollideWithFlyers_callee
    None_callee[""]
    ProcessShiftSectorList --->|"indirect"| None_callee
    None_callee[""]
    ProcessShiftSectorList -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x331810` | `0x5e4df8` | No | Yes | GetBoundCentre |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e4f04` | Yes | No |  |
| `GetIsTouching` | `CEntity` | `0x31d990` | `0x5e5084` | No | Yes | GetIsTouching |
| `DoesNotCollideWithFlyers` | `CEntity` | `0x3317e0` | `0x5e5108` | No | Yes | DoesNotCollideWithFlyers |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e5138` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e5228` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e60` | — | — | INDIRECTION | No | Yes |
| `0x8d1b00` | — | — | DATA | No | Yes |
| `0x5e4c44` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CPhysical::ProcessShiftSectorList | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
