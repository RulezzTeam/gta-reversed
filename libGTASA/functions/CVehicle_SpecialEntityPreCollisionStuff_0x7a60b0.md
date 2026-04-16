# Function: `SpecialEntityPreCollisionStuff`

> **Qualified Name:** `CVehicle::SpecialEntityPreCollisionStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a60b0` |
| **Signature** | `void SpecialEntityPreCollisionStuff(CVehicle * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 229 |
| **Body Range** | `0x7a60b0` .. `0x7a6443` |

## Function Metadata

**Comment:**

Vehicle.cpp:983
DWARF DIE: 11bbce6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SpecialEntityPreCollisionStuff(CVehicle * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a60b0
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SpecialEntityPreCollisionStuff(CVehicle * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoesNotCollideWithFlyers @ 0x3317e0 | CEntity
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: short | short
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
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
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:983
   DWARF DIE: 11bbce6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SpecialEntityPreCollisionStuff(CVehicle * this, CPhysical *
   pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol,
   bool * bForceSoftCol) */

void __thiscall
CVehicle::SpecialEntityPreCollisionStuff
          (CVehicle *this,CPhysical *pPhysical,bool bDoingShift,bool *bSkipTestEntirely,
          bool *bSkipCol,bool *bForceBuildingCol,bool *bForceSoftCol)

{
  CSimpleTransform *pCVar1;
  CPhysicalFlags CVar2;
  RwReal RVar3;
  CEntityInfo CVar4;
  short sVar5;
  bool bVar6;
  CColModel *pCVar7;
  CMatrix *pCVar8;
  uint uVar9;
  long lVar10;
  CVector CVar11;
  CVector local_b0;
  CMatrix CStack_a0;
  
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if ((((((byte)(pPhysical->super_CEntity).m_info & 7) == 3) &&
       (lVar10._0_4_ = pPhysical[3].m_fAirResistance, lVar10._4_4_ = pPhysical[3].m_fElasticity,
       lVar10 < 0)) && (*(CVehicle **)&pPhysical[4].m_vecAverageTurnSpeed.super_RwV3d.y == this)) ||
     (((((this->super_CPhysical).m_nPhysicalFlags.field_0x3 & 1) != 0 &&
       ((byte)((byte)(this->super_CPhysical).super_CEntity.m_info >> 3 | 8) != 8)) &&
      (bVar6 = CEntity::DoesNotCollideWithFlyers(&pPhysical->super_CEntity), bVar6)))) {
LAB_007a61bc:
    *bSkipTestEntirely = true;
    return;
  }
  if (((CPhysical *)(this->super_CPhysical).m_pNOCollisionVehicle == pPhysical) ||
     ((CVehicle *)pPhysical->m_pNOCollisionVehicle == this)) goto LAB_007a6270;
  if ((CPhysical *)(this->super_CPhysical).m_pAttachToEntity == pPhysical) {
LAB_007a61a4:
    *bSkipCol = true;
    return;
  }
  if ((CVehicle *)pPhysical->m_pAttachToEntity == this) {
    *bSkipTestEntirely = true;
    goto LAB_007a6278;
  }
  CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
  if ((((uint)CVar2 >> 2 & 1) != 0) && ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0))
  goto LAB_007a61bc;
  uVar9 = SUB84((this->super_CPhysical).super_CEntity.m_nFlags,0);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((uVar9 >> 4 & 1) != 0) && (((byte)(pPhysical->super_CEntity).m_info & 7) == 2)) &&
     (((uint)pPhysical->m_nPhysicalFlags & 0xc) == 4)) {
LAB_007a6270:
    *bSkipCol = true;
LAB_007a6278:
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags | 0x1000);
    return;
  }
  if (((uint)pPhysical->m_nPhysicalFlags & 0xe0) != 0) {
    if (!bDoingShift) {
      if (((uVar9 >> 4 & 1) == 0) && ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) == 0)
         ) {
        return;
      }
      *bForceSoftCol = true;
      return;
    }
    goto LAB_007a61a4;
  }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  CVar4 = (pPhysical->super_CEntity).m_info;
  if (((byte)CVar4 & 7) != 4) {
    sVar5 = (pPhysical->super_CEntity).m_nModelIndex;
    if (((sVar5 != 0x1b9) && (sVar5 != 0x234)) &&
       ((sVar5 != 0x252 &&
        ((((sVar5 = (this->super_CPhysical).super_CEntity.m_nModelIndex, sVar5 != 0x1b9 &&
           (sVar5 != 0x252)) && (sVar5 != 0x234)) || (((byte)CVar4 & 6) != 2)))))) {
      if ((this->m_pTowingVehicle == (CVehicle *)pPhysical) ||
         (this->m_pVehicleBeingTowed == (CVehicle *)pPhysical)) {
        (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 | 0x1000);
        *bForceSoftCol = true;
        return;
      }
      goto LAB_007a6324;
    }
    goto LAB_007a6270;
  }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CObject * pObject@[???] */
  RVar3 = pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if ((((uint)RVar3 >> 8 & 1) == 0) ||
     (0.66 <= ((pPhysical->super_CEntity).super_CPlaceable.m_pMat)->zz)) {
    if ((ushort)(pPhysical->super_CEntity).m_nModelIndex - 0x176 < 8) {
      *bSkipTestEntirely = true;
    }
    else if (((*(char *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                         super_RwV3d.x == '\x03') || (((uint)RVar3 >> 6 & 1) != 0)) ||
            (((ulong)(pPhysical->super_CEntity).m_nFlags & 0x40004) == 0)) {
      sVar5 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
      if (((sVar5 == 0x196) || (sVar5 == 0x212)) || (sVar5 == 0x1e6)) {
        if (((uVar9 >> 4 & 1) != 0) ||
           ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) != 0)) {
          *bForceSoftCol = true;
        }
      }
      else {
                    /* Begin: lexical_block_5_4
                       Unresolved local var: CColModel * objCol@[???] */
        if ((((*(byte *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                         super_RwV3d.z < 0x14) && (this->m_baseVehicleType != 9)) &&
            (pCVar7 = CEntity::GetColModel(&pPhysical->super_CEntity),
            (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x < 1.0)) &&
           (((pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y < 1.0 &&
            ((pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z < 1.0)))) {
                    /* Begin: lexical_block_5_4_0
                       Unresolved local var: CVector vecCentre@[???]
                       Unresolved local var: CMatrix matInv@[???]
                       Begin: inline void CMatrix(CMatrix * this) */
          CStack_a0.m_pRwMat = (RwMatrix *)0x0;
          CStack_a0.m_owner = 0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_b0.super_RwV3d.x =
               (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
               (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
          local_b0.super_RwV3d.y =
               (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
               (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
          local_b0.super_RwV3d.z =
               (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
               (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          CVar11 = operator*((pPhysical->super_CEntity).super_CPlaceable.m_pMat,&local_b0);
          local_b0.super_RwV3d.z = CVar11.super_RwV3d.z;
          local_b0.super_RwV3d.y = CVar11.super_RwV3d.y;
          local_b0.super_RwV3d.x = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar8->tx;
          }
          if (local_b0.super_RwV3d.z < (pCVar1->m_translate).super_RwV3d.z) {
LAB_007a6430:
            *bSkipCol = true;
          }
          else {
            pCVar8 = Invert(pCVar8,&CStack_a0);
            CMatrix::operator=(&CStack_a0,pCVar8);
            CVar11 = operator*(&CStack_a0,&local_b0);
            if (CVar11.super_RwV3d.z < 0.0) goto LAB_007a6430;
          }
          CMatrix::~CMatrix(&CStack_a0);
        }
      }
    }
  }
  else {
    *bSkipTestEntirely = true;
    pPhysical->m_pNOCollisionVehicle = (CEntity *)this;
  }
  if ((*bSkipTestEntirely != false || *bSkipCol != false) || *bForceSoftCol != false) {
    return;
  }
LAB_007a6324:
  if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) != 0) {
    *bForceBuildingCol = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a60b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7a60b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a60d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7a60d0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a60d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a60e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008cc, 1), (const, 0x7, 1)` | Bitwise AND |
