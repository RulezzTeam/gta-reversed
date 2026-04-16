# Function: `SpecialEntityPreCollisionStuff`

> **Qualified Name:** `CObject::SpecialEntityPreCollisionStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e18c` |
| **Signature** | `void SpecialEntityPreCollisionStuff(CObject * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x63e18c` .. `0x63e4db` |

## Function Metadata

**Comment:**

Object.cpp:1142
DWARF DIE: babf91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SpecialEntityPreCollisionStuff(CObject * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63e18c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SpecialEntityPreCollisionStuff(CObject * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: bool * | bool
 * TYPE: CObject * | CObject
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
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
 * TYPE: uint | uint
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: char | char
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
 * TYPE: CColModel * | CColModel
 * TYPE: CPhysical * | CPhysical
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:1142
   DWARF DIE: babf91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SpecialEntityPreCollisionStuff(CObject * this, CPhysical *
   pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol,
   bool * bForceSoftCol) */

void __thiscall
CObject::SpecialEntityPreCollisionStuff
          (CObject *this,CPhysical *pPhysical,bool bDoingShift,bool *bSkipTestEntirely,
          bool *bSkipCol,bool *bForceBuildingCol,bool *bForceSoftCol)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  char cVar4;
  short sVar5;
  CColModel *pCVar6;
  CMatrix *pCVar7;
  CObject *pCVar8;
  CFlags CVar9;
  CObject *pCVar10;
  uint uVar11;
  CVector CVar12;
  CVector local_a0;
  CMatrix CStack_90;
  
  if (((CPhysical *)(this->super_CPhysical).m_pNOCollisionVehicle == pPhysical) ||
     ((CObject *)pPhysical->m_pNOCollisionVehicle == this)) {
    *bSkipCol = true;
    return;
  }
  pCVar10 = (CObject *)(this->super_CPhysical).m_pAttachToEntity;
  if ((((pCVar10 == (CObject *)pPhysical) ||
       (pCVar8 = (CObject *)pPhysical->m_pAttachToEntity, pCVar8 == this)) ||
      ((pCVar10 != (CObject *)0x0 && (pCVar10 == pCVar8)))) ||
     ((CVar3 = (this->super_CPhysical).m_nPhysicalFlags, ((uint)CVar3 & 0x82) == 0x80 &&
      (-1 < *(char *)&pPhysical->m_nPhysicalFlags)))) {
LAB_0063e1f4:
    *bSkipTestEntirely = true;
  }
  else if (((uint)CVar3 >> 7 & 1) == 0) {
    if (((uint)CVar3 & 0x60) == 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      if ((((uint)this->m_nObjectFlags >> 8 & 1) != 0) &&
         (((((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz < 0.66 ||
           ((*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0)) &&
          (((byte)(pPhysical->super_CEntity).m_info & 6) == 2)))) {
        *bSkipCol = true;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)(pPhysical->super_CEntity).m_info & 7) != 2) {
          return;
        }
        (this->super_CPhysical).m_pNOCollisionVehicle = &pPhysical->super_CEntity;
        cVar4 = *bSkipCol;
        goto joined_r0x0063e4d4;
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      bVar1 = (byte)(pPhysical->super_CEntity).m_info & 7;
      uVar11 = (uint)(ushort)(this->super_CPhysical).super_CEntity.m_nModelIndex;
      if (bVar1 != 2) {
        if ((uVar11 == 0x156) && (bVar1 == 3)) {
          if (((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz <
              ((pPhysical->super_CEntity).super_CPlaceable.m_pMat)->tz) goto LAB_0063e1f4;
        }
        else {
                    /* Begin: lexical_block_10
                       Unresolved local var: CObject * pOtherObject@[???] */
          if ((((bVar1 == 4) &&
               ((0.0 < *(float *)(*(long *)&pPhysical[1].super_CEntity.m_nFlags.bdummy + 0x14) &&
                (pCVar8 == (CObject *)0x0)))) && (((uint)pPhysical->m_nPhysicalFlags & 0xc) != 4))
             && ((this->super_CPhysical).m_fMass < pPhysical->m_fMass * 10.0)) {
            *bForceBuildingCol = true;
            cVar4 = *bSkipCol;
            goto joined_r0x0063e4d4;
          }
        }
        goto LAB_0063e1fc;
      }
      if (uVar11 - 0x176 < 8) goto LAB_0063e1f4;
      if (((this->ObjectCreatedBy != '\x03') && (((uint)this->m_nObjectFlags >> 6 & 1) == 0)) &&
         (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0x40004) != 0))
      goto LAB_0063e1fc;
      sVar5 = (pPhysical->super_CEntity).m_nModelIndex;
      if (((sVar5 == 0x196) || (sVar5 == 0x212)) || (sVar5 == 0x1e6)) goto LAB_0063e298;
                    /* Begin: lexical_block_7
                       Unresolved local var: CColModel * objCol@[???] */
      if ((((0x13 < this->m_nCollisionDamageEffect) ||
           (pCVar6 = CEntity::GetColModel((CEntity *)this),
           1.0 <= (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x)) ||
          (1.0 <= (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y)) ||
         (1.0 <= (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z)) goto LAB_0063e1fc;
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: CMatrix matInv@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
      CStack_90.m_pRwMat = (RwMatrix *)0x0;
      CStack_90.m_owner = 0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_a0.super_RwV3d.x =
           (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
           (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
      local_a0.super_RwV3d.y =
           (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
           (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
      local_a0.super_RwV3d.z =
           (pCVar6->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
           (pCVar6->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
      CVar12 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_a0);
      local_a0.super_RwV3d.z = CVar12.super_RwV3d.z;
      local_a0.super_RwV3d.y = CVar12.super_RwV3d.y;
      local_a0.super_RwV3d.x = CVar12.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
      pCVar2 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      if (local_a0.super_RwV3d.z < (pCVar2->m_translate).super_RwV3d.z) {
LAB_0063e434:
        *bSkipCol = true;
        (this->super_CPhysical).m_pNOCollisionVehicle = &pPhysical->super_CEntity;
      }
      else {
        pCVar7 = Invert(pCVar7,&CStack_90);
        CMatrix::operator=(&CStack_90,pCVar7);
        CVar12 = operator*(&CStack_90,&local_a0);
        if (CVar12.super_RwV3d.z < 0.0) goto LAB_0063e434;
      }
      CMatrix::~CMatrix(&CStack_90);
      cVar4 = *bSkipCol;
      goto joined_r0x0063e4d4;
    }
    if ((bDoingShift) || ((*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0))
    goto LAB_0063e1f4;
    CVar9 = (pPhysical->super_CEntity).m_nFlags;
    if ((CVar9._0_4_ >> 4 & 1) != 0) {
      if (((ulong)CVar9 & 0x1000) == 0) {
        bForceBuildingCol = bForceSoftCol;
      }
      *bForceBuildingCol = true;
      cVar4 = *bSkipCol;
      goto joined_r0x0063e4d4;
    }
  }
  else {
    if (bDoingShift) goto LAB_0063e1f4;
LAB_0063e298:
    if (((*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0) ||
       ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) != 0)) {
      *bForceSoftCol = true;
      cVar4 = *bSkipCol;
      goto joined_r0x0063e4d4;
    }
  }
LAB_0063e1fc:
  cVar4 = *bSkipCol;
joined_r0x0063e4d4:
  if ((cVar4 == '\0') &&
     ((bDoingShift || ((*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0))))
  {
    *bForceSoftCol = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e18c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63e18c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63e1a8` | **LOAD** | `(unique, 0x100007ad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x63e1a8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63e1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63e1a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007ad, 8)` | Type cast without changing bit representation |
| 6 | `0x63e1b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 7 | `0x63e1c0` | **CBRANCH** | `` | `(ram, 0x63e21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63e1c4` | **LOAD** | `(unique, 0x100007b5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x63e1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63e1c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007b5, 8)` | Type cast without changing bit representation |
| 11 | `0x63e1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 12 | `0x63e1cc` | **CBRANCH** | `` | `(ram, 0x63e21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x63e1d0` | **LOAD** | `(unique, 0x100007bd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x63e1d0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63e1d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63e1d0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100007bd, 8)` | Type cast without changing bit representation |
| 17 | `0x63e1d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x100007c5, 8)` | Integer equality comparison (==) |
| 18 | `0x63e1d4` | **CAST** | `(unique, 0x100007c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x63e1d8` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x63e1dc` | **LOAD** | `(unique, 0x100007cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x63e1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63e1dc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007cd, 8)` | Type cast without changing bit representation |
| 23 | `0x63e1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 24 | `0x63e1e4` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x63e1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x63e1e8` | **CBRANCH** | `` | `(ram, 0x63e23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x63e1ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 28 | `0x63e1f0` | **CBRANCH** | `` | `(ram, 0x63e23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63e1f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x63e1fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 31 | `0x63e204` | **CBRANCH** | `` | `(ram, 0x63e210, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 32 | `0x63e208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 33 | `0x63e208` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63e208` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63e208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63e208` | **CAST** | `(unique, 0x1000085a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 37 | `0x63e20c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x63e20c` | **CBRANCH** | `` | `(ram, 0x63e224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x63e20c` | **INT_RIGHT** | `(unique, 0x100000e3, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x63e20c` | **INT_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x63e214` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x63e218` | **BRANCH** | `` | `(ram, 0x63e224, 1)` | Unconditional jump to target address |
| 43 | `0x63e220` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x63e238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x63e238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x63e238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x63e23c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x63e23c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63e23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63e244` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100007d5, 4), (const, 0x82, 4)` | Bitwise AND |
| 51 | `0x63e244` | **CAST** | `(unique, 0x100007d5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 52 | `0x63e248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x80, 4)` | Integer equality comparison (==) |
| 53 | `0x63e24c` | **CBRANCH** | `` | `(ram, 0x63e258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x63e250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007d9, 8)` | Load value from memory address |
| 55 | `0x63e250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63e250` | **CAST** | `(unique, 0x100007d9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 57 | `0x63e254` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 58 | `0x63e254` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x63e258` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007e1, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x63e258` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x63e258` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x63e258` | **CBRANCH** | `` | `(ram, 0x63e294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x63e258` | **CAST** | `(unique, 0x100007e1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 64 | `0x63e25c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007e5, 4), (const, 0x60, 4)` | Bitwise AND |
| 65 | `0x63e25c` | **CAST** | `(unique, 0x100007e5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 66 | `0x63e260` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x63e260` | **CBRANCH** | `` | `(ram, 0x63e2bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x63e264` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 69 | `0x63e268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 70 | `0x63e268` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63e268` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63e268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000412, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63e268` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 74 | `0x63e26c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x63e26c` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x63e26c` | **INT_RIGHT** | `(unique, 0x100000e7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x63e26c` | **INT_AND** | `(unique, 0x100000e8, 1)` | `(unique, 0x100000e7, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x63e270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x63e270` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63e270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63e274` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x63e274` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 83 | `0x63e274` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x63e274` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x63e274` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x63e278` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000852, 8), (const, 0x1000, 8)` | Bitwise AND |
| 87 | `0x63e278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x63e278` | **CAST** | `(unique, 0x10000852, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 89 | `0x63e27c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x63e27c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4028, 8), (unique, 0x100007a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x63e27c` | **COPY** | `(unique, 0x100007a5, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 92 | `0x63e284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x63e288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 94 | `0x63e294` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 95 | `0x63e298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000819, 8)` | Load value from memory address |
| 96 | `0x63e298` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63e298` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63e298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63e298` | **CAST** | `(unique, 0x10000819, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 100 | `0x63e29c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x63e29c` | **CBRANCH** | `` | `(ram, 0x63e2a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x63e29c` | **INT_RIGHT** | `(unique, 0x100000e9, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x63e29c` | **INT_AND** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e9, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x63e2a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 105 | `0x63e2a0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x63e2a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001af, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x63e2a0` | **CAST** | `(unique, 0x10000821, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 108 | `0x63e2a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x63e2a4` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x63e2a4` | **INT_RIGHT** | `(unique, 0x100000eb, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x63e2a4` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x63e2ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1)` | Store value to memory address |
| 113 | `0x63e2b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 114 | `0x63e2bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x63e2bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63e2c0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007e9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x63e2c0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 118 | `0x63e2c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x63e2c0` | **CBRANCH** | `` | `(ram, 0x63e31c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x63e2c0` | **CAST** | `(unique, 0x100007e9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 121 | `0x63e2c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x63e2c4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63e2c4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63e2c4` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x63e2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x63e2d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x63e2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63e2d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f28f5c3, 4)` | Floating-point less-than |
| 129 | `0x63e2d8` | **CBRANCH** | `` | `(ram, 0x63e2e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x63e2dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8)` | Load value from memory address |
| 131 | `0x63e2dc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63e2dc` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63e2dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000452, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63e2dc` | **CAST** | `(unique, 0x100007ed, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 135 | `0x63e2e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ee, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x63e2e0` | **CBRANCH** | `` | `(ram, 0x63e31c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x63e2e0` | **INT_RIGHT** | `(unique, 0x100000ed, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x63e2e0` | **INT_AND** | `(unique, 0x100000ee, 1)` | `(unique, 0x100000ed, 1), (const, 0x1, 1)` | Bitwise AND |
| 139 | `0x63e2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x63e2e4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63e2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ef, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63e2e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007f5, 1), (const, 0x6, 1)` | Bitwise AND |
| 143 | `0x63e2e8` | **CAST** | `(unique, 0x100007f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 144 | `0x63e2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 145 | `0x63e2f0` | **CBRANCH** | `` | `(ram, 0x63e31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x63e2f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 147 | `0x63e2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x63e2fc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63e2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x63e300` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000841, 1), (const, 0x7, 1)` | Bitwise AND |
| 151 | `0x63e300` | **CAST** | `(unique, 0x10000841, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 152 | `0x63e304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 153 | `0x63e308` | **CBRANCH** | `` | `(ram, 0x63e224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x63e30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000842, 8)` | Store value to memory address |
| 155 | `0x63e30c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x63e30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63e30c` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x63e310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 159 | `0x63e31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x63e31c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63e31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x63e320` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 163 | `0x63e320` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x63e320` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63e320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000482, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63e324` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007f6, 1), (const, 0x7, 1)` | Bitwise AND |
| 167 | `0x63e324` | **CAST** | `(unique, 0x100007f6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 168 | `0x63e328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 169 | `0x63e32c` | **CBRANCH** | `` | `(ram, 0x63e454, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x63e32c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100007f7, 2)` | Zero-extend integer to a larger bit-width |
| 171 | `0x63e32c` | **CAST** | `(unique, 0x100007f7, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 172 | `0x63e330` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x176, 4)` | Integer subtraction |
| 173 | `0x63e338` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 174 | `0x63e338` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 175 | `0x63e33c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x63e33c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63e340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 178 | `0x63e344` | **CBRANCH** | `` | `(ram, 0x63e358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x63e348` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000080d, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x63e348` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 181 | `0x63e348` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x63e348` | **CBRANCH** | `` | `(ram, 0x63e358, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x63e348` | **CAST** | `(unique, 0x1000080d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 184 | `0x63e34c` | **LOAD** | `(unique, 0x1000078d, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x63e34c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x63e34c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x63e34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x63e350` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000811, 8), (const, 0x40004, 8)` | Bitwise AND |
| 189 | `0x63e350` | **CAST** | `(unique, 0x10000811, 8)` | `(unique, 0x1000078d, 8)` | Type cast without changing bit representation |
| 190 | `0x63e354` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x63e354` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x63e358` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 193 | `0x63e358` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x63e358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000257, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x63e35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 196 | `0x63e360` | **CBRANCH** | `` | `(ram, 0x63e298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x63e364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 198 | `0x63e368` | **CBRANCH** | `` | `(ram, 0x63e298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x63e36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| 200 | `0x63e370` | **CBRANCH** | `` | `(ram, 0x63e298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x63e374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x63e374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x63e37c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 204 | `0x63e37c` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x63e384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000829, 8)` | Direct function call |
| 206 | `0x63e384` | **CAST** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 207 | `0x63e388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 208 | `0x63e388` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63e388` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63e388` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x63e388` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63e388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x63e390` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 214 | `0x63e394` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 215 | `0x63e398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x63e398` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x63e398` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x63e398` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100004c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63e398` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x63e398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x63e39c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 222 | `0x63e3a0` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x63e3a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x63e3a4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x63e3a4` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x63e3a4` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x100004d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x63e3a4` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x63e3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x63e3a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 230 | `0x63e3ac` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x63e3b0` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x63e3b4` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x63e3b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 234 | `0x63e3b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8)` | Load value from memory address |
| 235 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x63e3b8` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x63e3b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004fa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x63e3b8` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x63e3b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x63e3bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 246 | `0x63e3bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 247 | `0x63e3bc` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x63e3bc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63e3bc` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x63e3bc` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x63e3bc` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x63e3bc` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x63e3bc` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x63e3bc` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63e3bc` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63e3bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000709, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63e3c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 258 | `0x63e3c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 259 | `0x63e3c0` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x63e3c0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63e3c0` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x63e3c0` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x63e3c0` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000522, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x63e3c0` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000532, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x63e3c0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x63e3c0` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x63e3c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000719, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x63e3c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000729, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x63e3c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 270 | `0x63e3cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 271 | `0x63e3d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x63e3dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x63e3dc` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x63e3dc` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x63e3dc` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x63e3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000680, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x63e3e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 278 | `0x63e3e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 279 | `0x63e3e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x63e3e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x63e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63e3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x63e3e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63e3e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63e3ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x63e3ec` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63e3ec` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63e3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000552, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63e3f0` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x63e3f0` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x63e3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000562, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x63e3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x63e3f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x63e3fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x63e3fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000795, 8), (unique, 0x1000079d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x63e3fc` | **COPY** | `(unique, 0x10000795, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 298 | `0x63e3fc` | **COPY** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000831, 8)` | Direct copy/assignment of a value |
| 299 | `0x63e3fc` | **CAST** | `(unique, 0x10000831, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 300 | `0x63e400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x63e400` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x63e400` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63e400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000572, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x63e404` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 305 | `0x63e408` | **CBRANCH** | `` | `(ram, 0x63e434, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 306 | `0x63e40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x63e410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 308 | `0x63e410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x63e410` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x63e410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x63e410` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x63e410` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x63e418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x63e41c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 315 | `0x63e41c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x63e41c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x63e41c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63e41c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63e41c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63e420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x63e428` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 322 | `0x63e428` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x63e428` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x63e428` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x63e428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x63e428` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x63e428` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x63e42c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 329 | `0x63e430` | **CBRANCH** | `` | `(ram, 0x63e440, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 330 | `0x63e434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x63e434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x63e434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x63e434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x63e434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x63e438` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 336 | `0x63e43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000839, 8)` | Store value to memory address |
| 337 | `0x63e43c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x63e43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000367, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x63e43c` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 340 | `0x63e440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x63e440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x63e440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x63e440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x63e440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x63e440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x63e444` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 347 | `0x63e444` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x63e444` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x63e444` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x63e444` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63e444` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63e448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 353 | `0x63e454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x156, 4)` | Integer equality comparison (==) |
| 354 | `0x63e458` | **CBRANCH** | `` | `(ram, 0x63e480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x63e45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 356 | `0x63e460` | **CBRANCH** | `` | `(ram, 0x63e480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x63e464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x63e464` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x63e464` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x63e464` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x63e464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x63e468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x63e468` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x63e468` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x63e468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x63e46c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x63e46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x63e470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x63e470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x63e474` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 371 | `0x63e478` | **CBRANCH** | `` | `(ram, 0x63e1f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 372 | `0x63e480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 373 | `0x63e484` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 374 | `0x63e488` | **PTRADD** | `(unique, 0x100003af, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x63e488` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x63e488` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x100003b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x63e488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x63e48c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f9, 8)` | Load value from memory address |
| 379 | `0x63e48c` | **CAST** | `(unique, 0x100007f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 380 | `0x63e490` | **INT_ADD** | `(unique, 0x10000801, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 381 | `0x63e490` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x63e490` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8)` | Type cast without changing bit representation |
| 383 | `0x63e498` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 384 | `0x63e498` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x63e49c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 386 | `0x63e49c` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x63e4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x63e4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x63e4a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000809, 4), (const, 0xc, 4)` | Bitwise AND |
| 390 | `0x63e4a4` | **CAST** | `(unique, 0x10000809, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 391 | `0x63e4a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 392 | `0x63e4ac` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x63e4b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x63e4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x63e4b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x63e4b4` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x63e4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d7, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x63e4bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 399 | `0x63e4c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 400 | `0x63e4c4` | **CBRANCH** | `` | `(ram, 0x63e1fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 401 | `0x63e4cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1)` | Store value to memory address |
| 402 | `0x63e4d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 403 | `0x63e4d4` | **INT_EQUAL** | `(unique, 0x100006c8, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 404 | `0x63e4d4` | **CBRANCH** | `` | `(ram, 0x63e224, 1), (unique, 0x100006c8, 1)` | Conditional branch based on boolean condition |
| 405 | `0x63e4d4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForceBuildingCol | (unique, 0x3b500, 8) | ? | — | 220 | 1121 | 901 |
| bForceBuildingCol | (unique, 0x100007a5, 8) | ? | — | 1121 | 2478 | 1357 |
| bForceBuildingCol | (register, 0x4028, 8) | ? | — | 869 | 1121 | 252 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 63 | 2481 | 2418 |
| CVar9 | (register, 0x4040, 8) | ? | — | 199 | 2506 | 2307 |
| bSkipCol | (register, 0x4020, 8) | ? | — | 99 | 884 | 785 |
| this | (register, 0x4000, 8) | ? | — | 51 | 2500 | 2449 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 566 | 901 | 335 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 651 | 902 | 251 |
| bForceSoftCol | (register, 0x4030, 8) | ? | — | 119 | 2478 | 2359 |
| uVar11 | (register, 0x4058, 4) | ? | — | 338 | 1990 | 1652 |
| local_a0 | (register, 0x5000, 4) | ? | — | 552 | 2086 | 1534 |
| local_a0 | (register, 0x5040, 4) | ? | — | 898 | 2093 | 1195 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2086 | 2086 | 0 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2087 | 2088 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2088 | 2089 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2089 | 2094 | 5 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2093 | 2094 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2090 | 2094 | 4 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2090 | 2090 | 0 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 501 | 2097 | 1596 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2097 | 2104 | 7 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2098 | 2099 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2099 | 2100 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2100 | 2105 | 5 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2104 | 2105 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2101 | 2105 | 4 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2101 | 2101 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1118 | 2312 | 1194 |
| pCVar2 | (unique, 0x10000795, 8) | ? | — | 1118 | 2476 | 1358 |
| pCVar2 | (unique, 0x1000079d, 8) | ? | — | 1118 | 2477 | 1359 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 331 | 2215 | 1884 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 873 | 2438 | 1565 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 871 | 2438 | 1567 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 709 | 2438 | 1729 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 313 | 2438 | 2125 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 99 | 2438 | 2339 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 683 | 2438 | 1755 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 222 | 2438 | 2216 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 151 | 2487 | 2336 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 433 | 2303 | 1870 |
| pPhysical | (register, 0x4008, 8) | ? | — | 38 | 2504 | 2466 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 380 | 409 | 29 |
| bSkipTestEntirely | (register, 0x4018, 8) | ? | — | 97 | 97 | 0 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 75 | 2483 | 2408 |
| bDoingShift | (register, 0x4010, 1) | ? | — | 107 | 880 | 773 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 574 | 2311 | 1737 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 631 | 641 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceBuildingCol | bool * | 3 |
| bSkipCol | bool * | 1 |
| this | CObject * | 1 |
| bForceSoftCol | bool * | 1 |
| pPhysical | CPhysical * | 1 |
| bSkipTestEntirely | bool * | 1 |
| bDoingShift | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bForceBuildingCol | (unique, 0x3b500, 8) | 0x63e27c | STORE@0x63e284 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x63e434 | MULTIEQUAL@0x63e440 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | 0x63e440 | INDIRECT@0x63e444 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x63e434 | MULTIEQUAL@0x63e440 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x63e440 | INDIRECT@0x63e444 |
| pCVar2 | (unique, 0x3b500, 8) | 0x63e3fc | PTRSUB@0x63e400 |
| cVar4 | (unique, 0x4a100, 1) | 0x63e4d4 | INT_EQUAL@0x63e4d4 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 166

## Decompiler AST

Nodes: 875 | Edges: 874

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63e18c | — |
| block_1 | BlockNode | B1 | 0x63e1c4 | — |
| block_2 | BlockNode | B2 | 0x63e21c | — |
| block_3 | BlockNode | B3 | 0x63e1d0 | — |
| block_4 | BlockNode | B4 | 0x63e1dc | — |
| block_5 | BlockNode | B5 | 0x63e1e8 | — |
| block_6 | BlockNode | B6 | 0x63e1ec | — |
| block_7 | BlockNode | B7 | 0x63e23c | — |
| block_8 | BlockNode | B8 | 0x63e250 | — |
| block_9 | BlockNode | B9 | 0x63e258 | — |
| block_10 | BlockNode | B10 | 0x63e294 | — |
| block_11 | BlockNode | B11 | 0x63e25c | — |
| block_12 | BlockNode | B12 | 0x63e2bc | — |
| block_13 | BlockNode | B13 | 0x63e2c4 | — |
| block_14 | BlockNode | B14 | 0x63e2dc | — |
| block_15 | BlockNode | B15 | 0x63e2e4 | — |
| block_16 | BlockNode | B16 | 0x63e31c | — |
| block_17 | BlockNode | B17 | 0x63e454 | — |
| block_18 | BlockNode | B18 | 0x63e45c | — |
| block_19 | BlockNode | B19 | 0x63e480 | — |
| block_20 | BlockNode | B20 | 0x63e488 | — |
| block_21 | BlockNode | B21 | 0x63e49c | — |
| block_22 | BlockNode | B22 | 0x63e4a0 | — |
| block_23 | BlockNode | B23 | 0x63e4b0 | — |
| block_24 | BlockNode | B24 | 0x63e4c8 | — |
| block_25 | BlockNode | B25 | 0x63e464 | — |
| block_26 | BlockNode | B26 | 0x63e330 | — |
| block_27 | BlockNode | B27 | 0x63e33c | — |
| block_28 | BlockNode | B28 | 0x63e348 | — |
| block_29 | BlockNode | B29 | 0x63e34c | — |
| block_30 | BlockNode | B30 | 0x63e358 | — |
| block_31 | BlockNode | B31 | 0x63e364 | — |
| block_32 | BlockNode | B32 | 0x63e36c | — |
| block_33 | BlockNode | B33 | 0x63e298 | — |
| block_34 | BlockNode | B34 | 0x63e2a0 | — |
| block_35 | BlockNode | B35 | 0x63e2a8 | — |
| block_36 | BlockNode | B36 | 0x63e374 | — |
| block_37 | BlockNode | B37 | 0x63e380 | — |
| block_38 | BlockNode | B38 | 0x63e398 | — |
| block_39 | BlockNode | B39 | 0x63e3a4 | — |
| block_40 | BlockNode | B40 | 0x63e3b0 | — |
| block_41 | BlockNode | B41 | 0x63e3fc | — |
| block_42 | BlockNode | B42 | 0x63e3fc | — |
| block_43 | BlockNode | B43 | 0x63e40c | — |
| block_44 | BlockNode | B44 | 0x63e434 | — |
| block_45 | BlockNode | B45 | 0x63e440 | — |
| block_46 | BlockNode | B46 | 0x63e2f4 | — |
| block_47 | BlockNode | B47 | 0x63e224 | — |
| block_48 | BlockNode | B48 | 0x63e30c | — |
| block_49 | BlockNode | B49 | 0x63e264 | — |
| block_50 | BlockNode | B50 | 0x63e268 | — |
| block_51 | BlockNode | B51 | 0x63e1f4 | — |
| block_52 | BlockNode | B52 | 0x63e270 | — |
| block_53 | BlockNode | B53 | 0x63e1fc | — |
| block_54 | BlockNode | B54 | 0x63e278 | — |
| block_55 | BlockNode | B55 | 0x63e27c | — |
| block_56 | BlockNode | B56 | 0x63e27c | — |
| block_57 | BlockNode | B57 | 0x63e4d4 | — |
| block_58 | BlockNode | B58 | 0x63e204 | — |
| block_59 | BlockNode | B59 | 0x63e208 | — |
| block_60 | BlockNode | B60 | 0x63e210 | — |
| block_61 | BlockNode | B61 | 0x63e224 | — |
| stmt_0 | StmtNode | assignment | 0x63e18c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63e18c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63e1a8 | 2 |
| expr_5 | ExprNode | (unique, 0x100007ad, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63e1a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63e1a8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x180, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63e1a8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x100007ad, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63e1b8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x63e1c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x63e21c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x63e1c4 | 8 |
| expr_17 | ExprNode | (unique, 0x100007b5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63e1c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x180, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63e1c4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x100007b5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63e1c8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x63e1cc | 12 |
| expr_25 | ExprNode | None (ram, 0x63e21c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x63e1d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100007bd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63e1d0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63e1d0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x150, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63e1d0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x100007bd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63e1d4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x100007c5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63e1d4 | 18 |
| expr_37 | ExprNode | (unique, 0x100007c5, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x63e1d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x63e1f4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x63e1dc | 20 |
| expr_41 | ExprNode | (unique, 0x100007cd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63e1dc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63e1dc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x100007cd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63e1e0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x63e1e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x63e1f4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x63e1e8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x63e1e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x63e23c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x63e1ec | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x63e1f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x63e23c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | store | 0x63e1f8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | load | 0x63e1fc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x63e204 | 31 |
| expr_63 | ExprNode | None (ram, 0x63e210, 1), (register, 0x4010, 1) | — | — |
| stmt_64 | StmtNode | load | 0x63e208 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000085a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63e208 | 33 |
| expr_67 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63e208 | 34 |
| expr_69 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63e208 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fa, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63e208 | 36 |
| expr_73 | ExprNode | (unique, 0x1000085a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63e20c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e4, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x63e20c | 38 |
| expr_77 | ExprNode | None (ram, 0x63e224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x63e20c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63e20c | 40 |
| expr_81 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100000e3, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | store | 0x63e214 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x63e218 | 42 |
| expr_85 | ExprNode | None (ram, 0x63e224, 1) | — | — |
| stmt_86 | StmtNode | store | 0x63e220 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | return | 0x63e238 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x63e238 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x63e238 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x63e23c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63e23c | 48 |
| expr_97 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63e23c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x64, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63e244 | 50 |
| expr_101 | ExprNode | (unique, 0x24900, 4) (unique, 0x100007d5, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63e244 | 51 |
| expr_103 | ExprNode | (unique, 0x100007d5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63e248 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x80, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x63e24c | 53 |
| expr_107 | ExprNode | None (ram, 0x63e258, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x63e250 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007d9, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63e250 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63e250 | 56 |
| expr_113 | ExprNode | (unique, 0x100007d9, 8) (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63e254 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x63e254 | 58 |
| expr_117 | ExprNode | None (ram, 0x63e1f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x63e258 | 59 |
| expr_119 | ExprNode | (unique, 0x30900, 4) (unique, 0x100007e1, 4), (const, 0x7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63e258 | 60 |
| expr_121 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63e258 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x63e258 | 62 |
| expr_125 | ExprNode | None (ram, 0x63e294, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x63e258 | 63 |
| expr_127 | ExprNode | (unique, 0x100007e1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63e25c | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (unique, 0x100007e5, 4), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63e25c | 65 |
| expr_131 | ExprNode | (unique, 0x100007e5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63e260 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x63e260 | 67 |
| expr_135 | ExprNode | None (ram, 0x63e2bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x63e264 | 68 |
| expr_137 | ExprNode | None (ram, 0x63e1f4, 1), (register, 0x4010, 1) | — | — |
| stmt_138 | StmtNode | load | 0x63e268 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000084a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63e268 | 70 |
| expr_141 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63e268 | 71 |
| expr_143 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63e268 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000412, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63e268 | 73 |
| expr_147 | ExprNode | (unique, 0x1000084a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63e26c | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e8, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x63e26c | 75 |
| expr_151 | ExprNode | None (ram, 0x63e1f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x63e26c | 76 |
| expr_153 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63e26c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e8, 1) (unique, 0x100000e7, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | load | 0x63e270 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63e270 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63e270 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63e274 | 81 |
| expr_163 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63e274 | 82 |
| expr_165 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63e274 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x63e274 | 84 |
| expr_169 | ExprNode | None (ram, 0x63e1fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x63e274 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63e278 | 86 |
| expr_173 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000852, 8), (const, 0x1000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63e278 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63e278 | 88 |
| expr_177 | ExprNode | (unique, 0x10000852, 8) (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x63e27c | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x63e27c | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (register, 0x4028, 8), (unique, 0x100007a5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63e27c | 91 |
| expr_183 | ExprNode | (unique, 0x100007a5, 8) (register, 0x4030, 8) | — | — |
| stmt_184 | StmtNode | store | 0x63e284 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | load | 0x63e288 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x63e294 | 94 |
| expr_189 | ExprNode | None (ram, 0x63e1f4, 1), (register, 0x4010, 1) | — | — |
| stmt_190 | StmtNode | load | 0x63e298 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000819, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63e298 | 96 |
| expr_193 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63e298 | 97 |
| expr_195 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63e298 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042a, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63e298 | 99 |
| expr_199 | ExprNode | (unique, 0x10000819, 8) (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63e29c | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ea, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x63e29c | 101 |
| expr_203 | ExprNode | None (ram, 0x63e2a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x63e29c | 102 |
| expr_205 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63e29c | 103 |
| expr_207 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x100000e9, 1), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | load | 0x63e2a0 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000821, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63e2a0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63e2a0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001af, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63e2a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000821, 8) (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63e2a4 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ec, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x63e2a4 | 109 |
| expr_219 | ExprNode | None (ram, 0x63e1fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x63e2a4 | 110 |
| expr_221 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63e2a4 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x100000eb, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | store | 0x63e2ac | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | load | 0x63e2b0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_228 | StmtNode | load | 0x63e2bc | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63e2bc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63e2c0 | 116 |
| expr_233 | ExprNode | (unique, 0x30900, 4) (unique, 0x100007e9, 4), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63e2c0 | 117 |
| expr_235 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63e2c0 | 118 |
| expr_237 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x63e2c0 | 119 |
| expr_239 | ExprNode | None (ram, 0x63e31c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x63e2c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100007e9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x63e2c4 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63e2c4 | 122 |
| expr_245 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63e2c4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63e2c4 | 124 |
| expr_249 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63e2c4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e0, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x63e2d0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63e2d0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63e2d4 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x63e2d8 | 129 |
| expr_259 | ExprNode | None (ram, 0x63e2e4, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | load | 0x63e2dc | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007ed, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63e2dc | 131 |
| expr_263 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63e2dc | 132 |
| expr_265 | ExprNode | (unique, 0x10000452, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63e2dc | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000452, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63e2dc | 134 |
| expr_269 | ExprNode | (unique, 0x100007ed, 8) (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63e2e0 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ee, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x63e2e0 | 136 |
| expr_273 | ExprNode | None (ram, 0x63e31c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x63e2e0 | 137 |
| expr_275 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63e2e0 | 138 |
| expr_277 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x100000ed, 1), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | load | 0x63e2e4 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63e2e4 | 140 |
| expr_281 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63e2e4 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ef, 8), (const, 0x5a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63e2e8 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 1) (unique, 0x100007f5, 1), (const, 0x6, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x63e2e8 | 143 |
| expr_287 | ExprNode | (unique, 0x100007f5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x63e2ec | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x63e2f0 | 145 |
| expr_291 | ExprNode | None (ram, 0x63e31c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | store | 0x63e2f8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | load | 0x63e2fc | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63e2fc | 148 |
| expr_297 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63e2fc | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8), (const, 0x5a, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63e300 | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000841, 1), (const, 0x7, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x63e300 | 151 |
| expr_303 | ExprNode | (unique, 0x10000841, 1) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x63e304 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x63e308 | 153 |
| expr_307 | ExprNode | None (ram, 0x63e224, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | store | 0x63e30c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000842, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x63e30c | 155 |
| expr_311 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63e30c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x180, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63e30c | 157 |
| expr_315 | ExprNode | (unique, 0x10000842, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x63e310 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_318 | StmtNode | load | 0x63e31c | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63e31c | 160 |
| expr_321 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63e31c | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021f, 8), (const, 0x5a, 8) | — | — |
| stmt_324 | StmtNode | load | 0x63e320 | 162 |
| expr_325 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63e320 | 163 |
| expr_327 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63e320 | 164 |
| expr_329 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63e320 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000482, 8), (const, 0x32, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63e324 | 166 |
| expr_333 | ExprNode | (unique, 0x24300, 1) (unique, 0x100007f6, 1), (const, 0x7, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x63e324 | 167 |
| expr_335 | ExprNode | (unique, 0x100007f6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x63e328 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x63e32c | 169 |
| expr_339 | ExprNode | None (ram, 0x63e454, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x63e32c | 170 |
| expr_341 | ExprNode | (register, 0x4058, 4) (unique, 0x100007f7, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x63e32c | 171 |
| expr_343 | ExprNode | (unique, 0x100007f7, 2) (unique, 0x4a500, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x63e330 | 172 |
| expr_345 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x176, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63e338 | 173 |
| expr_347 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x63e338 | 174 |
| expr_349 | ExprNode | None (ram, 0x63e1f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_350 | StmtNode | load | 0x63e33c | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63e33c | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63e340 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x63e344 | 178 |
| expr_357 | ExprNode | None (ram, 0x63e358, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x63e348 | 179 |
| expr_359 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000080d, 4), (const, 0x6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63e348 | 180 |
| expr_361 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63e348 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x63e348 | 182 |
| expr_365 | ExprNode | None (ram, 0x63e358, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x63e348 | 183 |
| expr_367 | ExprNode | (unique, 0x1000080d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | load | 0x63e34c | 184 |
| expr_369 | ExprNode | (unique, 0x1000078d, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x63e34c | 185 |
| expr_371 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63e34c | 186 |
| expr_373 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x63e34c | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000492, 8), (const, 0x28, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63e350 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000811, 8), (const, 0x40004, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63e350 | 189 |
| expr_379 | ExprNode | (unique, 0x10000811, 8) (unique, 0x1000078d, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63e354 | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x63e354 | 191 |
| expr_383 | ExprNode | None (ram, 0x63e1fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | load | 0x63e358 | 192 |
| expr_385 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x63e358 | 193 |
| expr_387 | ExprNode | (unique, 0x10000257, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63e358 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000257, 8), (const, 0x32, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63e35c | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x196, 2) | — | — |
| stmt_392 | StmtNode | branch | 0x63e360 | 196 |
| expr_393 | ExprNode | None (ram, 0x63e298, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x63e364 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x212, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x63e368 | 198 |
| expr_397 | ExprNode | None (ram, 0x63e298, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x63e36c | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x63e370 | 200 |
| expr_401 | ExprNode | None (ram, 0x63e298, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x63e374 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63e374 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63e37c | 203 |
| expr_407 | ExprNode | (unique, 0x1d00, 1) (const, 0x13, 1), (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x63e37c | 204 |
| expr_409 | ExprNode | None (ram, 0x63e1fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_410 | StmtNode | call | 0x63e384 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000829, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63e384 | 206 |
| expr_413 | ExprNode | (unique, 0x10000829, 8) (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | load | 0x63e388 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004aa, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63e388 | 208 |
| expr_417 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63e388 | 209 |
| expr_419 | ExprNode | (unique, 0x1000027f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63e388 | 210 |
| expr_421 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63e388 | 211 |
| expr_423 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63e388 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b2, 8), (const, 0xc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63e390 | 213 |
| expr_427 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x63e394 | 214 |
| expr_429 | ExprNode | None (ram, 0x63e1fc, 1), (register, 0x100, 1) | — | — |
| stmt_430 | StmtNode | load | 0x63e398 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63e398 | 216 |
| expr_433 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x63e398 | 217 |
| expr_435 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63e398 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63e18c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x63e18c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x63e1a8 | (unique, 0x100007ad, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007ad, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x63e1a8 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63e1a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x180, 8) | inferred |
| 5 | 0x63e1a8 | (register, 0x4040, 8) = cast((unique, 0x100007ad, 8)) | (register, 0x4040, 8) | (unique, 0x100007ad, 8) | inferred |
| 6 | 0x63e1b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x63e1c0 | if ((register, 0x108, 1)) goto (ram, 0x63e21c, 1) |  | (ram, 0x63e21c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x63e1c4 | (unique, 0x100007b5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007b5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x63e1c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x180, 8) | inferred |
| 10 | 0x63e1c4 | (register, 0x4040, 8) = cast((unique, 0x100007b5, 8)) | (register, 0x4040, 8) | (unique, 0x100007b5, 8) | inferred |
| 11 | 0x63e1c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x63e1cc | if ((register, 0x108, 1)) goto (ram, 0x63e21c, 1) |  | (ram, 0x63e21c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x63e1d0 | (unique, 0x100007bd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007bd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x63e1d0 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63e1d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x150, 8) | inferred |
| 16 | 0x63e1d0 | (register, 0x4048, 8) = cast((unique, 0x100007bd, 8)) | (register, 0x4048, 8) | (unique, 0x100007bd, 8) | inferred |
| 17 | 0x63e1d4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x100007c5, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x100007c5, 8) | inferred |
| 18 | 0x63e1d4 | (unique, 0x100007c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007c5, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x63e1d8 | if ((register, 0x108, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x63e1dc | (unique, 0x100007cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007cd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x63e1dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 22 | 0x63e1dc | (register, 0x4040, 8) = cast((unique, 0x100007cd, 8)) | (register, 0x4040, 8) | (unique, 0x100007cd, 8) | inferred |
| 23 | 0x63e1e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x63e1e4 | if ((register, 0x108, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x63e1e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63e1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x63e23c, 1) |  | (ram, 0x63e23c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x63e1ec | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x63e1f0 | if ((register, 0x108, 1)) goto (ram, 0x63e23c, 1) |  | (ram, 0x63e23c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x63e1f8 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 30 | 0x63e1fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 31 | 0x63e204 | if ((register, 0x4010, 1)) goto (ram, 0x63e210, 1) |  | (ram, 0x63e210, 1), (register, 0x4010, 1) | inferred |
| 32 | 0x63e208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000085a, 8) | exact |
| 33 | 0x63e208 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63e208 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63e208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fa, 8), (const, 0x28, 8) | inferred |
| 36 | 0x63e208 | (unique, 0x1000085a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000085a, 8) | (unique, 0xbc00, 8) | inferred |
| 37 | 0x63e20c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e4, 1), (const, 0x0, 1) | inferred |
| 38 | 0x63e20c | if ((unique, 0x30c00, 1)) goto (ram, 0x63e224, 1) |  | (ram, 0x63e224, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x63e20c | (unique, 0x100000e3, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000e3, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 40 | 0x63e20c | (unique, 0x100000e4, 1) = int_and((unique, 0x100000e3, 1), (const, 0x1, 1)) | (unique, 0x100000e4, 1) | (unique, 0x100000e3, 1), (const, 0x1, 1) | inferred |
| 41 | 0x63e214 | *((register, 0x4030, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | exact |
| 42 | 0x63e218 | branch((ram, 0x63e224, 1)) |  | (ram, 0x63e224, 1) | inferred |
| 43 | 0x63e220 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 44 | 0x63e238 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x63e238 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x63e238 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x63e23c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x63e23c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x63e23c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x64, 8) | inferred |
| 50 | 0x63e244 | (unique, 0x24900, 4) = int_and((unique, 0x100007d5, 4), (const, 0x82, 4)) | (unique, 0x24900, 4) | (unique, 0x100007d5, 4), (const, 0x82, 4) | inferred |
| 51 | 0x63e244 | (unique, 0x100007d5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007d5, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x63e248 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x80, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x80, 4) | inferred |
| 53 | 0x63e24c | if ((register, 0x108, 1)) goto (ram, 0x63e258, 1) |  | (ram, 0x63e258, 1), (register, 0x108, 1) | inferred |
| 54 | 0x63e250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007d9, 8) | exact |
| 55 | 0x63e250 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 56 | 0x63e250 | (unique, 0x100007d9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100007d9, 8) | (unique, 0xbc00, 8) | inferred |
| 57 | 0x63e254 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 58 | 0x63e254 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x63e258 | (unique, 0x30900, 4) = int_right((unique, 0x100007e1, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x100007e1, 4), (const, 0x7, 4) | inferred |
| 60 | 0x63e258 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 61 | 0x63e258 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x63e258 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e294, 1) |  | (ram, 0x63e294, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x63e258 | (unique, 0x100007e1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007e1, 4) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x63e25c | (unique, 0x24300, 4) = int_and((unique, 0x100007e5, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x100007e5, 4), (const, 0x60, 4) | inferred |
| 65 | 0x63e25c | (unique, 0x100007e5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007e5, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x63e260 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 67 | 0x63e260 | if ((unique, 0x31500, 1)) goto (ram, 0x63e2bc, 1) |  | (ram, 0x63e2bc, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x63e264 | if ((register, 0x4010, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (register, 0x4010, 1) | inferred |
| 69 | 0x63e268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 70 | 0x63e268 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x63e268 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x63e268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000412, 8), (const, 0x28, 8) | inferred |
| 73 | 0x63e268 | (unique, 0x1000084a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000084a, 8) | (unique, 0xbc00, 8) | inferred |
| 74 | 0x63e26c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e8, 1), (const, 0x0, 1) | inferred |
| 75 | 0x63e26c | if ((unique, 0x30c00, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x63e26c | (unique, 0x100000e7, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000e7, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 77 | 0x63e26c | (unique, 0x100000e8, 1) = int_and((unique, 0x100000e7, 1), (const, 0x1, 1)) | (unique, 0x100000e8, 1) | (unique, 0x100000e7, 1), (const, 0x1, 1) | inferred |
| 78 | 0x63e270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x63e270 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63e270 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x28, 8) | inferred |
| 81 | 0x63e274 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 82 | 0x63e274 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 83 | 0x63e274 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x63e274 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x63e274 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 86 | 0x63e278 | (unique, 0x7e500, 8) = int_and((unique, 0x10000852, 8), (const, 0x1000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10000852, 8), (const, 0x1000, 8) | inferred |
| 87 | 0x63e278 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x63e278 | (unique, 0x10000852, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000852, 8) | (register, 0x4040, 8) | inferred |
| 89 | 0x63e27c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x63e27c | (unique, 0x3b500, 8) = phi((register, 0x4028, 8), (unique, 0x100007a5, 8)) | (unique, 0x3b500, 8) | (register, 0x4028, 8), (unique, 0x100007a5, 8) | inferred |
| 91 | 0x63e27c | (unique, 0x100007a5, 8) = copy((register, 0x4030, 8)) | (unique, 0x100007a5, 8) | (register, 0x4030, 8) | inferred |
| 92 | 0x63e284 | *((unique, 0x3b500, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (const, 0x1, 1) | exact |
| 93 | 0x63e288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 94 | 0x63e294 | if ((register, 0x4010, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (register, 0x4010, 1) | inferred |
| 95 | 0x63e298 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000819, 8) | exact |
| 96 | 0x63e298 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x63e298 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x63e298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042a, 8), (const, 0x28, 8) | inferred |
| 99 | 0x63e298 | (unique, 0x10000819, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000819, 8) | (unique, 0xbc00, 8) | inferred |
| 100 | 0x63e29c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ea, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ea, 1), (const, 0x0, 1) | inferred |
| 101 | 0x63e29c | if ((unique, 0x30c00, 1)) goto (ram, 0x63e2a8, 1) |  | (ram, 0x63e2a8, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x63e29c | (unique, 0x100000e9, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000e9, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 103 | 0x63e29c | (unique, 0x100000ea, 1) = int_and((unique, 0x100000e9, 1), (const, 0x1, 1)) | (unique, 0x100000ea, 1) | (unique, 0x100000e9, 1), (const, 0x1, 1) | inferred |
| 104 | 0x63e2a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000821, 8) | exact |
| 105 | 0x63e2a0 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x63e2a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001af, 8), (const, 0x28, 8) | inferred |
| 107 | 0x63e2a0 | (unique, 0x10000821, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000821, 8) | (unique, 0xbc00, 8) | inferred |
| 108 | 0x63e2a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 109 | 0x63e2a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x63e2a4 | (unique, 0x100000eb, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000eb, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 111 | 0x63e2a4 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000eb, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 112 | 0x63e2ac | *((register, 0x4030, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | exact |
| 113 | 0x63e2b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 114 | 0x63e2bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x63e2bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 116 | 0x63e2c0 | (unique, 0x30900, 4) = int_right((unique, 0x100007e9, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x100007e9, 4), (const, 0x8, 4) | inferred |
| 117 | 0x63e2c0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 118 | 0x63e2c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 119 | 0x63e2c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e31c, 1) |  | (ram, 0x63e31c, 1), (unique, 0x30c00, 1) | inferred |
| 120 | 0x63e2c0 | (unique, 0x100007e9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007e9, 4) | (unique, 0x48f00, 4) | inferred |
| 121 | 0x63e2c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x63e2c4 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x63e2c4 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 124 | 0x63e2c4 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 125 | 0x63e2c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e0, 8), (const, 0x18, 8) | inferred |
| 126 | 0x63e2d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x63e2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 128 | 0x63e2d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f28f5c3, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f28f5c3, 4) | inferred |
| 129 | 0x63e2d8 | if ((register, 0x100, 1)) goto (ram, 0x63e2e4, 1) |  | (ram, 0x63e2e4, 1), (register, 0x100, 1) | inferred |
| 130 | 0x63e2dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007ed, 8) | exact |
| 131 | 0x63e2dc | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63e2dc | (unique, 0x10000452, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 133 | 0x63e2dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000452, 8), (const, 0x28, 8) | inferred |
| 134 | 0x63e2dc | (unique, 0x100007ed, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100007ed, 8) | (unique, 0xbc00, 8) | inferred |
| 135 | 0x63e2e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ee, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ee, 1), (const, 0x0, 1) | inferred |
| 136 | 0x63e2e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e31c, 1) |  | (ram, 0x63e31c, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x63e2e0 | (unique, 0x100000ed, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000ed, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 138 | 0x63e2e0 | (unique, 0x100000ee, 1) = int_and((unique, 0x100000ed, 1), (const, 0x1, 1)) | (unique, 0x100000ee, 1) | (unique, 0x100000ed, 1), (const, 0x1, 1) | inferred |
| 139 | 0x63e2e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x63e2e4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x63e2e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ef, 8), (const, 0x5a, 8) | inferred |
| 142 | 0x63e2e8 | (unique, 0x24300, 1) = int_and((unique, 0x100007f5, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x100007f5, 1), (const, 0x6, 1) | inferred |
| 143 | 0x63e2e8 | (unique, 0x100007f5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007f5, 1) | (unique, 0x4a100, 1) | inferred |
| 144 | 0x63e2ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 145 | 0x63e2f0 | if ((register, 0x108, 1)) goto (ram, 0x63e31c, 1) |  | (ram, 0x63e31c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x63e2f8 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 147 | 0x63e2fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x63e2fc | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x63e2fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8), (const, 0x5a, 8) | inferred |
| 150 | 0x63e300 | (unique, 0x24300, 1) = int_and((unique, 0x10000841, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000841, 1), (const, 0x7, 1) | inferred |
| 151 | 0x63e300 | (unique, 0x10000841, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000841, 1) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x63e304 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 153 | 0x63e308 | if ((register, 0x108, 1)) goto (ram, 0x63e224, 1) |  | (ram, 0x63e224, 1), (register, 0x108, 1) | inferred |
| 154 | 0x63e30c | *((unique, 0xc200, 8)) = (unique, 0x10000842, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000842, 8) | exact |
| 155 | 0x63e30c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x63e30c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x180, 8) | inferred |
| 157 | 0x63e30c | (unique, 0x10000842, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000842, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 158 | 0x63e310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 159 | 0x63e31c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x63e31c | (unique, 0x1000021f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63e31c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021f, 8), (const, 0x5a, 8) | inferred |
| 162 | 0x63e320 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 163 | 0x63e320 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x63e320 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 165 | 0x63e320 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000482, 8), (const, 0x32, 8) | inferred |
| 166 | 0x63e324 | (unique, 0x24300, 1) = int_and((unique, 0x100007f6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007f6, 1), (const, 0x7, 1) | inferred |
| 167 | 0x63e324 | (unique, 0x100007f6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007f6, 1) | (unique, 0x4a100, 1) | inferred |
| 168 | 0x63e328 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 169 | 0x63e32c | if ((register, 0x108, 1)) goto (ram, 0x63e454, 1) |  | (ram, 0x63e454, 1), (register, 0x108, 1) | inferred |
| 170 | 0x63e32c | (register, 0x4058, 4) = int_zext((unique, 0x100007f7, 2)) | (register, 0x4058, 4) | (unique, 0x100007f7, 2) | inferred |
| 171 | 0x63e32c | (unique, 0x100007f7, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100007f7, 2) | (unique, 0x4a500, 2) | inferred |
| 172 | 0x63e330 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x176, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x176, 4) | exact |
| 173 | 0x63e338 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 174 | 0x63e338 | if ((unique, 0x2000, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (unique, 0x2000, 1) | inferred |
| 175 | 0x63e33c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x63e33c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 177 | 0x63e340 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 178 | 0x63e344 | if ((register, 0x108, 1)) goto (ram, 0x63e358, 1) |  | (ram, 0x63e358, 1), (register, 0x108, 1) | inferred |
| 179 | 0x63e348 | (unique, 0x30900, 4) = int_right((unique, 0x1000080d, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x1000080d, 4), (const, 0x6, 4) | inferred |
| 180 | 0x63e348 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 181 | 0x63e348 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x63e348 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e358, 1) |  | (ram, 0x63e358, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x63e348 | (unique, 0x1000080d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000080d, 4) | (unique, 0x48f00, 4) | inferred |
| 184 | 0x63e34c | (unique, 0x1000078d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000078d, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x63e34c | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x63e34c | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 187 | 0x63e34c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x28, 8) | inferred |
| 188 | 0x63e350 | (unique, 0x24300, 4) = int_and((unique, 0x10000811, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x10000811, 8), (const, 0x40004, 8) | inferred |
| 189 | 0x63e350 | (unique, 0x10000811, 8) = cast((unique, 0x1000078d, 8)) | (unique, 0x10000811, 8) | (unique, 0x1000078d, 8) | inferred |
| 190 | 0x63e354 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 191 | 0x63e354 | if ((unique, 0x31300, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x63e358 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 193 | 0x63e358 | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x63e358 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000257, 8), (const, 0x32, 8) | inferred |
| 195 | 0x63e35c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x196, 2) | inferred |
| 196 | 0x63e360 | if ((register, 0x108, 1)) goto (ram, 0x63e298, 1) |  | (ram, 0x63e298, 1), (register, 0x108, 1) | inferred |
| 197 | 0x63e364 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x212, 2) | inferred |
| 198 | 0x63e368 | if ((register, 0x108, 1)) goto (ram, 0x63e298, 1) |  | (ram, 0x63e298, 1), (register, 0x108, 1) | inferred |
| 199 | 0x63e36c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 200 | 0x63e370 | if ((register, 0x108, 1)) goto (ram, 0x63e298, 1) |  | (ram, 0x63e298, 1), (register, 0x108, 1) | inferred |
| 201 | 0x63e374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x63e374 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 203 | 0x63e37c | (unique, 0x1d00, 1) = int_less((const, 0x13, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x13, 1), (unique, 0x4a100, 1) | inferred |
| 204 | 0x63e37c | if ((unique, 0x1d00, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (unique, 0x1d00, 1) | inferred |
| 205 | 0x63e384 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000829, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000829, 8) | inferred |
| 206 | 0x63e384 | (unique, 0x10000829, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000829, 8) | (register, 0x4000, 8) | inferred |
| 207 | 0x63e388 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 208 | 0x63e388 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x63e388 | (unique, 0x1000027f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x63e388 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 211 | 0x63e388 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 212 | 0x63e388 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0xc, 8) | inferred |
| 213 | 0x63e390 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x63e394 | if ((register, 0x100, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (register, 0x100, 1) | inferred |
| 215 | 0x63e398 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x63e398 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x63e398 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 218 | 0x63e398 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0xc, 8)) | (unique, 0x10000610, 8) | (unique, 0x100004c2, 8), (const, 0xc, 8) | inferred |
| 219 | 0x63e398 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 220 | 0x63e398 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d1, 8), (const, 0x4, 8) | inferred |
| 221 | 0x63e39c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x63e3a0 | if ((register, 0x100, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (register, 0x100, 1) | inferred |
| 223 | 0x63e3a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x63e3a4 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x63e3a4 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 226 | 0x63e3a4 | (unique, 0x10000620, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0xc, 8)) | (unique, 0x10000620, 8) | (unique, 0x100004d2, 8), (const, 0xc, 8) | inferred |
| 227 | 0x63e3a4 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 228 | 0x63e3a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e1, 8), (const, 0x8, 8) | inferred |
| 229 | 0x63e3a8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 230 | 0x63e3ac | if ((register, 0x100, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (register, 0x100, 1) | inferred |
| 231 | 0x63e3b0 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x63e3b4 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 233 | 0x63e3b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 234 | 0x63e3b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004e2, 8) | exact |
| 235 | 0x63e3b8 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x63e3b8 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x63e3b8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 238 | 0x63e3b8 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 239 | 0x63e3b8 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 240 | 0x63e3b8 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 241 | 0x63e3b8 | (unique, 0x10000630, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 242 | 0x63e3b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004fa, 8), (const, 0xc, 8) | inferred |
| 243 | 0x63e3b8 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 244 | 0x63e3b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100006f1, 8), (const, 0x8, 8) | inferred |
| 245 | 0x63e3bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000762, 8) | exact |
| 246 | 0x63e3bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 247 | 0x63e3bc | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x63e3bc | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x63e3bc | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 250 | 0x63e3bc | (unique, 0x10000512, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 251 | 0x63e3bc | (unique, 0x10000648, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 252 | 0x63e3bc | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 253 | 0x63e3bc | (unique, 0x10000701, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 254 | 0x63e3bc | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000650, 8), (const, 0x0, 8) | inferred |
| 255 | 0x63e3bc | (unique, 0x10000762, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 256 | 0x63e3bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000709, 8), (const, 0x4, 8) | inferred |
| 257 | 0x63e3c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 258 | 0x63e3c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 259 | 0x63e3c0 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x63e3c0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x63e3c0 | (unique, 0x10000522, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 262 | 0x63e3c0 | (unique, 0x10000532, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 263 | 0x63e3c0 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000522, 8), (const, 0xc, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000522, 8), (const, 0xc, 8) | inferred |
| 264 | 0x63e3c0 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000532, 8), (const, 0xc, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000532, 8), (const, 0xc, 8) | inferred |
| 265 | 0x63e3c0 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000660, 8), (const, 0x0, 8) | inferred |
| 266 | 0x63e3c0 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 267 | 0x63e3c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000719, 8), (const, 0x4, 8) | inferred |
| 268 | 0x63e3c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000729, 8), (const, 0x8, 8) | inferred |
| 269 | 0x63e3c8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x63e3cc | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x63e3d0 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x63e3dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x63e3dc | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x63e3dc | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 275 | 0x63e3dc | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 276 | 0x63e3dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000680, 8), (const, 0x18, 8) | inferred |
| 277 | 0x63e3e0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 278 | 0x63e3e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 279 | 0x63e3e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 280 | 0x63e3e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 281 | 0x63e3e0 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5020, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 4), (const, 0x236, 4) | inferred |
| 282 | 0x63e3e0 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x236, 4) | inferred |
| 283 | 0x63e3e0 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x236, 4) | inferred |
| 284 | 0x63e3e0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x236, 4) | inferred |
| 285 | 0x63e3e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x236, 4) | inferred |
| 286 | 0x63e3ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x63e3ec | (unique, 0x10000317, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 288 | 0x63e3ec | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 289 | 0x63e3ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000552, 8), (const, 0x18, 8) | inferred |
| 290 | 0x63e3f0 | (unique, 0x10000327, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 291 | 0x63e3f0 | (unique, 0x10000562, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 292 | 0x63e3f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000562, 8), (const, 0x8, 8) | inferred |
| 293 | 0x63e3f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 294 | 0x63e3f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x63e3fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 296 | 0x63e3fc | (unique, 0x3b500, 8) = phi((unique, 0x10000795, 8), (unique, 0x1000079d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000795, 8), (unique, 0x1000079d, 8) | inferred |
| 297 | 0x63e3fc | (unique, 0x10000795, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000795, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x63e3fc | (unique, 0x1000079d, 8) = copy((unique, 0x10000831, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000831, 8) | inferred |
| 299 | 0x63e3fc | (unique, 0x10000831, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000831, 8) | (unique, 0x23700, 8) | inferred |
| 300 | 0x63e400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x63e400 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x63e400 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 303 | 0x63e400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000572, 8), (const, 0x8, 8) | inferred |
| 304 | 0x63e404 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x63e408 | if ((register, 0x100, 1)) goto (ram, 0x63e434, 1) |  | (ram, 0x63e434, 1), (register, 0x100, 1) | inferred |
| 306 | 0x63e40c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 307 | 0x63e410 | (register, 0x4000, 8) = (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 308 | 0x63e410 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x277, 4) | inferred |
| 309 | 0x63e410 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x277, 4) | inferred |
| 310 | 0x63e410 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x277, 4) | inferred |
| 311 | 0x63e410 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x277, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x277, 4) | inferred |
| 312 | 0x63e410 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x277, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x277, 4) | inferred |
| 313 | 0x63e418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 314 | 0x63e41c | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 315 | 0x63e41c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x281, 4) | inferred |
| 316 | 0x63e41c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x281, 4) | inferred |
| 317 | 0x63e41c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x281, 4) | inferred |
| 318 | 0x63e41c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x281, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x281, 4) | inferred |
| 319 | 0x63e41c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x281, 4) | inferred |
| 320 | 0x63e420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 321 | 0x63e428 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 322 | 0x63e428 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 323 | 0x63e428 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x28b, 4) | inferred |
| 324 | 0x63e428 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x28b, 4) | inferred |
| 325 | 0x63e428 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28b, 4) | inferred |
| 326 | 0x63e428 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x28b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x28b, 4) | inferred |
| 327 | 0x63e428 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x28b, 4) | inferred |
| 328 | 0x63e42c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 329 | 0x63e430 | if ((register, 0x100, 1)) goto (ram, 0x63e440, 1) |  | (ram, 0x63e440, 1), (register, 0x100, 1) | inferred |
| 330 | 0x63e434 | (stack, 0xffffffffffffff60, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 331 | 0x63e434 | (stack, 0xffffffffffffff64, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 332 | 0x63e434 | (stack, 0xffffffffffffff68, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 333 | 0x63e434 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 334 | 0x63e434 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 335 | 0x63e438 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 336 | 0x63e43c | *((unique, 0xc200, 8)) = (unique, 0x10000839, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000839, 8) | exact |
| 337 | 0x63e43c | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x63e43c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000367, 8), (const, 0x180, 8) | inferred |
| 339 | 0x63e43c | (unique, 0x10000839, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000839, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 340 | 0x63e440 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 341 | 0x63e440 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 342 | 0x63e440 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 343 | 0x63e440 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 344 | 0x63e440 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 345 | 0x63e440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 346 | 0x63e444 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 347 | 0x63e444 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4) | inferred |
| 348 | 0x63e444 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4) | inferred |
| 349 | 0x63e444 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4) | inferred |
| 350 | 0x63e444 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2a9, 4) | inferred |
| 351 | 0x63e444 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4) | inferred |
| 352 | 0x63e448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 353 | 0x63e454 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x156, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x156, 4) | inferred |
| 354 | 0x63e458 | if ((register, 0x108, 1)) goto (ram, 0x63e480, 1) |  | (ram, 0x63e480, 1), (register, 0x108, 1) | inferred |
| 355 | 0x63e45c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 356 | 0x63e460 | if ((register, 0x108, 1)) goto (ram, 0x63e480, 1) |  | (ram, 0x63e480, 1), (register, 0x108, 1) | inferred |
| 357 | 0x63e464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x63e464 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x63e464 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 360 | 0x63e464 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 361 | 0x63e464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a8, 8), (const, 0x18, 8) | inferred |
| 362 | 0x63e468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x63e468 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 364 | 0x63e468 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 365 | 0x63e468 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059a, 8), (const, 0x18, 8) | inferred |
| 366 | 0x63e46c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x63e46c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 368 | 0x63e470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x63e470 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 370 | 0x63e474 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 371 | 0x63e478 | if ((register, 0x100, 1)) goto (ram, 0x63e1f4, 1) |  | (ram, 0x63e1f4, 1), (register, 0x100, 1) | inferred |
| 372 | 0x63e480 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 373 | 0x63e484 | if ((register, 0x108, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (register, 0x108, 1) | inferred |
| 374 | 0x63e488 | (unique, 0x100003af, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100003af, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 375 | 0x63e488 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 376 | 0x63e488 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x28, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100003b7, 8), (const, 0x28, 8) | inferred |
| 377 | 0x63e488 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005aa, 8), (const, 0x4, 8) | inferred |
| 378 | 0x63e48c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100007f9, 8) | exact |
| 379 | 0x63e48c | (unique, 0x100007f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007f9, 8) | (unique, 0x23700, 8) | inferred |
| 380 | 0x63e490 | (unique, 0x10000801, 8) = (register, 0x4048, 8) + (const, 0x14, 8) | (unique, 0x10000801, 8) | (register, 0x4048, 8), (const, 0x14, 8) | exact |
| 381 | 0x63e490 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x63e490 | (unique, 0xc000, 8) = cast((unique, 0x10000801, 8)) | (unique, 0xc000, 8) | (unique, 0x10000801, 8) | inferred |
| 383 | 0x63e498 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x63e498 | if ((unique, 0x2b00, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (unique, 0x2b00, 1) | inferred |
| 385 | 0x63e49c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 386 | 0x63e49c | if ((unique, 0x31400, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (unique, 0x31400, 1) | inferred |
| 387 | 0x63e4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x63e4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 389 | 0x63e4a4 | (unique, 0x24300, 4) = int_and((unique, 0x10000809, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x10000809, 4), (const, 0xc, 4) | inferred |
| 390 | 0x63e4a4 | (unique, 0x10000809, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000809, 4) | (unique, 0x48f00, 4) | inferred |
| 391 | 0x63e4a8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 392 | 0x63e4ac | if ((register, 0x108, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (register, 0x108, 1) | inferred |
| 393 | 0x63e4b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x63e4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 395 | 0x63e4b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x63e4b4 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x63e4b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d7, 8), (const, 0xb0, 8) | inferred |
| 398 | 0x63e4bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 399 | 0x63e4c0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x63e4c4 | if ((register, 0x100, 1)) goto (ram, 0x63e1fc, 1) |  | (ram, 0x63e1fc, 1), (register, 0x100, 1) | inferred |
| 401 | 0x63e4cc | *((register, 0x4028, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1) | exact |
| 402 | 0x63e4d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 403 | 0x63e4d4 | (unique, 0x100006c8, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100006c8, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 404 | 0x63e4d4 | if ((unique, 0x100006c8, 1)) goto (ram, 0x63e224, 1) |  | (ram, 0x63e224, 1), (unique, 0x100006c8, 1) | inferred |
| 405 | 0x63e4d4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x63e18c\n0x63e1c0"]
    BB1["Block 1\n0x63e1c4\n0x63e1cc"]
    BB2["Block 2\n0x63e21c\n0x63e238"]
    BB3["Block 3\n0x63e1d0\n0x63e1d8"]
    BB4["Block 4\n0x63e1dc\n0x63e1e4"]
    BB5["Block 5\n0x63e1e8\n0x63e1e8"]
    BB6["Block 6\n0x63e1ec\n0x63e1f0"]
    BB7["Block 7\n0x63e23c\n0x63e24c"]
    BB8["Block 8\n0x63e250\n0x63e254"]
    BB9["Block 9\n0x63e258\n0x63e258"]
    BB10["Block 10\n0x63e294\n0x63e294"]
    BB11["Block 11\n0x63e25c\n0x63e260"]
    BB12["Block 12\n0x63e2bc\n0x63e2c0"]
    BB13["Block 13\n0x63e2c4\n0x63e2d8"]
    BB14["Block 14\n0x63e2dc\n0x63e2e0"]
    BB15["Block 15\n0x63e2e4\n0x63e2f0"]
    BB16["Block 16\n0x63e31c\n0x63e32c"]
    BB17["Block 17\n0x63e454\n0x63e458"]
    BB18["Block 18\n0x63e45c\n0x63e460"]
    BB19["Block 19\n0x63e480\n0x63e484"]
    BB20["Block 20\n0x63e488\n0x63e498"]
    BB21["Block 21\n0x63e49c\n0x63e49c"]
    BB22["Block 22\n0x63e4a0\n0x63e4ac"]
    BB23["Block 23\n0x63e4b0\n0x63e4c4"]
    BB24["Block 24\n0x63e4c8\n0x63e4d4"]
    BB25["Block 25\n0x63e464\n0x63e478"]
    BB26["Block 26\n0x63e330\n0x63e338"]
    BB27["Block 27\n0x63e33c\n0x63e344"]
    BB28["Block 28\n0x63e348\n0x63e348"]
    BB29["Block 29\n0x63e34c\n0x63e354"]
    BB30["Block 30\n0x63e358\n0x63e360"]
    BB31["Block 31\n0x63e364\n0x63e368"]
    BB32["Block 32\n0x63e36c\n0x63e370"]
    BB33["Block 33\n0x63e298\n0x63e29c"]
    BB34["Block 34\n0x63e2a0\n0x63e2a4"]
    BB35["Block 35\n0x63e2a8\n0x63e2b4"]
    BB36["Block 36\n0x63e374\n0x63e37c"]
    BB37["Block 37\n0x63e380\n0x63e394"]
    BB38["Block 38\n0x63e398\n0x63e3a0"]
    BB39["Block 39\n0x63e3a4\n0x63e3ac"]
    BB40["Block 40\n0x63e3b0\n0x63e3fc"]
    BB41["Block 41\n0x63e3fc\n0x63e3fc"]
    BB42["Block 42\n0x63e3fc\n0x63e408"]
    BB43["Block 43\n0x63e40c\n0x63e430"]
    BB44["Block 44\n0x63e434\n0x63e43c"]
    BB45["Block 45\n0x63e440\n0x63e44c"]
    BB46["Block 46\n0x63e2f4\n0x63e308"]
    BB47["Block 47\n0x63e224\n0x63e238"]
    BB48["Block 48\n0x63e30c\n0x63e314"]
    BB49["Block 49\n0x63e264\n0x63e264"]
    BB50["Block 50\n0x63e268\n0x63e26c"]
    BB51["Block 51\n0x63e1f4\n0x63e1f8"]
    BB52["Block 52\n0x63e270\n0x63e274"]
    BB53["Block 53\n0x63e1fc\n0x63e200"]
    BB54["Block 54\n0x63e278\n0x63e27c"]
    BB55["Block 55\n0x63e27c\n0x63e27c"]
    BB56["Block 56\n0x63e27c\n0x63e28c"]
    BB57["Block 57\n0x63e4d4\n0x63e4d4"]
    BB58["Block 58\n0x63e204\n0x63e204"]
    BB59["Block 59\n0x63e208\n0x63e20c"]
    BB60["Block 60\n0x63e210\n0x63e218"]
    BB61["Block 61\n0x63e224\n0x63e238"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB51
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB51
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB51
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB51
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB51
    BB11 -->|"branch false"| BB49
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB46
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB53
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB53
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB53
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB53
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB53
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB57
    BB25 -->|"branch false"| BB53
    BB25 -->|"branch true"| BB51
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB51
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB53
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB53
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB57
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB53
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB53
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB53
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB53
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB57
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB61
    BB48 -->|"fallthrough"| BB57
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e18c | 0x63e1c0 | 0 | 2 |
| 1 | 0x63e1c4 | 0x63e1cc | 1 | 2 |
| 2 | 0x63e21c | 0x63e238 | 2 | 0 |
| 3 | 0x63e1d0 | 0x63e1d8 | 1 | 2 |
| 4 | 0x63e1dc | 0x63e1e4 | 1 | 2 |
| 5 | 0x63e1e8 | 0x63e1e8 | 1 | 2 |
| 6 | 0x63e1ec | 0x63e1f0 | 1 | 2 |
| 7 | 0x63e23c | 0x63e24c | 2 | 2 |
| 8 | 0x63e250 | 0x63e254 | 1 | 2 |
| 9 | 0x63e258 | 0x63e258 | 2 | 2 |
| 10 | 0x63e294 | 0x63e294 | 1 | 2 |
| 11 | 0x63e25c | 0x63e260 | 1 | 2 |
| 12 | 0x63e2bc | 0x63e2c0 | 1 | 2 |
| 13 | 0x63e2c4 | 0x63e2d8 | 1 | 2 |
| 14 | 0x63e2dc | 0x63e2e0 | 1 | 2 |
| 15 | 0x63e2e4 | 0x63e2f0 | 2 | 2 |
| 16 | 0x63e31c | 0x63e32c | 3 | 2 |
| 17 | 0x63e454 | 0x63e458 | 1 | 2 |
| 18 | 0x63e45c | 0x63e460 | 1 | 2 |
| 19 | 0x63e480 | 0x63e484 | 2 | 2 |
| 20 | 0x63e488 | 0x63e498 | 1 | 2 |
| 21 | 0x63e49c | 0x63e49c | 1 | 2 |
| 22 | 0x63e4a0 | 0x63e4ac | 1 | 2 |
| 23 | 0x63e4b0 | 0x63e4c4 | 1 | 2 |
| 24 | 0x63e4c8 | 0x63e4d4 | 1 | 1 |
| 25 | 0x63e464 | 0x63e478 | 1 | 2 |
| 26 | 0x63e330 | 0x63e338 | 1 | 2 |
| 27 | 0x63e33c | 0x63e344 | 1 | 2 |
| 28 | 0x63e348 | 0x63e348 | 1 | 2 |
| 29 | 0x63e34c | 0x63e354 | 1 | 2 |
| 30 | 0x63e358 | 0x63e360 | 3 | 2 |
| 31 | 0x63e364 | 0x63e368 | 1 | 2 |
| 32 | 0x63e36c | 0x63e370 | 1 | 2 |
| 33 | 0x63e298 | 0x63e29c | 4 | 2 |
| 34 | 0x63e2a0 | 0x63e2a4 | 1 | 2 |
| 35 | 0x63e2a8 | 0x63e2b4 | 2 | 1 |
| 36 | 0x63e374 | 0x63e37c | 1 | 2 |
| 37 | 0x63e380 | 0x63e394 | 1 | 2 |
| 38 | 0x63e398 | 0x63e3a0 | 1 | 2 |
| 39 | 0x63e3a4 | 0x63e3ac | 1 | 2 |
| 40 | 0x63e3b0 | 0x63e3fc | 1 | 2 |
| 41 | 0x63e3fc | 0x63e3fc | 1 | 1 |
| 42 | 0x63e3fc | 0x63e408 | 2 | 2 |
| 43 | 0x63e40c | 0x63e430 | 1 | 2 |
| 44 | 0x63e434 | 0x63e43c | 2 | 1 |
| 45 | 0x63e440 | 0x63e44c | 2 | 1 |
| 46 | 0x63e2f4 | 0x63e308 | 1 | 2 |
| 47 | 0x63e224 | 0x63e238 | 1 | 0 |
| 48 | 0x63e30c | 0x63e314 | 1 | 1 |
| 49 | 0x63e264 | 0x63e264 | 1 | 2 |
| 50 | 0x63e268 | 0x63e26c | 1 | 2 |
| 51 | 0x63e1f4 | 0x63e1f8 | 9 | 1 |
| 52 | 0x63e270 | 0x63e274 | 1 | 2 |
| 53 | 0x63e1fc | 0x63e200 | 14 | 1 |
| 54 | 0x63e278 | 0x63e27c | 1 | 2 |
| 55 | 0x63e27c | 0x63e27c | 1 | 1 |
| 56 | 0x63e27c | 0x63e28c | 2 | 1 |
| 57 | 0x63e4d4 | 0x63e4d4 | 6 | 2 |
| 58 | 0x63e204 | 0x63e204 | 1 | 2 |
| 59 | 0x63e208 | 0x63e20c | 1 | 2 |
| 60 | 0x63e210 | 0x63e218 | 2 | 1 |
| 61 | 0x63e224 | 0x63e238 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x63e18c\n0x63e1c3"]
    BB1["Block 1\n0x63e1c4\n0x63e1cf"]
    BB2["Block 2\n0x63e1d0\n0x63e1db"]
    BB3["Block 3\n0x63e1dc\n0x63e1e7"]
    BB4["Block 4\n0x63e1e8\n0x63e1eb"]
    BB5["Block 5\n0x63e1ec\n0x63e1f3"]
    BB6["Block 6\n0x63e1f4\n0x63e1fb"]
    BB7["Block 7\n0x63e1fc\n0x63e203"]
    BB8["Block 8\n0x63e204\n0x63e207"]
    BB9["Block 9\n0x63e208\n0x63e20f"]
    BB10["Block 10\n0x63e210\n0x63e21b"]
    BB11["Block 11\n0x63e21c\n0x63e223"]
    BB12["Block 12\n0x63e224\n0x63e23b"]
    BB13["Block 13\n0x63e23c\n0x63e24f"]
    BB14["Block 14\n0x63e250\n0x63e257"]
    BB15["Block 15\n0x63e258\n0x63e25b"]
    BB16["Block 16\n0x63e25c\n0x63e263"]
    BB17["Block 17\n0x63e264\n0x63e267"]
    BB18["Block 18\n0x63e268\n0x63e26f"]
    BB19["Block 19\n0x63e270\n0x63e277"]
    BB20["Block 20\n0x63e278\n0x63e28f"]
    BB21["Block 21\n0x63e290\n0x63e293"]
    BB22["Block 22\n0x63e294\n0x63e297"]
    BB23["Block 23\n0x63e298\n0x63e29f"]
    BB24["Block 24\n0x63e2a0\n0x63e2a7"]
    BB25["Block 25\n0x63e2a8\n0x63e2b7"]
    BB26["Block 26\n0x63e2b8\n0x63e2bb"]
    BB27["Block 27\n0x63e2bc\n0x63e2c3"]
    BB28["Block 28\n0x63e2c4\n0x63e2db"]
    BB29["Block 29\n0x63e2dc\n0x63e2e3"]
    BB30["Block 30\n0x63e2e4\n0x63e2f3"]
    BB31["Block 31\n0x63e2f4\n0x63e30b"]
    BB32["Block 32\n0x63e30c\n0x63e317"]
    BB33["Block 33\n0x63e318\n0x63e31b"]
    BB34["Block 34\n0x63e31c\n0x63e32f"]
    BB35["Block 35\n0x63e330\n0x63e33b"]
    BB36["Block 36\n0x63e33c\n0x63e347"]
    BB37["Block 37\n0x63e348\n0x63e34b"]
    BB38["Block 38\n0x63e34c\n0x63e357"]
    BB39["Block 39\n0x63e358\n0x63e363"]
    BB40["Block 40\n0x63e364\n0x63e36b"]
    BB41["Block 41\n0x63e36c\n0x63e373"]
    BB42["Block 42\n0x63e374\n0x63e37f"]
    BB43["Block 43\n0x63e380\n0x63e397"]
    BB44["Block 44\n0x63e398\n0x63e3a3"]
    BB45["Block 45\n0x63e3a4\n0x63e3af"]
    BB46["Block 46\n0x63e3b0\n0x63e40b"]
    BB47["Block 47\n0x63e40c\n0x63e433"]
    BB48["Block 48\n0x63e434\n0x63e43f"]
    BB49["Block 49\n0x63e440\n0x63e44f"]
    BB50["Block 50\n0x63e450\n0x63e453"]
    BB51["Block 51\n0x63e454\n0x63e45b"]
    BB52["Block 52\n0x63e45c\n0x63e463"]
    BB53["Block 53\n0x63e464\n0x63e47b"]
    BB54["Block 54\n0x63e47c\n0x63e47f"]
    BB55["Block 55\n0x63e480\n0x63e487"]
    BB56["Block 56\n0x63e488\n0x63e49b"]
    BB57["Block 57\n0x63e49c\n0x63e49f"]
    BB58["Block 58\n0x63e4a0\n0x63e4af"]
    BB59["Block 59\n0x63e4b0\n0x63e4c7"]
    BB60["Block 60\n0x63e4c8\n0x63e4d7"]
    BB61["Block 61\n0x63e4d8\n0x63e4db"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB8
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB12
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB8
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB12
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB12
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB8
    BB34 -->|"CONDITIONAL JUMP"| BB51
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB6
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB7
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB23
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB23
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB23
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB7
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB7
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB7
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB7
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB12
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB8
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB6
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB7
    BB55 -->|"CONDITIONAL JUMP"| BB7
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB7
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB7
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB7
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB7
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB12
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63e18c | 0x63e1c3 | 14 |
| 1 | 0x63e1c4 | 0x63e1cf | 3 |
| 2 | 0x63e1d0 | 0x63e1db | 3 |
| 3 | 0x63e1dc | 0x63e1e7 | 3 |
| 4 | 0x63e1e8 | 0x63e1eb | 1 |
| 5 | 0x63e1ec | 0x63e1f3 | 2 |
| 6 | 0x63e1f4 | 0x63e1fb | 2 |
| 7 | 0x63e1fc | 0x63e203 | 2 |
| 8 | 0x63e204 | 0x63e207 | 1 |
| 9 | 0x63e208 | 0x63e20f | 2 |
| 10 | 0x63e210 | 0x63e21b | 3 |
| 11 | 0x63e21c | 0x63e223 | 2 |
| 12 | 0x63e224 | 0x63e23b | 6 |
| 13 | 0x63e23c | 0x63e24f | 5 |
| 14 | 0x63e250 | 0x63e257 | 2 |
| 15 | 0x63e258 | 0x63e25b | 1 |
| 16 | 0x63e25c | 0x63e263 | 2 |
| 17 | 0x63e264 | 0x63e267 | 1 |
| 18 | 0x63e268 | 0x63e26f | 2 |
| 19 | 0x63e270 | 0x63e277 | 2 |
| 20 | 0x63e278 | 0x63e28f | 6 |
| 21 | 0x63e290 | 0x63e293 | 1 |
| 22 | 0x63e294 | 0x63e297 | 1 |
| 23 | 0x63e298 | 0x63e29f | 2 |
| 24 | 0x63e2a0 | 0x63e2a7 | 2 |
| 25 | 0x63e2a8 | 0x63e2b7 | 4 |
| 26 | 0x63e2b8 | 0x63e2bb | 1 |
| 27 | 0x63e2bc | 0x63e2c3 | 2 |
| 28 | 0x63e2c4 | 0x63e2db | 6 |
| 29 | 0x63e2dc | 0x63e2e3 | 2 |
| 30 | 0x63e2e4 | 0x63e2f3 | 4 |
| 31 | 0x63e2f4 | 0x63e30b | 6 |
| 32 | 0x63e30c | 0x63e317 | 3 |
| 33 | 0x63e318 | 0x63e31b | 1 |
| 34 | 0x63e31c | 0x63e32f | 5 |
| 35 | 0x63e330 | 0x63e33b | 3 |
| 36 | 0x63e33c | 0x63e347 | 3 |
| 37 | 0x63e348 | 0x63e34b | 1 |
| 38 | 0x63e34c | 0x63e357 | 3 |
| 39 | 0x63e358 | 0x63e363 | 3 |
| 40 | 0x63e364 | 0x63e36b | 2 |
| 41 | 0x63e36c | 0x63e373 | 2 |
| 42 | 0x63e374 | 0x63e37f | 3 |
| 43 | 0x63e380 | 0x63e397 | 6 |
| 44 | 0x63e398 | 0x63e3a3 | 3 |
| 45 | 0x63e3a4 | 0x63e3af | 3 |
| 46 | 0x63e3b0 | 0x63e40b | 23 |
| 47 | 0x63e40c | 0x63e433 | 10 |
| 48 | 0x63e434 | 0x63e43f | 3 |
| 49 | 0x63e440 | 0x63e44f | 4 |
| 50 | 0x63e450 | 0x63e453 | 1 |
| 51 | 0x63e454 | 0x63e45b | 2 |
| 52 | 0x63e45c | 0x63e463 | 2 |
| 53 | 0x63e464 | 0x63e47b | 6 |
| 54 | 0x63e47c | 0x63e47f | 1 |
| 55 | 0x63e480 | 0x63e487 | 2 |
| 56 | 0x63e488 | 0x63e49b | 5 |
| 57 | 0x63e49c | 0x63e49f | 1 |
| 58 | 0x63e4a0 | 0x63e4af | 4 |
| 59 | 0x63e4b0 | 0x63e4c7 | 6 |
| 60 | 0x63e4c8 | 0x63e4d7 | 4 |
| 61 | 0x63e4d8 | 0x63e4db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 18 | 25 |
| 16 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 9 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 15 | 46 |
| 46 | 48 |
| 11 | 49 |
| 49 | 50 |
| 3 | 51 |
| 50 | 52 |
| 3 | 53 |
| 52 | 54 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceBuildingCol | bool * |
| parameter | bSkipCol | bool * |
| parameter | this | CObject * |
| parameter | bForceSoftCol | bool * |
| parameter | pPhysical | CPhysical * |
| parameter | bSkipTestEntirely | bool * |
| parameter | bDoingShift | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (register, 0x4028, 8) |

## Call Graph

```mermaid
flowchart LR
    SpecialEntityPreCollisionStuff["SpecialEntityPreCollisionStuff"]
    GetColModel_callee["GetColModel"]
    SpecialEntityPreCollisionStuff -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    SpecialEntityPreCollisionStuff -->|"call"| operator__callee
    Invert_callee["Invert"]
    SpecialEntityPreCollisionStuff -->|"call"| Invert_callee
    operator__callee["operator="]
    SpecialEntityPreCollisionStuff -->|"call"| operator__callee
    operator__callee["operator*"]
    SpecialEntityPreCollisionStuff -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    SpecialEntityPreCollisionStuff -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e384` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x63e3e0` | No | Yes | operator* |
| `Invert` | `—` | `0x328dc0` | `0x63e410` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x63e41c` | No | Yes | operator= |
| `operator*` | `—` | `0x3272a0` | `0x63e428` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63e444` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ade0` | — | — | INDIRECTION | No | Yes |
| `0x8da240` | — | — | DATA | No | Yes |
| `0x930360` | — | — | DATA | No | Yes |
| `0x930430` | — | — | DATA | No | Yes |
| `0x930500` | — | — | DATA | No | Yes |
| `0x930f90` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