| 6 | `0x7a60e0` | **CAST** | `(unique, 0x100008cc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x7a60ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 8 | `0x7a60f4` | **CBRANCH** | `` | `(ram, 0x7a6110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a60fc` | **PTRADD** | `(unique, 0x10000890, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7a60fc` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000890, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a60fc` | **PTRADD** | `(unique, 0x100008a0, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7a60fc` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a60fc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 14 | `0x7a60fc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 15 | `0x7a60fc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8)` | Load value from memory address |
| 16 | `0x7a6100` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 17 | `0x7a6100` | **CBRANCH** | `` | `(ram, 0x7a6110, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a6104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8)` | Load value from memory address |
| 19 | `0x7a6104` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a6104` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a6104` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a6104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000487, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a6104` | **CAST** | `(unique, 0x100008cd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 24 | `0x7a6108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 25 | `0x7a610c` | **CBRANCH** | `` | `(ram, 0x7a61bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7a6110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x7a6110` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a6110` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000019f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a6110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000497, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a6114` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000124, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x7a6114` | **CBRANCH** | `` | `(ram, 0x7a612c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a6114` | **INT_AND** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x7a6118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7a6118` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a6118` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a6118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a611c` | **INT_RIGHT** | `(unique, 0x10000125, 1)` | `(unique, 0x100008d5, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7a611c` | **CAST** | `(unique, 0x100008d5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x7a6120` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000125, 1), (const, 0x8, 1)` | Bitwise OR |
| 40 | `0x7a6124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008d6, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 41 | `0x7a6124` | **CAST** | `(unique, 0x100008d6, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 42 | `0x7a6128` | **CBRANCH** | `` | `(ram, 0x7a61b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a612c` | **LOAD** | `(unique, 0x100008df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7a612c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a612c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a612c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008df, 8)` | Type cast without changing bit representation |
| 47 | `0x7a6130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 48 | `0x7a6134` | **CBRANCH** | `` | `(ram, 0x7a6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7a6138` | **LOAD** | `(unique, 0x100008e7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x7a6138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a6138` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008e7, 8)` | Type cast without changing bit representation |
| 52 | `0x7a613c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 53 | `0x7a6140` | **CBRANCH** | `` | `(ram, 0x7a6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7a6144` | **LOAD** | `(unique, 0x100008ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7a6144` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a6144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a6144` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008ef, 8)` | Type cast without changing bit representation |
| 58 | `0x7a6148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 59 | `0x7a614c` | **CBRANCH** | `` | `(ram, 0x7a61a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7a6150` | **LOAD** | `(unique, 0x100008f7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7a6150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7a6150` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008f7, 8)` | Type cast without changing bit representation |
| 63 | `0x7a6154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 64 | `0x7a6158` | **CBRANCH** | `` | `(ram, 0x7a61c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7a615c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7a615c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a6160` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100008ff, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x7a6160` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x7a6160` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x7a6160` | **CBRANCH** | `` | `(ram, 0x7a616c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7a6160` | **CAST** | `(unique, 0x100008ff, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 73 | `0x7a6164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000903, 8)` | Load value from memory address |
| 74 | `0x7a6164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a6164` | **CAST** | `(unique, 0x10000903, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 76 | `0x7a6168` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000127, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x7a6168` | **CBRANCH** | `` | `(ram, 0x7a61bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7a6168` | **INT_RIGHT** | `(unique, 0x10000126, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x7a6168` | **INT_AND** | `(unique, 0x10000127, 1)` | `(unique, 0x10000126, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x7a616c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7a616c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a616c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a616c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a6170` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7a6170` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x7a6170` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x7a6170` | **CBRANCH** | `` | `(ram, 0x7a6194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7a6170` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x7a6174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x7a6174` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a6174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000217, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a6178` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000090b, 1), (const, 0x7, 1)` | Bitwise AND |
| 93 | `0x7a6178` | **CAST** | `(unique, 0x1000090b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 94 | `0x7a617c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 95 | `0x7a6180` | **CBRANCH** | `` | `(ram, 0x7a6194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7a6184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7a6184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7a6188` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000090c, 4), (const, 0xc, 4)` | Bitwise AND |
| 99 | `0x7a6188` | **CAST** | `(unique, 0x1000090c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 100 | `0x7a618c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 101 | `0x7a6190` | **CBRANCH** | `` | `(ram, 0x7a6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7a6194` | **LOAD** | `(unique, 0x100008b0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x7a6194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7a6198` | **INT_AND** | `(unique, 0x10000131, 1)` | `(unique, 0x10000910, 4), (const, 0xe0, 4)` | Bitwise AND |
| 105 | `0x7a6198` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| 106 | `0x7a619c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000131, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x7a619c` | **CBRANCH** | `` | `(ram, 0x7a61d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7a61a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 109 | `0x7a61a0` | **CBRANCH** | `` | `(ram, 0x7a6214, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7a61a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x7a61b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3317e0, 8), (unique, 0x100008d7, 8)` | Direct function call |
| 112 | `0x7a61b4` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a61b8` | **CBRANCH** | `` | `(ram, 0x7a612c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7a61c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x7a61cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x7a61d0` | **BRANCH** | `` | `(ram, 0x7a6278, 1)` | Unconditional jump to target address |
| 117 | `0x7a61d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x7a61d4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7a61d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000237, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a61d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000091c, 1), (const, 0x7, 1)` | Bitwise AND |
| 121 | `0x7a61d8` | **CAST** | `(unique, 0x1000091c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 122 | `0x7a61dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 123 | `0x7a61e0` | **CBRANCH** | `` | `(ram, 0x7a622c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7a61e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x7a61e4` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7a61e4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7a61e4` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a61e4` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x100004ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7a61e4` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a61e4` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7a61e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7a61e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000093e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x7a61e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 134 | `0x7a61e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x7a61e8` | **CBRANCH** | `` | `(ram, 0x7a62a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7a61e8` | **CAST** | `(unique, 0x1000093e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 137 | `0x7a61ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x7a61ec` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7a61ec` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7a61ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7a61f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x7a61f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7a61fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f28f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 144 | `0x7a6200` | **CBRANCH** | `` | `(ram, 0x7a62a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7a6208` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 146 | `0x7a620c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000978, 8)` | Store value to memory address |
| 147 | `0x7a620c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7a620c` | **CAST** | `(unique, 0x10000978, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x7a6210` | **BRANCH** | `` | `(ram, 0x7a6308, 1)` | Unconditional jump to target address |
| 150 | `0x7a6214` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x7a6214` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 152 | `0x7a6214` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x7a6214` | **CBRANCH** | `` | `(ram, 0x7a6220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7a6218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000914, 8)` | Load value from memory address |
| 155 | `0x7a6218` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7a6218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7a6218` | **CAST** | `(unique, 0x10000914, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 158 | `0x7a621c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x7a621c` | **CBRANCH** | `` | `(ram, 0x7a6284, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7a621c` | **INT_RIGHT** | `(unique, 0x10000129, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x7a621c` | **INT_AND** | `(unique, 0x1000012a, 1)` | `(unique, 0x10000129, 1), (const, 0x1, 1)` | Bitwise AND |
| 162 | `0x7a6224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1)` | Store value to memory address |
| 163 | `0x7a622c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x7a622c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7a622c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7a6230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 167 | `0x7a6234` | **CBRANCH** | `` | `(ram, 0x7a6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7a6238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| 169 | `0x7a623c` | **CBRANCH** | `` | `(ram, 0x7a6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7a6240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x252, 2)` | Integer inequality comparison (!=) |
| 171 | `0x7a6244` | **CBRANCH** | `` | `(ram, 0x7a6270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7a6248` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x7a6248` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7a6248` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7a6248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000051f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7a624c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 177 | `0x7a6250` | **CBRANCH** | `` | `(ram, 0x7a6264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7a6254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x252, 2)` | Integer inequality comparison (!=) |
| 179 | `0x7a6258` | **CBRANCH** | `` | `(ram, 0x7a6264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7a625c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| 181 | `0x7a6260` | **CBRANCH** | `` | `(ram, 0x7a6338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7a6264` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000091d, 1), (const, 0x6, 1)` | Bitwise AND |
| 183 | `0x7a6264` | **CAST** | `(unique, 0x1000091d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 184 | `0x7a6268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 185 | `0x7a626c` | **CBRANCH** | `` | `(ram, 0x7a6338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7a6274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 187 | `0x7a6278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x7a6278` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7a6278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7a627c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000091e, 4), (const, 0x1000, 4)` | Bitwise OR |
| 191 | `0x7a627c` | **CAST** | `(unique, 0x1000091e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 192 | `0x7a6280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000922, 4)` | Store value to memory address |
| 193 | `0x7a6280` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7a6280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7a6280` | **CAST** | `(unique, 0x10000922, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 196 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 198 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x7a629c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x7a62a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x7a62a0` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7a62a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cf, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7a62a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x176, 4)` | Integer subtraction |
| 208 | `0x7a62a4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000942, 2)` | Zero-extend integer to a larger bit-width |
| 209 | `0x7a62a4` | **CAST** | `(unique, 0x10000942, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 210 | `0x7a62ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 211 | `0x7a62ac` | **CBRANCH** | `` | `(ram, 0x7a62bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7a62b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 213 | `0x7a62b8` | **BRANCH** | `` | `(ram, 0x7a6308, 1)` | Unconditional jump to target address |
| 214 | `0x7a62bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 215 | `0x7a62bc` | **PTRADD** | `(unique, 0x100002df, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7a62bc` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7a62bc` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7a62bc` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7a62bc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a62bc` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7a62bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7a62bc` | **CAST** | `(unique, 0x10000944, 8)` | `(unique, 0x100006b7, 8)` | Type cast without changing bit representation |
| 223 | `0x7a62c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 224 | `0x7a62c4` | **CBRANCH** | `` | `(ram, 0x7a62d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7a62c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000094c, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x7a62c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 227 | `0x7a62c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x7a62c8` | **CBRANCH** | `` | `(ram, 0x7a62d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7a62c8` | **CAST** | `(unique, 0x1000094c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 230 | `0x7a62cc` | **LOAD** | `(unique, 0x100008b4, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x7a62cc` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a62cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7a62d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000950, 8), (const, 0x40004, 8)` | Bitwise AND |
| 234 | `0x7a62d0` | **CAST** | `(unique, 0x10000950, 8)` | `(unique, 0x100008b4, 8)` | Type cast without changing bit representation |
| 235 | `0x7a62d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x7a62d4` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7a62d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 238 | `0x7a62d8` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7a62d8` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7a62d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000567, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7a62dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 242 | `0x7a62e0` | **CBRANCH** | `` | `(ram, 0x7a62f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7a62e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 244 | `0x7a62e8` | **CBRANCH** | `` | `(ram, 0x7a62f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7a62ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| 246 | `0x7a62f0` | **CBRANCH** | `` | `(ram, 0x7a6364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7a62f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x7a62f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 249 | `0x7a62f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 250 | `0x7a62f4` | **CBRANCH** | `` | `(ram, 0x7a6300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7a62f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000958, 8)` | Load value from memory address |
| 252 | `0x7a62f8` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a62f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a62f8` | **CAST** | `(unique, 0x10000958, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 255 | `0x7a62fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 256 | `0x7a62fc` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7a62fc` | **INT_RIGHT** | `(unique, 0x1000012b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x7a62fc` | **INT_AND** | `(unique, 0x1000012c, 1)` | `(unique, 0x1000012b, 1), (const, 0x1, 1)` | Bitwise AND |
| 259 | `0x7a6304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1)` | Store value to memory address |
| 260 | `0x7a6308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 261 | `0x7a630c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 262 | `0x7a6310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 263 | `0x7a6320` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000132, 1), (unique, 0x10000133, 1)` | Boolean OR |
| 264 | `0x7a6320` | **CBRANCH** | `` | `(ram, 0x7a6284, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7a6320` | **BOOL_OR** | `(unique, 0x10000132, 1)` | `(unique, 0x10000134, 1), (unique, 0x10000135, 1)` | Boolean OR |
| 266 | `0x7a6320` | **INT_NOTEQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 267 | `0x7a6320` | **INT_NOTEQUAL** | `(unique, 0x10000134, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x7a6320` | **INT_NOTEQUAL** | `(unique, 0x10000135, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 269 | `0x7a6324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000980, 8)` | Load value from memory address |
| 270 | `0x7a6324` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7a6324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7a6324` | **CAST** | `(unique, 0x10000980, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 273 | `0x7a6328` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000130, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x7a6328` | **CBRANCH** | `` | `(ram, 0x7a6284, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7a6328` | **INT_RIGHT** | `(unique, 0x1000012f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x7a6328` | **INT_AND** | `(unique, 0x10000130, 1)` | `(unique, 0x1000012f, 1), (const, 0x1, 1)` | Bitwise AND |
| 277 | `0x7a6330` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1)` | Store value to memory address |
| 278 | `0x7a6334` | **BRANCH** | `` | `(ram, 0x7a6284, 1)` | Unconditional jump to target address |
| 279 | `0x7a6338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x7a6338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7a633c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000926, 8)` | Integer equality comparison (==) |
| 282 | `0x7a633c` | **CAST** | `(unique, 0x10000926, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 283 | `0x7a6340` | **CBRANCH** | `` | `(ram, 0x7a6350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7a6344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x7a6344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7a6348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000092e, 8)` | Integer equality comparison (==) |
| 287 | `0x7a6348` | **CAST** | `(unique, 0x1000092e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 288 | `0x7a634c` | **CBRANCH** | `` | `(ram, 0x7a6324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7a6350` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000936, 4), (const, 0x1000, 4)` | Bitwise OR |
| 290 | `0x7a6350` | **CAST** | `(unique, 0x10000936, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 291 | `0x7a6358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000093a, 4)` | Store value to memory address |
| 292 | `0x7a6358` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7a6358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7a6358` | **CAST** | `(unique, 0x1000093a, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 295 | `0x7a635c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1)` | Store value to memory address |
| 296 | `0x7a6364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000960, 8)` | Load value from memory address |
| 297 | `0x7a6364` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7a6364` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7a6364` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7a6364` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x1000058f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7a6364` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x100006cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7a6364` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7a6364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7a6364` | **CAST** | `(unique, 0x10000960, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 305 | `0x7a636c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| 306 | `0x7a636c` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x7a6370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x7a6370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7a6374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 310 | `0x7a6378` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x7a6380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000968, 8)` | Direct function call |
| 312 | `0x7a6380` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x7a6384` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 314 | `0x7a6384` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7a6384` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7a6384` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7a6384` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7a6384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7a638c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 320 | `0x7a6390` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7a6394` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x7a6394` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7a6394` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7a6394` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x100005b7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7a6394` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7a6394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7a6398` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 328 | `0x7a639c` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 329 | `0x7a63a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x7a63a0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7a63a0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7a63a0` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100005c7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7a63a0` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7a63a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7a63a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 336 | `0x7a63a8` | **CBRANCH** | `` | `(ram, 0x7a6308, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7a63ac` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 338 | `0x7a63b0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x7a63b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 340 | `0x7a63b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 341 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7a63b4` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7a63b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7a63b4` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7a63b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a63b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000857, 8)` | Load value from memory address |
| 352 | `0x7a63b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 353 | `0x7a63b8` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7a63b8` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7a63b8` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7a63b8` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7a63b8` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100005ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7a63b8` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7a63b8` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7a63b8` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7a63b8` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7a63b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7a63bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 364 | `0x7a63bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 365 | `0x7a63bc` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7a63bc` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7a63bc` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7a63bc` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7a63bc` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x10000617, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7a63bc` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x10000627, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7a63bc` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7a63bc` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7a63bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7a63bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7a63c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 376 | `0x7a63c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 377 | `0x7a63cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 378 | `0x7a63d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x7a63d8` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7a63d8` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7a63d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000637, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7a63dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 383 | `0x7a63dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x7a63dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x7a63dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x7a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7a63dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7a63dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7a63dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7a63e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x7a63e8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7a63e8` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7a63e8` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7a63e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7a63ec` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7a63ec` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7a63ec` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7a63ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000076f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7a63f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7a63f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 402 | `0x7a63f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x7a63f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008bc, 8), (unique, 0x100008c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7a63f8` | **COPY** | `(unique, 0x100008bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 405 | `0x7a63f8` | **COPY** | `(unique, 0x100008c4, 8)` | `(unique, 0x10000970, 8)` | Direct copy/assignment of a value |
| 406 | `0x7a63f8` | **CAST** | `(unique, 0x10000970, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 407 | `0x7a63fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x7a63fc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7a63fc` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7a63fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000667, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7a6404` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 412 | `0x7a6404` | **CBRANCH** | `` | `(ram, 0x7a6430, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7a6408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7a640c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 415 | `0x7a640c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7a640c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7a640c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7a640c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7a640c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7a6414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7a6418` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 422 | `0x7a6418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7a6418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7a6418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7a6418` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7a6418` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7a641c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7a6424` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 429 | `0x7a6424` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x7a6424` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7a6424` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7a6424` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7a6424` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7a6424` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7a6428` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 436 | `0x7a642c` | **CBRANCH** | `` | `(ram, 0x7a6438, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 437 | `0x7a6430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7a6430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7a6430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7a6430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7a6430` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7a6434` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 443 | `0x7a6438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7a6438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7a6438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7a6438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7a6438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7a6438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7a643c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 450 | `0x7a643c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7a643c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7a643c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7a643c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7a643c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7a6440` | **BRANCH** | `` | `(ram, 0x7a6308, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 644 | 930 | 286 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 731 | 931 | 200 |
| this | (register, 0x4000, 8) | ? | — | 78 | 2853 | 2775 |
| bVar6 | (register, 0x4000, 1) | ? | — | 905 | 910 | 5 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 762 | 791 | 29 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 798 | 827 | 29 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 426 | 455 | 29 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 286 | 2837 | 2551 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 303 | 2847 | 2544 |
| bDoingShift | (register, 0x4010, 1) | ? | — | 224 | 224 | 0 |
| uVar9 | (register, 0x4040, 4) | ? | — | 177 | 1582 | 1405 |
| lVar10 | (register, 0x4040, 8) | ? | — | 69 | 2816 | 2747 |
| pPhysical | (register, 0x4008, 8) | ? | — | 117 | 2851 | 2734 |
| bSkipCol | (register, 0x4020, 8) | ? | — | 230 | 851 | 621 |
| local_b0 | (register, 0x5000, 4) | ? | — | 630 | 2355 | 1725 |
| local_b0 | (register, 0x5040, 4) | ? | — | 701 | 2361 | 1660 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2355 | 2355 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2356 | 2357 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2357 | 2358 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2358 | 2362 | 4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2361 | 2362 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2359 | 2362 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 2359 | 2359 | 0 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 652 | 2660 | 2008 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 711 | 721 | 10 |
| bSkipTestEntirely | (register, 0x4018, 8) | ? | — | 342 | 901 | 559 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 511 | 2652 | 2141 |
| bForceSoftCol | (register, 0x4030, 8) | ? | — | 283 | 891 | 608 |
| bForceBuildingCol | (register, 0x4028, 8) | ? | — | 374 | 374 | 0 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 160 | 2842 | 2682 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1163 | 2661 | 1498 |
| pCVar1 | (unique, 0x100008bc, 8) | ? | — | 1163 | 2819 | 1656 |
| pCVar1 | (unique, 0x100008c4, 8) | ? | — | 1163 | 2820 | 1657 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 579 | 2369 | 1790 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2369 | 2375 | 6 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2370 | 2371 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2371 | 2372 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2372 | 2376 | 4 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2375 | 2376 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2373 | 2376 | 3 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2373 | 2373 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| bDoingShift | bool | 1 |
| pPhysical | CPhysical * | 1 |
| bSkipCol | bool * | 1 |
| bSkipTestEntirely | bool * | 1 |
| bForceSoftCol | bool * | 1 |
| bForceBuildingCol | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7a6430 | MULTIEQUAL@0x7a6438 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x7a6438 | INDIRECT@0x7a643c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a63f8 | PTRSUB@0x7a63fc |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x7a6430 | MULTIEQUAL@0x7a6438 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x7a6438 | INDIRECT@0x7a643c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 157

## Decompiler AST

Nodes: 980 | Edges: 979

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a60b0 | — |
| block_1 | BlockNode | B1 | 0x7a60f8 | — |
| block_2 | BlockNode | B2 | 0x7a6104 | — |
| block_3 | BlockNode | B3 | 0x7a6110 | — |
| block_4 | BlockNode | B4 | 0x7a6118 | — |
| block_5 | BlockNode | B5 | 0x7a61b0 | — |
| block_6 | BlockNode | B6 | 0x7a612c | — |
| block_7 | BlockNode | B7 | 0x7a6138 | — |
| block_8 | BlockNode | B8 | 0x7a6144 | — |
| block_9 | BlockNode | B9 | 0x7a6150 | — |
| block_10 | BlockNode | B10 | 0x7a61c8 | — |
| block_11 | BlockNode | B11 | 0x7a615c | — |
| block_12 | BlockNode | B12 | 0x7a6164 | — |
| block_13 | BlockNode | B13 | 0x7a61bc | — |
| block_14 | BlockNode | B14 | 0x7a616c | — |
| block_15 | BlockNode | B15 | 0x7a6174 | — |
| block_16 | BlockNode | B16 | 0x7a6184 | — |
| block_17 | BlockNode | B17 | 0x7a6194 | — |
| block_18 | BlockNode | B18 | 0x7a61a0 | — |
| block_19 | BlockNode | B19 | 0x7a6214 | — |
| block_20 | BlockNode | B20 | 0x7a6218 | — |
| block_21 | BlockNode | B21 | 0x7a6220 | — |
| block_22 | BlockNode | B22 | 0x7a6284 | — |
| block_23 | BlockNode | B23 | 0x7a61a4 | — |
| block_24 | BlockNode | B24 | 0x7a61d4 | — |
| block_25 | BlockNode | B25 | 0x7a622c | — |
| block_26 | BlockNode | B26 | 0x7a6238 | — |
| block_27 | BlockNode | B27 | 0x7a6240 | — |
| block_28 | BlockNode | B28 | 0x7a6248 | — |
| block_29 | BlockNode | B29 | 0x7a6254 | — |
| block_30 | BlockNode | B30 | 0x7a625c | — |
| block_31 | BlockNode | B31 | 0x7a6264 | — |
| block_32 | BlockNode | B32 | 0x7a6270 | — |
| block_33 | BlockNode | B33 | 0x7a6278 | — |
| block_34 | BlockNode | B34 | 0x7a6338 | — |
| block_35 | BlockNode | B35 | 0x7a6344 | — |
| block_36 | BlockNode | B36 | 0x7a6284 | — |
| block_37 | BlockNode | B37 | 0x7a61e4 | — |
| block_38 | BlockNode | B38 | 0x7a61ec | — |
| block_39 | BlockNode | B39 | 0x7a62a0 | — |
| block_40 | BlockNode | B40 | 0x7a62bc | — |
| block_41 | BlockNode | B41 | 0x7a62c8 | — |
| block_42 | BlockNode | B42 | 0x7a62cc | — |
| block_43 | BlockNode | B43 | 0x7a62d8 | — |
| block_44 | BlockNode | B44 | 0x7a62e4 | — |
| block_45 | BlockNode | B45 | 0x7a62ec | — |
| block_46 | BlockNode | B46 | 0x7a62f4 | — |
| block_47 | BlockNode | B47 | 0x7a62f8 | — |
| block_48 | BlockNode | B48 | 0x7a6300 | — |
| block_49 | BlockNode | B49 | 0x7a6364 | — |
| block_50 | BlockNode | B50 | 0x7a6370 | — |
| block_51 | BlockNode | B51 | 0x7a637c | — |
| block_52 | BlockNode | B52 | 0x7a6394 | — |
| block_53 | BlockNode | B53 | 0x7a63a0 | — |
| block_54 | BlockNode | B54 | 0x7a63ac | — |
| block_55 | BlockNode | B55 | 0x7a63f8 | — |
| block_56 | BlockNode | B56 | 0x7a63f8 | — |
| block_57 | BlockNode | B57 | 0x7a6408 | — |
| block_58 | BlockNode | B58 | 0x7a6430 | — |
| block_59 | BlockNode | B59 | 0x7a6438 | — |
| block_60 | BlockNode | B60 | 0x7a62b0 | — |
| block_61 | BlockNode | B61 | 0x7a6204 | — |
| block_62 | BlockNode | B62 | 0x7a6308 | — |
| block_63 | BlockNode | B63 | 0x7a6284 | — |
| block_64 | BlockNode | B64 | 0x7a6324 | — |
| block_65 | BlockNode | B65 | 0x7a632c | — |
| block_66 | BlockNode | B66 | 0x7a6284 | — |
| stmt_0 | StmtNode | assignment | 0x7a60b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a60b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a60d0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a60d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a60d0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a60e0 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x100008cc, 1), (const, 0x7, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a60e0 | 6 |
| expr_13 | ExprNode | (unique, 0x100008cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a60ec | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7a60f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7a6110, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a60fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000890, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_20 | StmtNode | assignment | 0x7a60fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000898, 8) (unique, 0x10000890, 8), (const, 0xbc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a60fc | 11 |
| expr_23 | ExprNode | (unique, 0x100008a0, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_24 | StmtNode | assignment | 0x7a60fc | 12 |
| expr_25 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x100008a0, 8), (const, 0xc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a60fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7a60fc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000898, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7a60fc | 15 |
| expr_31 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100008a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a6100 | 16 |
| expr_33 | ExprNode | (unique, 0x30800, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7a6100 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a6110, 1), (unique, 0x30800, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7a6104 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008cd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a6104 | 19 |
| expr_39 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a6104 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0xa4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a6104 | 21 |
| expr_43 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a6104 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000487, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a6104 | 23 |
| expr_47 | ExprNode | (unique, 0x100008cd, 8) (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a6108 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7a610c | 25 |
| expr_51 | ExprNode | None (ram, 0x7a61bc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7a6110 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a6110 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a6110 | 28 |
| expr_57 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000019f, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a6110 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000497, 8), (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a6114 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000124, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7a6114 | 31 |
| expr_63 | ExprNode | None (ram, 0x7a612c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a6114 | 32 |
| expr_65 | ExprNode | (unique, 0x10000124, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7a6118 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a6118 | 34 |
| expr_69 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a6118 | 35 |
| expr_71 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a6118 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a7, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a611c | 37 |
| expr_75 | ExprNode | (unique, 0x10000125, 1) (unique, 0x100008d5, 1), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a611c | 38 |
| expr_77 | ExprNode | (unique, 0x100008d5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a6120 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 1) (unique, 0x10000125, 1), (const, 0x8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a6124 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x100008d6, 1), (const, 0x8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a6124 | 41 |
| expr_83 | ExprNode | (unique, 0x100008d6, 1) (unique, 0x59b00, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x7a6128 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a61b0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7a612c | 43 |
| expr_87 | ExprNode | (unique, 0x100008df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a612c | 44 |
| expr_89 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a612c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x180, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a612c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x100008df, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a6130 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7a6134 | 48 |
| expr_97 | ExprNode | None (ram, 0x7a6270, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7a6138 | 49 |
| expr_99 | ExprNode | (unique, 0x100008e7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a6138 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x180, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a6138 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x100008e7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a613c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x7a6140 | 53 |
| expr_107 | ExprNode | None (ram, 0x7a6270, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7a6144 | 54 |
| expr_109 | ExprNode | (unique, 0x100008ef, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a6144 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a6144 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x150, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a6144 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x100008ef, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a6148 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7a614c | 59 |
| expr_119 | ExprNode | None (ram, 0x7a61a4, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7a6150 | 60 |
| expr_121 | ExprNode | (unique, 0x100008f7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a6150 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a6150 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x100008f7, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a6154 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7a6158 | 64 |
| expr_129 | ExprNode | None (ram, 0x7a61c8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x7a615c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a615c | 66 |
| expr_133 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a615c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x64, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a6160 | 68 |
| expr_137 | ExprNode | (unique, 0x30900, 4) (unique, 0x100008ff, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a6160 | 69 |
| expr_139 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a6160 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7a6160 | 71 |
| expr_143 | ExprNode | None (ram, 0x7a616c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a6160 | 72 |
| expr_145 | ExprNode | (unique, 0x100008ff, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | load | 0x7a6164 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000903, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a6164 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a6164 | 75 |
| expr_151 | ExprNode | (unique, 0x10000903, 8) (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a6168 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000127, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x7a6168 | 77 |
| expr_155 | ExprNode | None (ram, 0x7a61bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a6168 | 78 |
| expr_157 | ExprNode | (unique, 0x10000126, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a6168 | 79 |
| expr_159 | ExprNode | (unique, 0x10000127, 1) (unique, 0x10000126, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | load | 0x7a616c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a616c | 81 |
| expr_163 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a616c | 82 |
| expr_165 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a616c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004cf, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a6170 | 84 |
| expr_169 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a6170 | 85 |
| expr_171 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a6170 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7a6170 | 87 |
| expr_175 | ExprNode | None (ram, 0x7a6194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a6170 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7a6174 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a6174 | 90 |
| expr_181 | ExprNode | (unique, 0x10000217, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a6174 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000217, 8), (const, 0x5a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a6178 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000090b, 1), (const, 0x7, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a6178 | 93 |
| expr_187 | ExprNode | (unique, 0x1000090b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a617c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x7a6180 | 95 |
| expr_191 | ExprNode | None (ram, 0x7a6194, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7a6184 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a6184 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a6188 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000090c, 4), (const, 0xc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a6188 | 99 |
| expr_199 | ExprNode | (unique, 0x1000090c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a618c | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7a6190 | 101 |
| expr_203 | ExprNode | None (ram, 0x7a6270, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x7a6194 | 102 |
| expr_205 | ExprNode | (unique, 0x100008b0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a6194 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a6198 | 104 |
| expr_209 | ExprNode | (unique, 0x10000131, 1) (unique, 0x10000910, 4), (const, 0xe0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a6198 | 105 |
| expr_211 | ExprNode | (unique, 0x10000910, 4) (unique, 0x100008b0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a619c | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000131, 1), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7a619c | 107 |
| expr_215 | ExprNode | None (ram, 0x7a61d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a61a0 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x7a61a0 | 109 |
| expr_219 | ExprNode | None (ram, 0x7a6214, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | store | 0x7a61a8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | call | 0x7a61b4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (ram, 0x3317e0, 8), (unique, 0x100008d7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a61b4 | 112 |
| expr_225 | ExprNode | (unique, 0x100008d7, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7a61b8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7a612c, 1), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | store | 0x7a61c0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | store | 0x7a61cc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x7a61d0 | 116 |
| expr_233 | ExprNode | None (ram, 0x7a6278, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7a61d4 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a61d4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000237, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a61d4 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000237, 8), (const, 0x5a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a61d8 | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000091c, 1), (const, 0x7, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a61d8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000091c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a61dc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x7a61e0 | 123 |
| expr_247 | ExprNode | None (ram, 0x7a622c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7a61e4 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a61e4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_252 | StmtNode | assignment | 0x7a61e4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a61e4 | 127 |
| expr_255 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a61e4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000697, 8) (unique, 0x100004ef, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a61e4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000787, 8) (unique, 0x10000697, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a61e4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x10000787, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a61e4 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000081f, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a61e8 | 132 |
| expr_265 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000093e, 4), (const, 0x8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a61e8 | 133 |
| expr_267 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a61e8 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7a61e8 | 135 |
| expr_271 | ExprNode | None (ram, 0x7a62a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a61e8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000093e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | load | 0x7a61ec | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a61ec | 138 |
| expr_277 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a61ec | 139 |
| expr_279 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a61ec | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ff, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7a61f8 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a61f8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a61fc | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x7a6200 | 144 |
| expr_289 | ExprNode | None (ram, 0x7a62a0, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | store | 0x7a6208 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | store | 0x7a620c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000978, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a620c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x180, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a620c | 148 |
| expr_297 | ExprNode | (unique, 0x10000978, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x7a6210 | 149 |
| expr_299 | ExprNode | None (ram, 0x7a6308, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a6214 | 150 |
| expr_301 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a6214 | 151 |
| expr_303 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a6214 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x7a6214 | 153 |
| expr_307 | ExprNode | None (ram, 0x7a6220, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | load | 0x7a6218 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000914, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a6218 | 155 |
| expr_311 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a6218 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027f, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a6218 | 157 |
| expr_315 | ExprNode | (unique, 0x10000914, 8) (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a621c | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012a, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x7a621c | 159 |
| expr_319 | ExprNode | None (ram, 0x7a6284, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a621c | 160 |
| expr_321 | ExprNode | (unique, 0x10000129, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a621c | 161 |
| expr_323 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x10000129, 1), (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | store | 0x7a6224 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | load | 0x7a622c | 163 |
| expr_327 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a622c | 164 |
| expr_329 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a622c | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028f, 8), (const, 0x32, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a6230 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b9, 2) | — | — |
| stmt_334 | StmtNode | branch | 0x7a6234 | 167 |
| expr_335 | ExprNode | None (ram, 0x7a6270, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a6238 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x234, 2) | — | — |
| stmt_338 | StmtNode | branch | 0x7a623c | 169 |
| expr_339 | ExprNode | None (ram, 0x7a6270, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a6240 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x252, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x7a6244 | 171 |
| expr_343 | ExprNode | None (ram, 0x7a6270, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x7a6248 | 172 |
| expr_345 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a6248 | 173 |
| expr_347 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a6248 | 174 |
| expr_349 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a6248 | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000051f, 8), (const, 0x32, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a624c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b9, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x7a6250 | 177 |
| expr_355 | ExprNode | None (ram, 0x7a6264, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a6254 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x252, 2) | — | — |
| stmt_358 | StmtNode | branch | 0x7a6258 | 179 |
| expr_359 | ExprNode | None (ram, 0x7a6264, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a625c | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x234, 2) | — | — |
| stmt_362 | StmtNode | branch | 0x7a6260 | 181 |
| expr_363 | ExprNode | None (ram, 0x7a6338, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a6264 | 182 |
| expr_365 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000091d, 1), (const, 0x6, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a6264 | 183 |
| expr_367 | ExprNode | (unique, 0x1000091d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a6268 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x7a626c | 185 |
| expr_371 | ExprNode | None (ram, 0x7a6338, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | store | 0x7a6274 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | load | 0x7a6278 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a6278 | 188 |
| expr_377 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a6278 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002af, 8), (const, 0x64, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a627c | 190 |
| expr_381 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000091e, 4), (const, 0x1000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a627c | 191 |
| expr_383 | ExprNode | (unique, 0x1000091e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | store | 0x7a6280 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000922, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a6280 | 193 |
| expr_387 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a6280 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bf, 8), (const, 0x64, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a6280 | 195 |
| expr_391 | ExprNode | (unique, 0x10000922, 4) (unique, 0x59b00, 4) | — | — |
| stmt_392 | StmtNode | return | 0x7a629c | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | return | 0x7a629c | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | return | 0x7a629c | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | return | 0x7a629c | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | return | 0x7a629c | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | return | 0x7a629c | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x7a629c | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | return | 0x7a629c | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7a62a0 | 204 |
| expr_409 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a62a0 | 205 |
| expr_411 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a62a0 | 206 |
| expr_413 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002cf, 8), (const, 0x32, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a62a4 | 207 |
| expr_415 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x176, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a62a4 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 4) (unique, 0x10000942, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a62a4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000942, 2) (unique, 0x4a500, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a62ac | 210 |
| expr_421 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x7a62ac | 211 |
| expr_423 | ExprNode | None (ram, 0x7a62bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_424 | StmtNode | store | 0x7a62b4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x7a62b8 | 213 |
| expr_427 | ExprNode | None (ram, 0x7a6308, 1) | — | — |
| stmt_428 | StmtNode | load | 0x7a62bc | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000944, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a62bc | 215 |
| expr_431 | ExprNode | (unique, 0x100002df, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a60b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7a60b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x7a60d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7a60d0 | (unique, 0x10000167, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a60d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x7a60e0 | (unique, 0x24300, 1) = int_and((unique, 0x100008cc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100008cc, 1), (const, 0x7, 1) | inferred |
| 6 | 0x7a60e0 | (unique, 0x100008cc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008cc, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x7a60ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 8 | 0x7a60f4 | if ((register, 0x108, 1)) goto (ram, 0x7a6110, 1) |  | (ram, 0x7a6110, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7a60fc | (unique, 0x10000890, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000890, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 10 | 0x7a60fc | (unique, 0x10000898, 8) = ptrsub((unique, 0x10000890, 8), (const, 0xbc, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000890, 8), (const, 0xbc, 8) | inferred |
| 11 | 0x7a60fc | (unique, 0x100008a0, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x100008a0, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 12 | 0x7a60fc | (unique, 0x100008a8, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0xc0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100008a0, 8), (const, 0xc0, 8) | inferred |
| 13 | 0x7a60fc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x7a60fc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000898, 8) | exact |
| 15 | 0x7a60fc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100008a8, 8) | exact |
| 16 | 0x7a6100 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7a6100 | if ((unique, 0x30800, 1)) goto (ram, 0x7a6110, 1) |  | (ram, 0x7a6110, 1), (unique, 0x30800, 1) | inferred |
| 18 | 0x7a6104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008cd, 8) | exact |
| 19 | 0x7a6104 | (unique, 0x10000187, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 20 | 0x7a6104 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0xa4, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0xa4, 8) | inferred |
| 21 | 0x7a6104 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a6104 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000487, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7a6104 | (unique, 0x100008cd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100008cd, 8) | (unique, 0xc200, 8) | inferred |
| 24 | 0x7a6108 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x7a610c | if ((register, 0x108, 1)) goto (ram, 0x7a61bc, 1) |  | (ram, 0x7a61bc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7a6110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x7a6110 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a6110 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x64, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000019f, 8), (const, 0x64, 8) | inferred |
| 29 | 0x7a6110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000497, 8), (const, 0x3, 8) | inferred |
| 30 | 0x7a6114 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000124, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000124, 1), (const, 0x0, 1) | inferred |
| 31 | 0x7a6114 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a612c, 1) |  | (ram, 0x7a612c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x7a6114 | (unique, 0x10000124, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 33 | 0x7a6118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7a6118 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7a6118 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7a6118 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a7, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x7a611c | (unique, 0x10000125, 1) = int_right((unique, 0x100008d5, 1), (const, 0x3, 4)) | (unique, 0x10000125, 1) | (unique, 0x100008d5, 1), (const, 0x3, 4) | inferred |
| 38 | 0x7a611c | (unique, 0x100008d5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008d5, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x7a6120 | (unique, 0x59b00, 1) = int_or((unique, 0x10000125, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000125, 1), (const, 0x8, 1) | inferred |
| 40 | 0x7a6124 | (register, 0x108, 1) = int_notequal((unique, 0x100008d6, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x100008d6, 1), (const, 0x8, 1) | inferred |
| 41 | 0x7a6124 | (unique, 0x100008d6, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x100008d6, 1) | (unique, 0x59b00, 1) | inferred |
| 42 | 0x7a6128 | if ((register, 0x108, 1)) goto (ram, 0x7a61b0, 1) |  | (ram, 0x7a61b0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7a612c | (unique, 0x100008df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7a612c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a612c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x180, 8) | inferred |
| 46 | 0x7a612c | (register, 0x4040, 8) = cast((unique, 0x100008df, 8)) | (register, 0x4040, 8) | (unique, 0x100008df, 8) | inferred |
| 47 | 0x7a6130 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x7a6134 | if ((register, 0x108, 1)) goto (ram, 0x7a6270, 1) |  | (ram, 0x7a6270, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7a6138 | (unique, 0x100008e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008e7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x7a6138 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x180, 8) | inferred |
| 51 | 0x7a6138 | (register, 0x4040, 8) = cast((unique, 0x100008e7, 8)) | (register, 0x4040, 8) | (unique, 0x100008e7, 8) | inferred |
| 52 | 0x7a613c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x7a6140 | if ((register, 0x108, 1)) goto (ram, 0x7a6270, 1) |  | (ram, 0x7a6270, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7a6144 | (unique, 0x100008ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008ef, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7a6144 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a6144 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x150, 8) | inferred |
| 57 | 0x7a6144 | (register, 0x4040, 8) = cast((unique, 0x100008ef, 8)) | (register, 0x4040, 8) | (unique, 0x100008ef, 8) | inferred |
| 58 | 0x7a6148 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x7a614c | if ((register, 0x108, 1)) goto (ram, 0x7a61a4, 1) |  | (ram, 0x7a61a4, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7a6150 | (unique, 0x100008f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008f7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7a6150 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 62 | 0x7a6150 | (register, 0x4040, 8) = cast((unique, 0x100008f7, 8)) | (register, 0x4040, 8) | (unique, 0x100008f7, 8) | inferred |
| 63 | 0x7a6154 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x7a6158 | if ((register, 0x108, 1)) goto (ram, 0x7a61c8, 1) |  | (ram, 0x7a61c8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7a615c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7a615c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7a615c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x64, 8) | inferred |
| 68 | 0x7a6160 | (unique, 0x30900, 4) = int_right((unique, 0x100008ff, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100008ff, 4), (const, 0x2, 4) | inferred |
| 69 | 0x7a6160 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 70 | 0x7a6160 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x7a6160 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a616c, 1) |  | (ram, 0x7a616c, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x7a6160 | (unique, 0x100008ff, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100008ff, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x7a6164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000903, 8) | exact |
| 74 | 0x7a6164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 75 | 0x7a6164 | (unique, 0x10000903, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000903, 8) | (unique, 0xbc00, 8) | inferred |
| 76 | 0x7a6168 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000127, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000127, 1), (const, 0x0, 1) | inferred |
| 77 | 0x7a6168 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a61bc, 1) |  | (ram, 0x7a61bc, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x7a6168 | (unique, 0x10000126, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000126, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 79 | 0x7a6168 | (unique, 0x10000127, 1) = int_and((unique, 0x10000126, 1), (const, 0x1, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000126, 1), (const, 0x1, 1) | inferred |
| 80 | 0x7a616c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7a616c | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7a616c | (unique, 0x100004cf, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7a616c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cf, 8), (const, 0x28, 8) | inferred |
| 84 | 0x7a6170 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 85 | 0x7a6170 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 86 | 0x7a6170 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x7a6170 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6194, 1) |  | (ram, 0x7a6194, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x7a6170 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 89 | 0x7a6174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x7a6174 | (unique, 0x10000217, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a6174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000217, 8), (const, 0x5a, 8) | inferred |
| 92 | 0x7a6178 | (unique, 0x24300, 1) = int_and((unique, 0x1000090b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000090b, 1), (const, 0x7, 1) | inferred |
| 93 | 0x7a6178 | (unique, 0x1000090b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000090b, 1) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x7a617c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 95 | 0x7a6180 | if ((register, 0x108, 1)) goto (ram, 0x7a6194, 1) |  | (ram, 0x7a6194, 1), (register, 0x108, 1) | inferred |
| 96 | 0x7a6184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7a6184 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 98 | 0x7a6188 | (unique, 0x24300, 4) = int_and((unique, 0x1000090c, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x1000090c, 4), (const, 0xc, 4) | inferred |
| 99 | 0x7a6188 | (unique, 0x1000090c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000090c, 4) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x7a618c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 101 | 0x7a6190 | if ((register, 0x108, 1)) goto (ram, 0x7a6270, 1) |  | (ram, 0x7a6270, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7a6194 | (unique, 0x100008b0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008b0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x7a6194 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 104 | 0x7a6198 | (unique, 0x10000131, 1) = int_and((unique, 0x10000910, 4), (const, 0xe0, 4)) | (unique, 0x10000131, 1) | (unique, 0x10000910, 4), (const, 0xe0, 4) | inferred |
| 105 | 0x7a6198 | (unique, 0x10000910, 4) = cast((unique, 0x100008b0, 4)) | (unique, 0x10000910, 4) | (unique, 0x100008b0, 4) | inferred |
| 106 | 0x7a619c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000131, 1), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000131, 1), (const, 0x0, 4) | inferred |
| 107 | 0x7a619c | if ((unique, 0x31500, 1)) goto (ram, 0x7a61d4, 1) |  | (ram, 0x7a61d4, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x7a61a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 109 | 0x7a61a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6214, 1) |  | (ram, 0x7a6214, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x7a61a8 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 111 | 0x7a61b4 | (register, 0x4000, 1) = (ram, 0x3317e0, 8)((unique, 0x100008d7, 8)) | (register, 0x4000, 1) | (ram, 0x3317e0, 8), (unique, 0x100008d7, 8) | inferred |
| 112 | 0x7a61b4 | (unique, 0x100008d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100008d7, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 113 | 0x7a61b8 | if ((register, 0x4000, 1)) goto (ram, 0x7a612c, 1) |  | (ram, 0x7a612c, 1), (register, 0x4000, 1) | inferred |
| 114 | 0x7a61c0 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 115 | 0x7a61cc | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 116 | 0x7a61d0 | branch((ram, 0x7a6278, 1)) |  | (ram, 0x7a6278, 1) | inferred |
| 117 | 0x7a61d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x7a61d4 | (unique, 0x10000237, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7a61d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000237, 8), (const, 0x5a, 8) | inferred |
| 120 | 0x7a61d8 | (unique, 0x24300, 1) = int_and((unique, 0x1000091c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000091c, 1), (const, 0x7, 1) | inferred |
| 121 | 0x7a61d8 | (unique, 0x1000091c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000091c, 1) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x7a61dc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 123 | 0x7a61e0 | if ((register, 0x108, 1)) goto (ram, 0x7a622c, 1) |  | (ram, 0x7a622c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x7a61e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x7a61e4 | (unique, 0x10000247, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 126 | 0x7a61e4 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7a61e4 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7a61e4 | (unique, 0x10000697, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x8, 8)) | (unique, 0x10000697, 8) | (unique, 0x100004ef, 8), (const, 0x8, 8) | inferred |
| 129 | 0x7a61e4 | (unique, 0x10000787, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7a61e4 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7a61e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081f, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7a61e8 | (unique, 0x30900, 4) = int_right((unique, 0x1000093e, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x1000093e, 4), (const, 0x8, 4) | inferred |
| 133 | 0x7a61e8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 134 | 0x7a61e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 135 | 0x7a61e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a62a0, 1) |  | (ram, 0x7a62a0, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x7a61e8 | (unique, 0x1000093e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000093e, 4) | (unique, 0x48f00, 4) | inferred |
| 137 | 0x7a61ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x7a61ec | (unique, 0x1000025f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7a61ec | (unique, 0x100004ff, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7a61ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ff, 8), (const, 0x18, 8) | inferred |
| 141 | 0x7a61f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x7a61f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 143 | 0x7a61fc | (register, 0x100, 1) = float_lessequal((const, 0x3f28f5c3, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x7a6200 | if ((register, 0x100, 1)) goto (ram, 0x7a62a0, 1) |  | (ram, 0x7a62a0, 1), (register, 0x100, 1) | inferred |
| 145 | 0x7a6208 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 146 | 0x7a620c | *((unique, 0xc200, 8)) = (unique, 0x10000978, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000978, 8) | exact |
| 147 | 0x7a620c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x180, 8) | inferred |
| 148 | 0x7a620c | (unique, 0x10000978, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000978, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x7a6210 | branch((ram, 0x7a6308, 1)) |  | (ram, 0x7a6308, 1) | inferred |
| 150 | 0x7a6214 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 151 | 0x7a6214 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 152 | 0x7a6214 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x7a6214 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6220, 1) |  | (ram, 0x7a6220, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x7a6218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000914, 8) | exact |
| 155 | 0x7a6218 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7a6218 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027f, 8), (const, 0x28, 8) | inferred |
| 157 | 0x7a6218 | (unique, 0x10000914, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000914, 8) | (unique, 0xbc00, 8) | inferred |
| 158 | 0x7a621c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012a, 1), (const, 0x0, 1) | inferred |
| 159 | 0x7a621c | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6284, 1) |  | (ram, 0x7a6284, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x7a621c | (unique, 0x10000129, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000129, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 161 | 0x7a621c | (unique, 0x1000012a, 1) = int_and((unique, 0x10000129, 1), (const, 0x1, 1)) | (unique, 0x1000012a, 1) | (unique, 0x10000129, 1), (const, 0x1, 1) | inferred |
| 162 | 0x7a6224 | *((register, 0x4030, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | exact |
| 163 | 0x7a622c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x7a622c | (unique, 0x1000028f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7a622c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028f, 8), (const, 0x32, 8) | inferred |
| 166 | 0x7a6230 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b9, 2) | inferred |
| 167 | 0x7a6234 | if ((register, 0x108, 1)) goto (ram, 0x7a6270, 1) |  | (ram, 0x7a6270, 1), (register, 0x108, 1) | inferred |
| 168 | 0x7a6238 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x234, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x234, 2) | inferred |
| 169 | 0x7a623c | if ((register, 0x108, 1)) goto (ram, 0x7a6270, 1) |  | (ram, 0x7a6270, 1), (register, 0x108, 1) | inferred |
| 170 | 0x7a6240 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x252, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x252, 2) | inferred |
| 171 | 0x7a6244 | if ((register, 0x108, 1)) goto (ram, 0x7a6270, 1) |  | (ram, 0x7a6270, 1), (register, 0x108, 1) | inferred |
| 172 | 0x7a6248 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x7a6248 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7a6248 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7a6248 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000051f, 8), (const, 0x32, 8) | inferred |
| 176 | 0x7a624c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b9, 2) | inferred |
| 177 | 0x7a6250 | if ((register, 0x108, 1)) goto (ram, 0x7a6264, 1) |  | (ram, 0x7a6264, 1), (register, 0x108, 1) | inferred |
| 178 | 0x7a6254 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x252, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x252, 2) | inferred |
| 179 | 0x7a6258 | if ((register, 0x108, 1)) goto (ram, 0x7a6264, 1) |  | (ram, 0x7a6264, 1), (register, 0x108, 1) | inferred |
| 180 | 0x7a625c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x234, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x234, 2) | inferred |
| 181 | 0x7a6260 | if ((register, 0x108, 1)) goto (ram, 0x7a6338, 1) |  | (ram, 0x7a6338, 1), (register, 0x108, 1) | inferred |
| 182 | 0x7a6264 | (unique, 0x24300, 1) = int_and((unique, 0x1000091d, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x1000091d, 1), (const, 0x6, 1) | inferred |
| 183 | 0x7a6264 | (unique, 0x1000091d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000091d, 1) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x7a6268 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 185 | 0x7a626c | if ((register, 0x108, 1)) goto (ram, 0x7a6338, 1) |  | (ram, 0x7a6338, 1), (register, 0x108, 1) | inferred |
| 186 | 0x7a6274 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 187 | 0x7a6278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x7a6278 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7a6278 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8), (const, 0x64, 8) | inferred |
| 190 | 0x7a627c | (unique, 0x59b00, 4) = int_or((unique, 0x1000091e, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000091e, 4), (const, 0x1000, 4) | inferred |
| 191 | 0x7a627c | (unique, 0x1000091e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000091e, 4) | (unique, 0x48f00, 4) | inferred |
| 192 | 0x7a6280 | *((unique, 0xc000, 8)) = (unique, 0x10000922, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000922, 4) | exact |
| 193 | 0x7a6280 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7a6280 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8), (const, 0x64, 8) | inferred |
| 195 | 0x7a6280 | (unique, 0x10000922, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000922, 4) | (unique, 0x59b00, 4) | inferred |
| 196 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 198 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x7a629c | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x7a62a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x7a62a0 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7a62a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cf, 8), (const, 0x32, 8) | inferred |
| 207 | 0x7a62a4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x176, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x176, 4) | exact |
| 208 | 0x7a62a4 | (register, 0x4050, 4) = int_zext((unique, 0x10000942, 2)) | (register, 0x4050, 4) | (unique, 0x10000942, 2) | inferred |
| 209 | 0x7a62a4 | (unique, 0x10000942, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000942, 2) | (unique, 0x4a500, 2) | inferred |
| 210 | 0x7a62ac | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 211 | 0x7a62ac | if ((unique, 0x1d00, 1)) goto (ram, 0x7a62bc, 1) |  | (ram, 0x7a62bc, 1), (unique, 0x1d00, 1) | inferred |
| 212 | 0x7a62b4 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 213 | 0x7a62b8 | branch((ram, 0x7a6308, 1)) |  | (ram, 0x7a6308, 1) | inferred |
| 214 | 0x7a62bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000944, 8) | exact |
| 215 | 0x7a62bc | (unique, 0x100002df, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100002df, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 216 | 0x7a62bc | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7a62bc | (unique, 0x100002f7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7a62bc | (unique, 0x10000547, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7a62bc | (unique, 0x1000054f, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7a62bc | (unique, 0x100006b7, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7a62bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054f, 8), (const, 0x8, 8) | inferred |
| 222 | 0x7a62bc | (unique, 0x10000944, 8) = cast((unique, 0x100006b7, 8)) | (unique, 0x10000944, 8) | (unique, 0x100006b7, 8) | inferred |
| 223 | 0x7a62c0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 224 | 0x7a62c4 | if ((register, 0x108, 1)) goto (ram, 0x7a62d8, 1) |  | (ram, 0x7a62d8, 1), (register, 0x108, 1) | inferred |
| 225 | 0x7a62c8 | (unique, 0x30900, 4) = int_right((unique, 0x1000094c, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x1000094c, 4), (const, 0x6, 4) | inferred |
| 226 | 0x7a62c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 227 | 0x7a62c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x7a62c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a62d8, 1) |  | (ram, 0x7a62d8, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x7a62c8 | (unique, 0x1000094c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000094c, 4) | (unique, 0x48f00, 4) | inferred |
| 230 | 0x7a62cc | (unique, 0x100008b4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008b4, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x7a62cc | (unique, 0x100002ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7a62cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (const, 0x28, 8) | inferred |
| 233 | 0x7a62d0 | (unique, 0x24300, 4) = int_and((unique, 0x10000950, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x10000950, 8), (const, 0x40004, 8) | inferred |
| 234 | 0x7a62d0 | (unique, 0x10000950, 8) = cast((unique, 0x100008b4, 8)) | (unique, 0x10000950, 8) | (unique, 0x100008b4, 8) | inferred |
| 235 | 0x7a62d4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 236 | 0x7a62d4 | if ((unique, 0x31300, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (unique, 0x31300, 1) | inferred |
| 237 | 0x7a62d8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 238 | 0x7a62d8 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7a62d8 | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7a62d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000567, 8), (const, 0x32, 8) | inferred |
| 241 | 0x7a62dc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x196, 2) | inferred |
| 242 | 0x7a62e0 | if ((register, 0x108, 1)) goto (ram, 0x7a62f4, 1) |  | (ram, 0x7a62f4, 1), (register, 0x108, 1) | inferred |
| 243 | 0x7a62e4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x212, 2) | inferred |
| 244 | 0x7a62e8 | if ((register, 0x108, 1)) goto (ram, 0x7a62f4, 1) |  | (ram, 0x7a62f4, 1), (register, 0x108, 1) | inferred |
| 245 | 0x7a62ec | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 246 | 0x7a62f0 | if ((register, 0x108, 1)) goto (ram, 0x7a6364, 1) |  | (ram, 0x7a6364, 1), (register, 0x108, 1) | inferred |
| 247 | 0x7a62f4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 248 | 0x7a62f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 249 | 0x7a62f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 250 | 0x7a62f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6300, 1) |  | (ram, 0x7a6300, 1), (unique, 0x30c00, 1) | inferred |
| 251 | 0x7a62f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000958, 8) | exact |
| 252 | 0x7a62f8 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7a62f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x28, 8) | inferred |
| 254 | 0x7a62f8 | (unique, 0x10000958, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000958, 8) | (unique, 0xbc00, 8) | inferred |
| 255 | 0x7a62fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000012c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012c, 1), (const, 0x0, 1) | inferred |
| 256 | 0x7a62fc | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (unique, 0x30c00, 1) | inferred |
| 257 | 0x7a62fc | (unique, 0x1000012b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000012b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 258 | 0x7a62fc | (unique, 0x1000012c, 1) = int_and((unique, 0x1000012b, 1), (const, 0x1, 1)) | (unique, 0x1000012c, 1) | (unique, 0x1000012b, 1), (const, 0x1, 1) | inferred |
| 259 | 0x7a6304 | *((register, 0x4030, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | exact |
| 260 | 0x7a6308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 261 | 0x7a630c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 262 | 0x7a6310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 263 | 0x7a6320 | (unique, 0x31300, 1) = bool_or((unique, 0x10000132, 1), (unique, 0x10000133, 1)) | (unique, 0x31300, 1) | (unique, 0x10000132, 1), (unique, 0x10000133, 1) | inferred |
| 264 | 0x7a6320 | if ((unique, 0x31300, 1)) goto (ram, 0x7a6284, 1) |  | (ram, 0x7a6284, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x7a6320 | (unique, 0x10000132, 1) = bool_or((unique, 0x10000134, 1), (unique, 0x10000135, 1)) | (unique, 0x10000132, 1) | (unique, 0x10000134, 1), (unique, 0x10000135, 1) | inferred |
| 266 | 0x7a6320 | (unique, 0x10000133, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000133, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 267 | 0x7a6320 | (unique, 0x10000134, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000134, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 268 | 0x7a6320 | (unique, 0x10000135, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000135, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 269 | 0x7a6324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000980, 8) | exact |
| 270 | 0x7a6324 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7a6324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032f, 8), (const, 0x28, 8) | inferred |
| 272 | 0x7a6324 | (unique, 0x10000980, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000980, 8) | (unique, 0xbc00, 8) | inferred |
| 273 | 0x7a6328 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000130, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000130, 1), (const, 0x0, 1) | inferred |
| 274 | 0x7a6328 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a6284, 1) |  | (ram, 0x7a6284, 1), (unique, 0x30c00, 1) | inferred |
| 275 | 0x7a6328 | (unique, 0x1000012f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000012f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 276 | 0x7a6328 | (unique, 0x10000130, 1) = int_and((unique, 0x1000012f, 1), (const, 0x1, 1)) | (unique, 0x10000130, 1) | (unique, 0x1000012f, 1), (const, 0x1, 1) | inferred |
| 277 | 0x7a6330 | *((register, 0x4028, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1) | exact |
| 278 | 0x7a6334 | branch((ram, 0x7a6284, 1)) |  | (ram, 0x7a6284, 1) | inferred |
| 279 | 0x7a6338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x7a6338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x638, 8) | inferred |
| 281 | 0x7a633c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000926, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000926, 8) | inferred |
| 282 | 0x7a633c | (unique, 0x10000926, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000926, 8) | (register, 0x4008, 8) | inferred |
| 283 | 0x7a6340 | if ((register, 0x108, 1)) goto (ram, 0x7a6350, 1) |  | (ram, 0x7a6350, 1), (register, 0x108, 1) | inferred |
| 284 | 0x7a6344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x7a6344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 286 | 0x7a6348 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000092e, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000092e, 8) | inferred |
| 287 | 0x7a6348 | (unique, 0x1000092e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000092e, 8) | (register, 0x4008, 8) | inferred |
| 288 | 0x7a634c | if ((register, 0x108, 1)) goto (ram, 0x7a6324, 1) |  | (ram, 0x7a6324, 1), (register, 0x108, 1) | inferred |
| 289 | 0x7a6350 | (unique, 0x59b00, 4) = int_or((unique, 0x10000936, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000936, 4), (const, 0x1000, 4) | inferred |
| 290 | 0x7a6350 | (unique, 0x10000936, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000936, 4) | (unique, 0x48f00, 4) | inferred |
| 291 | 0x7a6358 | *((unique, 0xc000, 8)) = (unique, 0x1000093a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000093a, 4) | exact |
| 292 | 0x7a6358 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7a6358 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0x64, 8) | inferred |
| 294 | 0x7a6358 | (unique, 0x1000093a, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000093a, 4) | (unique, 0x59b00, 4) | inferred |
| 295 | 0x7a635c | *((register, 0x4030, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x1, 1) | exact |
| 296 | 0x7a6364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000960, 8) | exact |
| 297 | 0x7a6364 | (unique, 0x1000035f, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 298 | 0x7a6364 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7a6364 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7a6364 | (unique, 0x100006cf, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x8, 8)) | (unique, 0x100006cf, 8) | (unique, 0x1000058f, 8), (const, 0x8, 8) | inferred |
| 301 | 0x7a6364 | (unique, 0x10000797, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x100006cf, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7a6364 | (unique, 0x1000082f, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x10000797, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7a6364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000082f, 8), (const, 0x8, 8) | inferred |
| 304 | 0x7a6364 | (unique, 0x10000960, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000960, 8) | (unique, 0xbc00, 8) | inferred |
| 305 | 0x7a636c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x14, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 306 | 0x7a636c | if ((unique, 0x1d00, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (unique, 0x1d00, 1) | inferred |
| 307 | 0x7a6370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x7a6370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 309 | 0x7a6374 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 310 | 0x7a6378 | if ((register, 0x108, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (register, 0x108, 1) | inferred |
| 311 | 0x7a6380 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000968, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000968, 8) | inferred |
| 312 | 0x7a6380 | (unique, 0x10000968, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000968, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 313 | 0x7a6384 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 314 | 0x7a6384 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7a6384 | (unique, 0x1000038f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7a6384 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7a6384 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7a6384 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8), (const, 0xc, 8) | inferred |
| 319 | 0x7a638c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 320 | 0x7a6390 | if ((register, 0x100, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (register, 0x100, 1) | inferred |
| 321 | 0x7a6394 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x7a6394 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x7a6394 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 324 | 0x7a6394 | (unique, 0x100006e7, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0xc, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100005b7, 8), (const, 0xc, 8) | inferred |
| 325 | 0x7a6394 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x100006e7, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7a6394 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a7, 8), (const, 0x4, 8) | inferred |
| 327 | 0x7a6398 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 328 | 0x7a639c | if ((register, 0x100, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (register, 0x100, 1) | inferred |
| 329 | 0x7a63a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x7a63a0 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7a63a0 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7a63a0 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0xc, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100005c7, 8), (const, 0xc, 8) | inferred |
| 333 | 0x7a63a0 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7a63a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b7, 8), (const, 0x8, 8) | inferred |
| 335 | 0x7a63a4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 336 | 0x7a63a8 | if ((register, 0x100, 1)) goto (ram, 0x7a6308, 1) |  | (ram, 0x7a6308, 1), (register, 0x100, 1) | inferred |
| 337 | 0x7a63ac | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 338 | 0x7a63b0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 339 | 0x7a63b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 340 | 0x7a63b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 341 | 0x7a63b4 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7a63b4 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7a63b4 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7a63b4 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7a63b4 | (unique, 0x100005df, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7a63b4 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7a63b4 | (unique, 0x10000707, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7a63b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005ef, 8), (const, 0xc, 8) | inferred |
| 349 | 0x7a63b4 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x10000707, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7a63b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100007c7, 8), (const, 0x8, 8) | inferred |
| 351 | 0x7a63b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000857, 8) | exact |
| 352 | 0x7a63b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 353 | 0x7a63b8 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7a63b8 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7a63b8 | (unique, 0x100005ff, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7a63b8 | (unique, 0x10000607, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7a63b8 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100005ff, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7a63b8 | (unique, 0x10000727, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7a63b8 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7a63b8 | (unique, 0x100007df, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7a63b8 | (unique, 0x10000857, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7a63b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007df, 8), (const, 0x4, 8) | inferred |
| 363 | 0x7a63bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 364 | 0x7a63bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 365 | 0x7a63bc | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7a63bc | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7a63bc | (unique, 0x10000617, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7a63bc | (unique, 0x10000627, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7a63bc | (unique, 0x10000737, 8) = ptrsub((unique, 0x10000617, 8), (const, 0xc, 8)) | (unique, 0x10000737, 8) | (unique, 0x10000617, 8), (const, 0xc, 8) | inferred |
| 370 | 0x7a63bc | (unique, 0x10000747, 8) = ptrsub((unique, 0x10000627, 8), (const, 0xc, 8)) | (unique, 0x10000747, 8) | (unique, 0x10000627, 8), (const, 0xc, 8) | inferred |
| 371 | 0x7a63bc | (unique, 0x100007ef, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 372 | 0x7a63bc | (unique, 0x100007ff, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 373 | 0x7a63bc | (unique, 0xef00, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100007ef, 8), (const, 0x4, 8) | inferred |
| 374 | 0x7a63bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007ff, 8), (const, 0x8, 8) | inferred |
| 375 | 0x7a63c4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 376 | 0x7a63c8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 377 | 0x7a63cc | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x7a63d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x7a63d8 | (unique, 0x10000417, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7a63d8 | (unique, 0x10000637, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7a63d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000637, 8), (const, 0x18, 8) | inferred |
| 382 | 0x7a63dc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 383 | 0x7a63dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 384 | 0x7a63dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 385 | 0x7a63dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 386 | 0x7a63dc | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x284, 4) | inferred |
| 387 | 0x7a63dc | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5040, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5040, 4), (const, 0x284, 4) | inferred |
| 388 | 0x7a63dc | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x284, 4) | inferred |
| 389 | 0x7a63dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x284, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x284, 4) | inferred |
| 390 | 0x7a63dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x284, 4) | inferred |
| 391 | 0x7a63e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x7a63e8 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7a63e8 | (unique, 0x10000647, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7a63e8 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000647, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7a63e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075f, 8), (const, 0x18, 8) | inferred |
| 396 | 0x7a63ec | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7a63ec | (unique, 0x10000657, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7a63ec | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000657, 8), (const, 0x0, 8) | inferred |
| 399 | 0x7a63ec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000076f, 8), (const, 0x8, 8) | inferred |
| 400 | 0x7a63f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 401 | 0x7a63f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x7a63f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 403 | 0x7a63f8 | (unique, 0x3b500, 8) = phi((unique, 0x100008bc, 8), (unique, 0x100008c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008bc, 8), (unique, 0x100008c4, 8) | inferred |
| 404 | 0x7a63f8 | (unique, 0x100008bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008bc, 8) | (unique, 0x23700, 8) | inferred |
| 405 | 0x7a63f8 | (unique, 0x100008c4, 8) = copy((unique, 0x10000970, 8)) | (unique, 0x100008c4, 8) | (unique, 0x10000970, 8) | inferred |
| 406 | 0x7a63f8 | (unique, 0x10000970, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000970, 8) | (unique, 0x23700, 8) | inferred |
| 407 | 0x7a63fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x7a63fc | (unique, 0x1000044f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7a63fc | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7a63fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000667, 8), (const, 0x8, 8) | inferred |
| 411 | 0x7a6404 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 412 | 0x7a6404 | if ((unique, 0x2800, 1)) goto (ram, 0x7a6430, 1) |  | (ram, 0x7a6430, 1), (unique, 0x2800, 1) | inferred |
| 413 | 0x7a6408 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 414 | 0x7a640c | (register, 0x4000, 8) = (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x7a640c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x2c7, 4) | inferred |
| 416 | 0x7a640c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x2c7, 4) | inferred |
| 417 | 0x7a640c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x2c7, 4) | inferred |
| 418 | 0x7a640c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2c7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2c7, 4) | inferred |
| 419 | 0x7a640c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2c7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2c7, 4) | inferred |
| 420 | 0x7a6414 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 421 | 0x7a6418 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 422 | 0x7a6418 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d1, 4) | inferred |
| 423 | 0x7a6418 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d1, 4) | inferred |
| 424 | 0x7a6418 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d1, 4) | inferred |
| 425 | 0x7a6418 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2d1, 4) | inferred |
| 426 | 0x7a6418 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d1, 4) | inferred |
| 427 | 0x7a641c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 428 | 0x7a6424 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 429 | 0x7a6424 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 430 | 0x7a6424 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2db, 4) | inferred |
| 431 | 0x7a6424 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2db, 4) | inferred |
| 432 | 0x7a6424 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2db, 4) | inferred |
| 433 | 0x7a6424 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2db, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2db, 4) | inferred |
| 434 | 0x7a6424 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2db, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2db, 4) | inferred |
| 435 | 0x7a6428 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 436 | 0x7a642c | if ((register, 0x100, 1)) goto (ram, 0x7a6438, 1) |  | (ram, 0x7a6438, 1), (register, 0x100, 1) | inferred |
| 437 | 0x7a6430 | (stack, 0xffffffffffffff50, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 438 | 0x7a6430 | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 439 | 0x7a6430 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 440 | 0x7a6430 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 441 | 0x7a6430 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 442 | 0x7a6434 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 443 | 0x7a6438 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 444 | 0x7a6438 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 445 | 0x7a6438 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 446 | 0x7a6438 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 447 | 0x7a6438 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 448 | 0x7a6438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 449 | 0x7a643c | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 450 | 0x7a643c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2f7, 4) | inferred |
| 451 | 0x7a643c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4) | inferred |
| 452 | 0x7a643c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4) | inferred |
| 453 | 0x7a643c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2f7, 4) | inferred |
| 454 | 0x7a643c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4) | inferred |
| 455 | 0x7a6440 | branch((ram, 0x7a6308, 1)) |  | (ram, 0x7a6308, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x7a60b0\n0x7a60f4"]
    BB1["Block 1\n0x7a60f8\n0x7a6100"]
    BB2["Block 2\n0x7a6104\n0x7a610c"]
    BB3["Block 3\n0x7a6110\n0x7a6114"]
    BB4["Block 4\n0x7a6118\n0x7a6128"]
    BB5["Block 5\n0x7a61b0\n0x7a61b8"]
    BB6["Block 6\n0x7a612c\n0x7a6134"]
    BB7["Block 7\n0x7a6138\n0x7a6140"]
    BB8["Block 8\n0x7a6144\n0x7a614c"]
    BB9["Block 9\n0x7a6150\n0x7a6158"]
    BB10["Block 10\n0x7a61c8\n0x7a61d0"]
    BB11["Block 11\n0x7a615c\n0x7a6160"]
    BB12["Block 12\n0x7a6164\n0x7a6168"]
    BB13["Block 13\n0x7a61bc\n0x7a629c"]
    BB14["Block 14\n0x7a616c\n0x7a6170"]
    BB15["Block 15\n0x7a6174\n0x7a6180"]
    BB16["Block 16\n0x7a6184\n0x7a6190"]
    BB17["Block 17\n0x7a6194\n0x7a619c"]
    BB18["Block 18\n0x7a61a0\n0x7a61a0"]
    BB19["Block 19\n0x7a6214\n0x7a6214"]
    BB20["Block 20\n0x7a6218\n0x7a621c"]
    BB21["Block 21\n0x7a6220\n0x7a629c"]
    BB22["Block 22\n0x7a6284\n0x7a629c"]
    BB23["Block 23\n0x7a61a4\n0x7a629c"]
    BB24["Block 24\n0x7a61d4\n0x7a61e0"]
    BB25["Block 25\n0x7a622c\n0x7a6234"]
    BB26["Block 26\n0x7a6238\n0x7a623c"]
    BB27["Block 27\n0x7a6240\n0x7a6244"]
    BB28["Block 28\n0x7a6248\n0x7a6250"]
    BB29["Block 29\n0x7a6254\n0x7a6258"]
    BB30["Block 30\n0x7a625c\n0x7a6260"]
    BB31["Block 31\n0x7a6264\n0x7a626c"]
    BB32["Block 32\n0x7a6270\n0x7a6274"]
    BB33["Block 33\n0x7a6278\n0x7a629c"]
    BB34["Block 34\n0x7a6338\n0x7a6340"]
    BB35["Block 35\n0x7a6344\n0x7a634c"]
    BB36["Block 36\n0x7a6284\n0x7a6360"]
    BB37["Block 37\n0x7a61e4\n0x7a61e8"]
    BB38["Block 38\n0x7a61ec\n0x7a6200"]
    BB39["Block 39\n0x7a62a0\n0x7a62ac"]
    BB40["Block 40\n0x7a62bc\n0x7a62c4"]
    BB41["Block 41\n0x7a62c8\n0x7a62c8"]
    BB42["Block 42\n0x7a62cc\n0x7a62d4"]
    BB43["Block 43\n0x7a62d8\n0x7a62e0"]
    BB44["Block 44\n0x7a62e4\n0x7a62e8"]
    BB45["Block 45\n0x7a62ec\n0x7a62f0"]
    BB46["Block 46\n0x7a62f4\n0x7a62f4"]
    BB47["Block 47\n0x7a62f8\n0x7a62fc"]
    BB48["Block 48\n0x7a6300\n0x7a6304"]
    BB49["Block 49\n0x7a6364\n0x7a636c"]
    BB50["Block 50\n0x7a6370\n0x7a6378"]
    BB51["Block 51\n0x7a637c\n0x7a6390"]
    BB52["Block 52\n0x7a6394\n0x7a639c"]
    BB53["Block 53\n0x7a63a0\n0x7a63a8"]
    BB54["Block 54\n0x7a63ac\n0x7a63f8"]
    BB55["Block 55\n0x7a63f8\n0x7a63f8"]
    BB56["Block 56\n0x7a63f8\n0x7a6404"]
    BB57["Block 57\n0x7a6408\n0x7a642c"]
    BB58["Block 58\n0x7a6430\n0x7a6434"]
    BB59["Block 59\n0x7a6438\n0x7a6440"]
    BB60["Block 60\n0x7a62b0\n0x7a62b8"]
    BB61["Block 61\n0x7a6204\n0x7a6210"]
    BB62["Block 62\n0x7a6308\n0x7a6320"]
    BB63["Block 63\n0x7a6284\n0x7a629c"]
    BB64["Block 64\n0x7a6324\n0x7a6328"]
    BB65["Block 65\n0x7a632c\n0x7a6334"]
    BB66["Block 66\n0x7a6284\n0x7a629c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB32
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB33
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB66
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB66
    BB35 -->|"branch false"| BB64
    BB35 -->|"branch true"| BB66
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB61
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB60
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB62
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB62
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB62
    BB49 -->|"branch false"| BB62
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB62
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB62
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB62
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB62
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB66
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a60b0 | 0x7a60f4 | 0 | 2 |
| 1 | 0x7a60f8 | 0x7a6100 | 1 | 2 |
| 2 | 0x7a6104 | 0x7a610c | 1 | 2 |
| 3 | 0x7a6110 | 0x7a6114 | 3 | 2 |
| 4 | 0x7a6118 | 0x7a6128 | 1 | 2 |
| 5 | 0x7a61b0 | 0x7a61b8 | 1 | 2 |
| 6 | 0x7a612c | 0x7a6134 | 3 | 2 |
| 7 | 0x7a6138 | 0x7a6140 | 1 | 2 |
| 8 | 0x7a6144 | 0x7a614c | 1 | 2 |
| 9 | 0x7a6150 | 0x7a6158 | 1 | 2 |
| 10 | 0x7a61c8 | 0x7a61d0 | 1 | 1 |
| 11 | 0x7a615c | 0x7a6160 | 1 | 2 |
| 12 | 0x7a6164 | 0x7a6168 | 1 | 2 |
| 13 | 0x7a61bc | 0x7a629c | 3 | 0 |
| 14 | 0x7a616c | 0x7a6170 | 2 | 2 |
| 15 | 0x7a6174 | 0x7a6180 | 1 | 2 |
| 16 | 0x7a6184 | 0x7a6190 | 1 | 2 |
| 17 | 0x7a6194 | 0x7a619c | 3 | 2 |
| 18 | 0x7a61a0 | 0x7a61a0 | 1 | 2 |
| 19 | 0x7a6214 | 0x7a6214 | 1 | 2 |
| 20 | 0x7a6218 | 0x7a621c | 1 | 2 |
| 21 | 0x7a6220 | 0x7a629c | 2 | 0 |
| 22 | 0x7a6284 | 0x7a629c | 1 | 0 |
| 23 | 0x7a61a4 | 0x7a629c | 2 | 0 |
| 24 | 0x7a61d4 | 0x7a61e0 | 1 | 2 |
| 25 | 0x7a622c | 0x7a6234 | 1 | 2 |
| 26 | 0x7a6238 | 0x7a623c | 1 | 2 |
| 27 | 0x7a6240 | 0x7a6244 | 1 | 2 |
| 28 | 0x7a6248 | 0x7a6250 | 1 | 2 |
| 29 | 0x7a6254 | 0x7a6258 | 1 | 2 |
| 30 | 0x7a625c | 0x7a6260 | 1 | 2 |
| 31 | 0x7a6264 | 0x7a626c | 3 | 2 |
| 32 | 0x7a6270 | 0x7a6274 | 7 | 1 |
| 33 | 0x7a6278 | 0x7a629c | 2 | 0 |
| 34 | 0x7a6338 | 0x7a6340 | 2 | 2 |
| 35 | 0x7a6344 | 0x7a634c | 1 | 2 |
| 36 | 0x7a6284 | 0x7a6360 | 2 | 0 |
| 37 | 0x7a61e4 | 0x7a61e8 | 1 | 2 |
| 38 | 0x7a61ec | 0x7a6200 | 1 | 2 |
| 39 | 0x7a62a0 | 0x7a62ac | 2 | 2 |
| 40 | 0x7a62bc | 0x7a62c4 | 1 | 2 |
| 41 | 0x7a62c8 | 0x7a62c8 | 1 | 2 |
| 42 | 0x7a62cc | 0x7a62d4 | 1 | 2 |
| 43 | 0x7a62d8 | 0x7a62e0 | 3 | 2 |
| 44 | 0x7a62e4 | 0x7a62e8 | 1 | 2 |
| 45 | 0x7a62ec | 0x7a62f0 | 1 | 2 |
| 46 | 0x7a62f4 | 0x7a62f4 | 3 | 2 |
| 47 | 0x7a62f8 | 0x7a62fc | 1 | 2 |
| 48 | 0x7a6300 | 0x7a6304 | 2 | 1 |
| 49 | 0x7a6364 | 0x7a636c | 1 | 2 |
| 50 | 0x7a6370 | 0x7a6378 | 1 | 2 |
| 51 | 0x7a637c | 0x7a6390 | 1 | 2 |
| 52 | 0x7a6394 | 0x7a639c | 1 | 2 |
| 53 | 0x7a63a0 | 0x7a63a8 | 1 | 2 |
| 54 | 0x7a63ac | 0x7a63f8 | 1 | 2 |
| 55 | 0x7a63f8 | 0x7a63f8 | 1 | 1 |
| 56 | 0x7a63f8 | 0x7a6404 | 2 | 2 |
| 57 | 0x7a6408 | 0x7a642c | 1 | 2 |
| 58 | 0x7a6430 | 0x7a6434 | 2 | 1 |
| 59 | 0x7a6438 | 0x7a6440 | 2 | 1 |
| 60 | 0x7a62b0 | 0x7a62b8 | 1 | 1 |
| 61 | 0x7a6204 | 0x7a6210 | 1 | 1 |
| 62 | 0x7a6308 | 0x7a6320 | 11 | 2 |
| 63 | 0x7a6284 | 0x7a629c | 1 | 0 |
| 64 | 0x7a6324 | 0x7a6328 | 2 | 2 |
| 65 | 0x7a632c | 0x7a6334 | 1 | 1 |
| 66 | 0x7a6284 | 0x7a629c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x7a60b0\n0x7a60f7"]
    BB1["Block 1\n0x7a60f8\n0x7a6103"]
    BB2["Block 2\n0x7a6104\n0x7a610f"]
    BB3["Block 3\n0x7a6110\n0x7a6117"]
    BB4["Block 4\n0x7a6118\n0x7a612b"]
    BB5["Block 5\n0x7a612c\n0x7a6137"]
    BB6["Block 6\n0x7a6138\n0x7a6143"]
    BB7["Block 7\n0x7a6144\n0x7a614f"]
    BB8["Block 8\n0x7a6150\n0x7a615b"]
    BB9["Block 9\n0x7a615c\n0x7a6163"]
    BB10["Block 10\n0x7a6164\n0x7a616b"]
    BB11["Block 11\n0x7a616c\n0x7a6173"]
    BB12["Block 12\n0x7a6174\n0x7a6183"]
    BB13["Block 13\n0x7a6184\n0x7a6193"]
    BB14["Block 14\n0x7a6194\n0x7a619f"]
    BB15["Block 15\n0x7a61a0\n0x7a61a3"]
    BB16["Block 16\n0x7a61a4\n0x7a61af"]
    BB17["Block 17\n0x7a61b0\n0x7a61bb"]
    BB18["Block 18\n0x7a61bc\n0x7a61c7"]
    BB19["Block 19\n0x7a61c8\n0x7a61d3"]
    BB20["Block 20\n0x7a61d4\n0x7a61e3"]
    BB21["Block 21\n0x7a61e4\n0x7a61eb"]
    BB22["Block 22\n0x7a61ec\n0x7a6203"]
    BB23["Block 23\n0x7a6204\n0x7a6213"]
    BB24["Block 24\n0x7a6214\n0x7a6217"]
    BB25["Block 25\n0x7a6218\n0x7a621f"]
    BB26["Block 26\n0x7a6220\n0x7a622b"]
    BB27["Block 27\n0x7a622c\n0x7a6237"]
    BB28["Block 28\n0x7a6238\n0x7a623f"]
    BB29["Block 29\n0x7a6240\n0x7a6247"]
    BB30["Block 30\n0x7a6248\n0x7a6253"]
    BB31["Block 31\n0x7a6254\n0x7a625b"]
    BB32["Block 32\n0x7a625c\n0x7a6263"]
    BB33["Block 33\n0x7a6264\n0x7a626f"]
    BB34["Block 34\n0x7a6270\n0x7a6277"]
    BB35["Block 35\n0x7a6278\n0x7a6283"]
    BB36["Block 36\n0x7a6284\n0x7a629f"]
    BB37["Block 37\n0x7a62a0\n0x7a62af"]
    BB38["Block 38\n0x7a62b0\n0x7a62bb"]
    BB39["Block 39\n0x7a62bc\n0x7a62c7"]
    BB40["Block 40\n0x7a62c8\n0x7a62cb"]
    BB41["Block 41\n0x7a62cc\n0x7a62d7"]
    BB42["Block 42\n0x7a62d8\n0x7a62e3"]
    BB43["Block 43\n0x7a62e4\n0x7a62eb"]
    BB44["Block 44\n0x7a62ec\n0x7a62f3"]
    BB45["Block 45\n0x7a62f4\n0x7a62f7"]
    BB46["Block 46\n0x7a62f8\n0x7a62ff"]
    BB47["Block 47\n0x7a6300\n0x7a6307"]
    BB48["Block 48\n0x7a6308\n0x7a6323"]
    BB49["Block 49\n0x7a6324\n0x7a632b"]
    BB50["Block 50\n0x7a632c\n0x7a6337"]
    BB51["Block 51\n0x7a6338\n0x7a6343"]
    BB52["Block 52\n0x7a6344\n0x7a634f"]
    BB53["Block 53\n0x7a6350\n0x7a6363"]
    BB54["Block 54\n0x7a6364\n0x7a636f"]
    BB55["Block 55\n0x7a6370\n0x7a637b"]
    BB56["Block 56\n0x7a637c\n0x7a6393"]
    BB57["Block 57\n0x7a6394\n0x7a639f"]
    BB58["Block 58\n0x7a63a0\n0x7a63ab"]
    BB59["Block 59\n0x7a63ac\n0x7a6407"]
    BB60["Block 60\n0x7a6408\n0x7a642f"]
    BB61["Block 61\n0x7a6430\n0x7a6437"]
    BB62["Block 62\n0x7a6438\n0x7a6443"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB36
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB36
    BB19 -->|"UNCONDITIONAL JUMP"| BB35
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB48
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB51
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB48
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB54
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB36
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB36
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB36
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB49
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB36
    BB54 -->|"CONDITIONAL JUMP"| BB48
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB48
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB48
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB48
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB48
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a60b0 | 0x7a60f7 | 18 |
| 1 | 0x7a60f8 | 0x7a6103 | 3 |
| 2 | 0x7a6104 | 0x7a610f | 3 |
| 3 | 0x7a6110 | 0x7a6117 | 2 |
| 4 | 0x7a6118 | 0x7a612b | 5 |
| 5 | 0x7a612c | 0x7a6137 | 3 |
| 6 | 0x7a6138 | 0x7a6143 | 3 |
| 7 | 0x7a6144 | 0x7a614f | 3 |
| 8 | 0x7a6150 | 0x7a615b | 3 |
| 9 | 0x7a615c | 0x7a6163 | 2 |
| 10 | 0x7a6164 | 0x7a616b | 2 |
| 11 | 0x7a616c | 0x7a6173 | 2 |
| 12 | 0x7a6174 | 0x7a6183 | 4 |
| 13 | 0x7a6184 | 0x7a6193 | 4 |
| 14 | 0x7a6194 | 0x7a619f | 3 |
| 15 | 0x7a61a0 | 0x7a61a3 | 1 |
| 16 | 0x7a61a4 | 0x7a61af | 3 |
| 17 | 0x7a61b0 | 0x7a61bb | 3 |
| 18 | 0x7a61bc | 0x7a61c7 | 3 |
| 19 | 0x7a61c8 | 0x7a61d3 | 3 |
| 20 | 0x7a61d4 | 0x7a61e3 | 4 |
| 21 | 0x7a61e4 | 0x7a61eb | 2 |
| 22 | 0x7a61ec | 0x7a6203 | 6 |
| 23 | 0x7a6204 | 0x7a6213 | 4 |
| 24 | 0x7a6214 | 0x7a6217 | 1 |
| 25 | 0x7a6218 | 0x7a621f | 2 |
| 26 | 0x7a6220 | 0x7a622b | 3 |
| 27 | 0x7a622c | 0x7a6237 | 3 |
| 28 | 0x7a6238 | 0x7a623f | 2 |
| 29 | 0x7a6240 | 0x7a6247 | 2 |
| 30 | 0x7a6248 | 0x7a6253 | 3 |
| 31 | 0x7a6254 | 0x7a625b | 2 |
| 32 | 0x7a625c | 0x7a6263 | 2 |
| 33 | 0x7a6264 | 0x7a626f | 3 |
| 34 | 0x7a6270 | 0x7a6277 | 2 |
| 35 | 0x7a6278 | 0x7a6283 | 3 |
| 36 | 0x7a6284 | 0x7a629f | 7 |
| 37 | 0x7a62a0 | 0x7a62af | 4 |
| 38 | 0x7a62b0 | 0x7a62bb | 3 |
| 39 | 0x7a62bc | 0x7a62c7 | 3 |
| 40 | 0x7a62c8 | 0x7a62cb | 1 |
| 41 | 0x7a62cc | 0x7a62d7 | 3 |
| 42 | 0x7a62d8 | 0x7a62e3 | 3 |
| 43 | 0x7a62e4 | 0x7a62eb | 2 |
| 44 | 0x7a62ec | 0x7a62f3 | 2 |
| 45 | 0x7a62f4 | 0x7a62f7 | 1 |
| 46 | 0x7a62f8 | 0x7a62ff | 2 |
| 47 | 0x7a6300 | 0x7a6307 | 2 |
| 48 | 0x7a6308 | 0x7a6323 | 7 |
| 49 | 0x7a6324 | 0x7a632b | 2 |
| 50 | 0x7a632c | 0x7a6337 | 3 |
| 51 | 0x7a6338 | 0x7a6343 | 3 |
| 52 | 0x7a6344 | 0x7a634f | 3 |
| 53 | 0x7a6350 | 0x7a6363 | 5 |
| 54 | 0x7a6364 | 0x7a636f | 3 |
| 55 | 0x7a6370 | 0x7a637b | 3 |
| 56 | 0x7a637c | 0x7a6393 | 6 |
| 57 | 0x7a6394 | 0x7a639f | 3 |
| 58 | 0x7a63a0 | 0x7a63ab | 3 |
| 59 | 0x7a63ac | 0x7a6407 | 23 |
| 60 | 0x7a6408 | 0x7a642f | 10 |
| 61 | 0x7a6430 | 0x7a6437 | 2 |
| 62 | 0x7a6438 | 0x7a6443 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 8 | 23 |
| 17 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 6 | 32 |
| 6 | 33 |
| 28 | 34 |
| 34 | 35 |
| 24 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 45 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 39 | 60 |
| 38 | 61 |
| 64 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | bDoingShift | bool |
| parameter | pPhysical | CPhysical * |
| parameter | bSkipCol | bool * |
| parameter | bSkipTestEntirely | bool * |
| parameter | bForceSoftCol | bool * |
| parameter | bForceBuildingCol | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x3317e0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4030, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x320820, 8) |

## Call Graph

```mermaid
flowchart LR
    SpecialEntityPreCollisionStuff["SpecialEntityPreCollisionStuff"]
    DoesNotCollideWithFlyers_callee["DoesNotCollideWithFlyers"]
    SpecialEntityPreCollisionStuff -->|"call"| DoesNotCollideWithFlyers_callee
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
| `DoesNotCollideWithFlyers` | `CEntity` | `0x3317e0` | `0x7a61b4` | No | Yes | DoesNotCollideWithFlyers |
| `GetColModel` | `CEntity` | `0x324040` | `0x7a6380` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x7a63dc` | No | Yes | operator* |
| `Invert` | `—` | `0x328dc0` | `0x7a640c` | No | Yes | Invert |
| `operator=` | `CMatrix` | `0x323730` | `0x7a6418` | No | Yes | operator= |
| `operator*` | `—` | `0x3272a0` | `0x7a6424` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7a643c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885808` | — | — | INDIRECTION | No | Yes |
| `0x906890` | — | — | DATA | No | Yes |
| `0x93bbd0` | — | — | DATA | No | Yes |
| `0x93bec0` | — | — | DATA | No | Yes |
| `0x93c0f0` | — | — | DATA | No | Yes |
| `0x93c320` | — | — | DATA | No | Yes |
| `0x93c548` | — | — | DATA | No | Yes |
| `0x93c798` | — | — | DATA | No | Yes |
| `0x93c9e8` | — | — | DATA | No | Yes |
| `0x93cc38` | — | — | DATA | No | Yes |
| `0x93ce88` | — | — | DATA | No | Yes |
| `0x93d0d8` | — | — | DATA | No | Yes |
| `0x93d300` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
