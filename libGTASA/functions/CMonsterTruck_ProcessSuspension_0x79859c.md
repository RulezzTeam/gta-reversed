# Function: `ProcessSuspension`

> **Qualified Name:** `CMonsterTruck::ProcessSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79859c` |
| **Signature** | `void ProcessSuspension(CMonsterTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 356 |
| **Body Range** | `0x79859c` .. `0x798b2b` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:260
DWARF DIE: 11531e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSuspension(CMonsterTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79859c
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void ProcessSuspension(CMonsterTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplySpringCollisionAlt @ 0x31f670 | CPhysical
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplySpringDampening @ 0x31bb30 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ApplyForce @ 0x32c2f0 | CPhysical
 * TYPE: CMonsterTruck * | CMonsterTruck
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
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: tHandlingData * | tHandlingData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:260
   DWARF DIE: 11531e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSuspension(CMonsterTruck * this) */

void __thiscall CMonsterTruck::ProcessSuspension(CMonsterTruck *this)

{
  long lVar1;
  RwReal *pRVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  CPhysical *pCVar5;
  CMatrix *pCVar6;
  tHandlingData *ptVar7;
  long lVar8;
  long lVar9;
  RwReal *pRVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector vecOffset;
  CVector vecForce;
  CVector vecOffset_00;
  CVector local_130;
  CVector local_124;
  CVector local_118;
  CVector local_10c;
  CVector local_100;
  CVector local_f4;
  CVector local_e8;
  CVector local_dc;
  CVector local_d0;
  CVector CStack_c4;
  CVector CStack_b8;
  CVector CStack_ac;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
                    /* Unresolved local var: float MONSTER_TRUCK_WHEEL_DAMAGE_MULT@[???]
                       Unresolved local var: float MONSTER_TRUCK_WHEEL_FORCE_MULT@[???]
                       Unresolved local var: float[4] aWheelSpringForces@[DW_OP_fbreg: -144]
                       Unresolved local var: CVector[4] aWheelSpeeds@[DW_OP_breg31(sp): +112]
                       Unresolved local var: CVector[4] aWheelDirections@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CVector[4] aWheelOffsets@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float fForwardSpeed@[???] */
  pCVar6 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar4 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  local_124.super_RwV3d.x = 0.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  local_130.super_RwV3d.y = 0.0;
  local_130.super_RwV3d.z = 0.0;
  local_100.super_RwV3d.x = -pCVar6->xz;
  local_100.super_RwV3d.y = -pCVar6->yz;
  local_100.super_RwV3d.z = -pCVar6->zz;
  fVar11 = (this->super_CAutomobile).m_aWheelRatios[0];
  local_130.super_RwV3d.x = 0.0;
  if (fVar11 < 1.0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CMatrix * this) */
    pCVar3 = pCVar4;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_130.super_RwV3d.x =
         (this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x -
         (pCVar3->m_translate).super_RwV3d.x;
    local_130.super_RwV3d.y =
         (this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.super_RwV3d.y -
         (pCVar3->m_translate).super_RwV3d.y;
    local_130.super_RwV3d.z =
         (this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z -
         (pCVar3->m_translate).super_RwV3d.z;
  }
  local_f4.super_RwV3d.x = local_100.super_RwV3d.x;
  local_f4.super_RwV3d.y = local_100.super_RwV3d.y;
  local_f4.super_RwV3d.z = local_100.super_RwV3d.z;
  fVar12 = (this->super_CAutomobile).m_aWheelRatios[1];
  local_124.super_RwV3d.y = 0.0;
  local_124.super_RwV3d.z = 0.0;
  if (fVar12 < 1.0) {
    pCVar3 = pCVar4;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
    local_124.super_RwV3d.x =
         (this->super_CAutomobile).m_aWheelColPoints[1].m_vecPosition.super_RwV3d.x -
         (pCVar3->m_translate).super_RwV3d.x;
    local_124.super_RwV3d.y =
         (this->super_CAutomobile).m_aWheelColPoints[1].m_vecPosition.super_RwV3d.y -
         (pCVar3->m_translate).super_RwV3d.y;
    local_124.super_RwV3d.z =
         (this->super_CAutomobile).m_aWheelColPoints[1].m_vecPosition.super_RwV3d.z -
         (pCVar3->m_translate).super_RwV3d.z;
  }
  local_e8.super_RwV3d.x = local_100.super_RwV3d.x;
  local_e8.super_RwV3d.y = local_100.super_RwV3d.y;
  local_e8.super_RwV3d.z = local_100.super_RwV3d.z;
  local_10c.super_RwV3d.x = 0.0;
  local_118.super_RwV3d.x = 0.0;
  local_118.super_RwV3d.z = 0.0;
  local_118.super_RwV3d.y = 0.0;
  if ((this->super_CAutomobile).m_aWheelRatios[2] < 1.0) {
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar6->tx;
    }
    local_118.super_RwV3d.x =
         (this->super_CAutomobile).m_aWheelColPoints[2].m_vecPosition.super_RwV3d.x -
         (pCVar4->m_translate).super_RwV3d.x;
    local_118.super_RwV3d.y =
         (this->super_CAutomobile).m_aWheelColPoints[2].m_vecPosition.super_RwV3d.y -
         (pCVar4->m_translate).super_RwV3d.y;
    local_118.super_RwV3d.z =
         (this->super_CAutomobile).m_aWheelColPoints[2].m_vecPosition.super_RwV3d.z -
         (pCVar4->m_translate).super_RwV3d.z;
  }
  local_dc.super_RwV3d.z = local_100.super_RwV3d.z;
  local_dc.super_RwV3d.x = -pCVar6->xz;
  local_dc.super_RwV3d.y = local_100.super_RwV3d.y;
  local_10c.super_RwV3d.y = 0.0;
  local_10c.super_RwV3d.z = 0.0;
  if ((this->super_CAutomobile).m_aWheelRatios[3] < 1.0) {
    local_10c.super_RwV3d.x =
         (this->super_CAutomobile).m_aWheelColPoints[3].m_vecPosition.super_RwV3d.x - pCVar6->tx;
    local_10c.super_RwV3d.y =
         (this->super_CAutomobile).m_aWheelColPoints[3].m_vecPosition.super_RwV3d.y - pCVar6->ty;
    local_10c.super_RwV3d.z =
         (this->super_CAutomobile).m_aWheelColPoints[3].m_vecPosition.super_RwV3d.z - pCVar6->tz;
  }
  if (fVar11 < 1.0) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fSusBias@[???] */
    ptVar7 = (this->super_CAutomobile).super_CVehicle.pHandling;
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
    CPhysical::ApplySpringCollisionAlt
              ((CPhysical *)this,ptVar7->fSuspensionForce,&local_100,&local_130,fVar11,
               ptVar7->fSuspensionBias,&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal,
               &local_a0);
    fVar12 = (this->super_CAutomobile).m_aWheelRatios[1];
  }
  if (fVar12 < 1.0) {
    ptVar7 = (this->super_CAutomobile).super_CVehicle.pHandling;
    CPhysical::ApplySpringCollisionAlt
              ((CPhysical *)this,ptVar7->fSuspensionForce,&local_f4,&local_124,fVar12,
               1.0 - ptVar7->fSuspensionBias,
               &(this->super_CAutomobile).m_aWheelColPoints[1].m_vecNormal,&local_9c);
  }
  fVar11 = (this->super_CAutomobile).m_aWheelRatios[2];
  if (fVar11 < 1.0) {
    ptVar7 = (this->super_CAutomobile).super_CVehicle.pHandling;
    CPhysical::ApplySpringCollisionAlt
              ((CPhysical *)this,ptVar7->fSuspensionForce,&local_e8,&local_118,fVar11,
               ptVar7->fSuspensionBias,&(this->super_CAutomobile).m_aWheelColPoints[2].m_vecNormal,
               &local_98);
  }
  fVar11 = (this->super_CAutomobile).m_aWheelRatios[3];
  if (fVar11 < 1.0) {
    ptVar7 = (this->super_CAutomobile).super_CVehicle.pHandling;
    CPhysical::ApplySpringCollisionAlt
              ((CPhysical *)this,ptVar7->fSuspensionForce,&local_dc,&local_10c,fVar11,
               1.0 - ptVar7->fSuspensionBias,
               &(this->super_CAutomobile).m_aWheelColPoints[3].m_vecNormal,&local_94);
  }
  lVar8 = 0;
  lVar9 = 0;
  pRVar10 = &(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.super_RwV3d.z;
  do {
    CVar14.super_RwV3d.x = *(undefined4 *)((long)&local_130.super_RwV3d.x + lVar8);
    CVar14.super_RwV3d.y = *(undefined4 *)((long)&local_130.super_RwV3d.y + lVar8);
    CVar14.super_RwV3d.z = *(RwReal *)((long)&local_130.super_RwV3d.z + lVar8);
    CVar14 = CPhysical::GetSpeed((CPhysical *)this,CVar14);
    *(RwReal *)((long)&local_d0.super_RwV3d.x + lVar8) = CVar14.super_RwV3d.x;
    *(RwReal *)((long)&local_d0.super_RwV3d.y + lVar8) = CVar14.super_RwV3d.y;
    *(RwReal *)((long)&local_d0.super_RwV3d.z + lVar8) = CVar14.super_RwV3d.z;
    pCVar5 = (this->super_CAutomobile).m_aGroundPhysicalPtrs[lVar9];
    if (pCVar5 != (CPhysical *)0x0) {
      pRVar2 = (RwReal *)
               ((long)&(this->super_CAutomobile).m_aGroundOffsets[0].super_RwV3d.z + lVar8);
      vecOffset.super_RwV3d.z = *pRVar2;
      vecOffset.super_RwV3d.x = pRVar2[-2];
      vecOffset.super_RwV3d.y = pRVar2[-1];
      CVar14 = CPhysical::GetSpeed(pCVar5,vecOffset);
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      *(float *)((long)&local_d0.super_RwV3d.x + lVar8) =
           *(float *)((long)&local_d0.super_RwV3d.x + lVar8) - CVar14.super_RwV3d.x;
      *(float *)((long)&local_d0.super_RwV3d.y + lVar8) =
           *(float *)((long)&local_d0.super_RwV3d.y + lVar8) - CVar14.super_RwV3d.y;
      *(float *)((long)&local_d0.super_RwV3d.z + lVar8) =
           *(float *)((long)&local_d0.super_RwV3d.z + lVar8) - CVar14.super_RwV3d.z;
    }
    if (((this->super_CAutomobile).m_aWheelRatios[lVar9] < 1.0) &&
       (fVar11 = *pRVar10, 0.35 < fVar11)) {
                    /* Begin: inline CVector operator-(CVector * v) */
      fVar12 = pRVar10[-1];
      *(float *)((long)&local_100.super_RwV3d.x + lVar8) = -((RwV3d *)(pRVar10 + -2))->x;
      *(float *)((long)&local_100.super_RwV3d.y + lVar8) = -fVar12;
      *(float *)((long)&local_100.super_RwV3d.z + lVar8) = -fVar11;
    }
    lVar8 = lVar8 + 0xc;
    lVar9 = lVar9 + 1;
    pRVar10 = pRVar10 + 0xb;
  } while (lVar8 != 0x30);
  if ((this->super_CAutomobile).m_aWheelRatios[0] < 1.0) {
    CPhysical::ApplySpringDampening
              ((CPhysical *)this,
               ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionDamping,local_a0,
               &local_100,&local_130,&local_d0);
  }
  if ((this->super_CAutomobile).m_aWheelRatios[1] < 1.0) {
    CPhysical::ApplySpringDampening
              ((CPhysical *)this,
               ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionDamping,local_9c,
               &local_f4,&local_124,&CStack_c4);
  }
  if ((this->super_CAutomobile).m_aWheelRatios[2] < 1.0) {
    CPhysical::ApplySpringDampening
              ((CPhysical *)this,
               ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionDamping,local_98,
               &local_e8,&local_118,&CStack_b8);
  }
  if ((this->super_CAutomobile).m_aWheelRatios[3] < 1.0) {
    CPhysical::ApplySpringDampening
              ((CPhysical *)this,
               ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionDamping,local_94,
               &local_dc,&local_10c,&CStack_ac);
  }
  lVar8 = 0;
  lVar9 = 0;
  do {
    fVar11 = (this->super_CAutomobile).m_aWheelRatios[lVar9];
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((fVar11 < 1.0) &&
        (pCVar5 = (this->super_CAutomobile).m_aGroundPhysicalPtrs[lVar9], pCVar5 != (CPhysical *)0x0
        )) && (((byte)(pCVar5->super_CEntity).m_info & 7) == 2)) {
      if (fVar11 < 0.5) {
                    /* Begin: lexical_block_8
                       Unresolved local var: float fDamage@[???] */
        (*(pCVar5->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x39])
                  ((0.05 - fVar11 * 0.05) *
                   (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fMass,pCVar5,
                   (ulong)(&(this->super_CAutomobile).m_aWheelColPoints[0].m_dataB.m_nPieceType)
                          [lVar8],this,
                   (long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x
                   + lVar8,(long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.
                                  super_RwV3d.x + lVar8,0x31);
      }
      fVar11 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.
                                 super_RwV3d.z + lVar8);
      if (0.5 < fVar11) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector vecForce@[???] */
        pCVar5 = (this->super_CAutomobile).m_aGroundPhysicalPtrs[lVar9];
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar12 = 1.0 - (this->super_CAutomobile).m_aWheelRatios[lVar9];
        pCVar4 = &(pCVar5->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar6->tx;
        }
        fVar13 = pCVar5->m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce.super_RwV3d.x =
             fVar13 * *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.
                                        super_RwV3d.x + lVar8) * 0.25 * -0.05 * fVar12;
        vecForce.super_RwV3d.y =
             fVar13 * *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecNormal.
                                        super_RwV3d.y + lVar8) * 0.25 * -0.05 * fVar12;
        vecForce.super_RwV3d.z = fVar13 * fVar11 * -0.05 * fVar12;
        vecOffset_00.super_RwV3d.x =
             *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                               super_RwV3d.x + lVar8) - (pCVar4->m_translate).super_RwV3d.x;
        vecOffset_00.super_RwV3d.y =
             *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                               super_RwV3d.y + lVar8) - (pCVar4->m_translate).super_RwV3d.y;
        vecOffset_00.super_RwV3d.z =
             *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                               super_RwV3d.z + lVar8) - (pCVar4->m_translate).super_RwV3d.z;
        CPhysical::ApplyForce(pCVar5,vecForce,vecOffset_00,true);
      }
    }
    lVar1 = lVar9 + 1;
    lVar8 = lVar8 + 0x2c;
    (this->super_CAutomobile).m_aGroundPhysicalPtrs[lVar9] = (CPhysical *)0x0;
    lVar9 = lVar1;
  } while (lVar1 != 4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7985cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7985cc` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7985cc` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7985cc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7985cc` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7985cc` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7985cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7985d4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7985d4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7985d4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7985d4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7985d4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7985d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7985d8` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7985dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x7985dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7985dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7985dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7985e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7985e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7985e4` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7985e8` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7985ec` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 23 | `0x7985f0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 24 | `0x7985f4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 25 | `0x7985f8` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 26 | `0x7985f8` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 27 | `0x7985fc` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 28 | `0x798600` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x798600` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x798600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x798604` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x798608` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 33 | `0x79860c` | **CBRANCH** | `` | `(ram, 0x79863c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x798610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x798614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x798618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x798618` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000193c, 8), (unique, 0x10001944, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x798618` | **COPY** | `(unique, 0x1000193c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x798618` | **COPY** | `(unique, 0x10001944, 8)` | `(unique, 0x1000195c, 8)` | Direct copy/assignment of a value |
| 40 | `0x798618` | **CAST** | `(unique, 0x1000195c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x79861c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100018a4, 8)` | Load value from memory address |
| 42 | `0x79861c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x79861c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79861c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ac, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79861c` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79861c` | **PTRSUB** | `(unique, 0x100018a4, 8)` | `(unique, 0x100014ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x798620` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x798620` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x798620` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002cc, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x798620` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x798620` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x798620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x798624` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x798624` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x798624` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000314, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x798624` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x798624` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x798624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000344, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x798628` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100018ac, 8)` | Load value from memory address |
| 60 | `0x798628` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x798628` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x798628` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x798628` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x798628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000374, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x798628` | **PTRSUB** | `(unique, 0x100014b4, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x798628` | **PTRSUB** | `(unique, 0x100018ac, 8)` | `(unique, 0x100014b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79862c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x79862c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x79862c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79862c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x798630` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 72 | `0x798634` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 73 | `0x798638` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 74 | `0x79863c` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 75 | `0x79863c` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 76 | `0x79863c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x79863c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x79863c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x798640` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 80 | `0x798644` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 81 | `0x798644` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 82 | `0x798648` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 83 | `0x79864c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x79864c` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79864c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003b4, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79864c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x798650` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x798654` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x798658` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 90 | `0x79865c` | **CBRANCH** | `` | `(ram, 0x79868c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x798660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x798664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x798668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x798668` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000192c, 8), (unique, 0x10001934, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x798668` | **COPY** | `(unique, 0x1000192c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x798668` | **COPY** | `(unique, 0x10001934, 8)` | `(unique, 0x10001964, 8)` | Direct copy/assignment of a value |
| 97 | `0x798668` | **CAST** | `(unique, 0x10001964, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x79866c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100018b4, 8)` | Load value from memory address |
| 99 | `0x79866c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79866c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79866c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003e4, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x79866c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x79866c` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79866c` | **PTRSUB** | `(unique, 0x100018b4, 8)` | `(unique, 0x100014bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x798670` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x798670` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x798670` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000414, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x798670` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x10000424, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x798670` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x798670` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x798670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x798674` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x798674` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x798674` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000464, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x798674` | **PTRADD** | `(unique, 0x10000484, 8)` | `(unique, 0x10000474, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x798674` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x798674` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x798674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x798678` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100018bc, 8)` | Load value from memory address |
| 120 | `0x798678` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x798678` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x798678` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x798678` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x798678` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x798678` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x798678` | **PTRSUB** | `(unique, 0x100018bc, 8)` | `(unique, 0x100014c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79867c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x79867c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x79867c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79867c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x798680` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 132 | `0x798684` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 133 | `0x798688` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 134 | `0x79868c` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 135 | `0x79868c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 136 | `0x79868c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x79868c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x79868c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x798690` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 140 | `0x798694` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 141 | `0x798694` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 142 | `0x798698` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 143 | `0x79869c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x79869c` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x79869c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000050c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x79869c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7986a0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x7986a4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x7986a8` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x7986ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 151 | `0x7986b0` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x7986b4` | **CBRANCH** | `` | `(ram, 0x7986e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7986b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7986bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x7986c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7986c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000191c, 8), (unique, 0x10001924, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7986c0` | **COPY** | `(unique, 0x1000191c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x7986c0` | **COPY** | `(unique, 0x10001924, 8)` | `(unique, 0x1000196c, 8)` | Direct copy/assignment of a value |
| 159 | `0x7986c0` | **CAST** | `(unique, 0x1000196c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x7986c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100018c4, 8)` | Load value from memory address |
| 161 | `0x7986c4` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7986c4` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7986c4` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000053c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7986c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7986c4` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7986c4` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(unique, 0x100014cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7986c8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x7986c8` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7986c8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000056c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7986c8` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7986c8` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7986c8` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7986c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7986cc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7986cc` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7986cc` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005bc, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7986cc` | **PTRADD** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7986cc` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7986cc` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7986cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7986d0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100018cc, 8)` | Load value from memory address |
| 182 | `0x7986d0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x7986d0` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7986d0` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7986d0` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7986d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000624, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7986d0` | **PTRSUB** | `(unique, 0x100014d4, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7986d0` | **PTRSUB** | `(unique, 0x100018cc, 8)` | `(unique, 0x100014d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7986d4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x7986d4` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7986d4` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7986d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7986d8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 194 | `0x7986dc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 195 | `0x7986e0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 196 | `0x7986e4` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 197 | `0x7986e4` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 198 | `0x7986e4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7986e4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7986e4` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7986e8` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 202 | `0x7986ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x7986ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7986f0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 205 | `0x7986f4` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 206 | `0x7986f8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 207 | `0x7986f8` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 208 | `0x7986fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x7986fc` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7986fc` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x1000066c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7986fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x798700` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x798704` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 214 | `0x798708` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x79870c` | **CBRANCH** | `` | `(ram, 0x798730, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x798710` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100018d4, 8)` | Load value from memory address |
| 217 | `0x798710` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x798710` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x798710` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x10000694, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x798710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ac, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x798710` | **PTRSUB** | `(unique, 0x100014dc, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x798710` | **PTRSUB** | `(unique, 0x100018d4, 8)` | `(unique, 0x100014dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x798714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x798714` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x798714` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006c4, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x798714` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006d4, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x798714` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x798714` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x798714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x798718` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 231 | `0x798718` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x798718` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x798718` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x79871c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x79871c` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x79871c` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x10000724, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x79871c` | **PTRADD** | `(unique, 0x10000744, 8)` | `(unique, 0x10000734, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x79871c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x79871c` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79871c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x798720` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x798720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x798724` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 244 | `0x798728` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 245 | `0x79872c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 246 | `0x798730` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x798730` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x798730` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x798730` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 250 | `0x798734` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 251 | `0x798734` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 252 | `0x798738` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 253 | `0x79873c` | **CBRANCH** | `` | `(ram, 0x798768, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 254 | `0x798740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x798740` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x798740` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x798740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x798744` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x798744` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007a4, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x798744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x798748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x79874c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x798750` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x798750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x798754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x798754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x798758` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x798760` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x10001974, 8), (register, 0x5000, 4), (...` | Direct function call |
| 269 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x798760` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x798760` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x798760` | **CAST** | `(unique, 0x10001974, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 298 | `0x798764` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x798764` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x798764` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007f4, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x798764` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x798768` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x798768` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 304 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x798768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x798768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x79876c` | **CBRANCH** | `` | `(ram, 0x7987a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 333 | `0x798770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x798770` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x798770` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x798770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x798780` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x798780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x798784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x798784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x798788` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x798788` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x10000854, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x798788` | **PTRADD** | `(unique, 0x10000874, 8)` | `(unique, 0x10000864, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x798788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000874, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x79878c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x798790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x798794` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 348 | `0x798798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7987a4` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x1000197c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 350 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7987a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7987a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7987a4` | **CAST** | `(unique, 0x1000197c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 379 | `0x7987a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7987a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7987a8` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7987a8` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x1000089c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7987a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008ac, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7987ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 412 | `0x7987b0` | **CBRANCH** | `` | `(ram, 0x7987e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7987b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x7987b4` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7987b4` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7987b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d4, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7987c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7987c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x7987c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7987c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x7987c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7987d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7987d4` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7987d4` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x1000090c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7987d4` | **PTRADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x1000091c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7987d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000092c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7987d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7987e0` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x10001984, 8), (register, 0x5000, 4), (...` | Direct function call |
| 429 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7987e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7987e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7987e0` | **CAST** | `(unique, 0x10001984, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 458 | `0x7987e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7987e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7987e4` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7987e4` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x10000944, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7987e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000954, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7987e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 491 | `0x7987ec` | **CBRANCH** | `` | `(ram, 0x798824, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7987f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x7987f0` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7987f0` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x1000096c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7987f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x798800` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 497 | `0x798800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x798804` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x798804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x798808` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x798808` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009a4, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x798808` | **PTRADD** | `(unique, 0x100009c4, 8)` | `(unique, 0x100009b4, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x798808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x79880c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x798810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x798814` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 507 | `0x798818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x798820` | **CALL** | `` | `(ram, 0x31f670, 8), (unique, 0x1000198c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 509 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x798820` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x798820` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x798820` | **CAST** | `(unique, 0x1000198c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 538 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x798824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x798824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x798834` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 567 | `0x798838` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 568 | `0x79883c` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x79883c` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a04, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x79883c` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a14, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x79883c` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x79883c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x798850` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x798850` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x798850` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x798850` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x798850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x798850` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x798850` | **PTRSUB** | `(unique, 0x100014e4, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x798850` | **PTRSUB** | `(unique, 0x100014f4, 8)` | `(unique, 0x100014e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x798850` | **INT_ADD** | `(unique, 0x1000199c, 8)` | `(unique, 0x10001994, 8), (register, 0x40a0, 8)` | Integer addition |
| 608 | `0x798850` | **CAST** | `(unique, 0x10001994, 8)` | `(unique, 0x100014f4, 8)` | Type cast without changing bit representation |
| 609 | `0x798850` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000199c, 8)` | Type cast without changing bit representation |
| 610 | `0x798854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 611 | `0x798854` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 612 | `0x798854` | **PTRSUB** | `(unique, 0x10001514, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x798854` | **PTRSUB** | `(unique, 0x1000152c, 8)` | `(unique, 0x10001514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x798854` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(unique, 0x1000152c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x798854` | **INT_ADD** | `(unique, 0x100019ac, 8)` | `(unique, 0x100019a4, 8), (register, 0x40a0, 8)` | Integer addition |
| 616 | `0x798854` | **CAST** | `(unique, 0x100019a4, 8)` | `(unique, 0x10001544, 8)` | Type cast without changing bit representation |
| 617 | `0x798854` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100019ac, 8)` | Type cast without changing bit representation |
| 618 | `0x798858` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x798858` | **PTRSUB** | `(unique, 0x10001564, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x798858` | **PTRSUB** | `(unique, 0x10001574, 8)` | `(unique, 0x10001564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x798858` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x10001574, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x798858` | **INT_ADD** | `(unique, 0x100019bc, 8)` | `(unique, 0x100019b4, 8), (register, 0x40a0, 8)` | Integer addition |
| 623 | `0x798858` | **CAST** | `(unique, 0x100019b4, 8)` | `(unique, 0x1000158c, 8)` | Type cast without changing bit representation |
| 624 | `0x798858` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100019bc, 8)` | Type cast without changing bit representation |
| 625 | `0x798860` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100019c4, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 626 | `0x798860` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x798860` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 628 | `0x798860` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 629 | `0x798860` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 630 | `0x798860` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 631 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x798860` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x798860` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x798860` | **CAST** | `(unique, 0x100019c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 660 | `0x798864` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x798864` | **PTRSUB** | `(unique, 0x100015bc, 8)` | `(unique, 0x100015ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x798864` | **PTRSUB** | `(unique, 0x100015d4, 8)` | `(unique, 0x100015bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x798864` | **INT_ADD** | `(unique, 0x100019d4, 8)` | `(unique, 0x100019cc, 8), (register, 0x40a0, 8)` | Integer addition |
| 664 | `0x798864` | **CAST** | `(unique, 0x100019cc, 8)` | `(unique, 0x100015d4, 8)` | Type cast without changing bit representation |
| 665 | `0x798864` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100019d4, 8)` | Type cast without changing bit representation |
| 666 | `0x798868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 667 | `0x798868` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x798868` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x798868` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x798868` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x798868` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x798868` | **PTRSUB** | `(unique, 0x100015e4, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x798868` | **PTRSUB** | `(unique, 0x100015f4, 8)` | `(unique, 0x100015e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x798868` | **INT_ADD** | `(unique, 0x100019e4, 8)` | `(unique, 0x100019dc, 8), (register, 0x40a0, 8)` | Integer addition |
| 675 | `0x798868` | **CAST** | `(unique, 0x100019dc, 8)` | `(unique, 0x100015f4, 8)` | Type cast without changing bit representation |
| 676 | `0x798868` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x100019e4, 8)` | Type cast without changing bit representation |
| 677 | `0x79886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 678 | `0x79886c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5040, 4)` | Store value to memory address |
| 679 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x79886c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x79886c` | **PTRSUB** | `(unique, 0x10001614, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x79886c` | **PTRSUB** | `(unique, 0x1000162c, 8)` | `(unique, 0x10001614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x79886c` | **PTRSUB** | `(unique, 0x10001644, 8)` | `(unique, 0x1000162c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x79886c` | **INT_ADD** | `(unique, 0x100019f4, 8)` | `(unique, 0x100019ec, 8), (register, 0x40a0, 8)` | Integer addition |
| 691 | `0x79886c` | **CAST** | `(unique, 0x100019ec, 8)` | `(unique, 0x10001644, 8)` | Type cast without changing bit representation |
| 692 | `0x79886c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100019f4, 8)` | Type cast without changing bit representation |
| 693 | `0x798874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 694 | `0x798874` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x798874` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000af4, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x798874` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b0c, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x798878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 698 | `0x798878` | **CBRANCH** | `` | `(ram, 0x7988b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 699 | `0x79887c` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x79887c` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b24, 8), (const, 0xb28, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x79887c` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x79887c` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x79887c` | **INT_ADD** | `(unique, 0x10001a04, 8)` | `(unique, 0x100019fc, 8), (register, 0x40a0, 8)` | Integer addition |
| 704 | `0x79887c` | **CAST** | `(unique, 0x100019fc, 8)` | `(unique, 0x10000b6c, 8)` | Type cast without changing bit representation |
| 705 | `0x79887c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001a04, 8)` | Type cast without changing bit representation |
| 706 | `0x798880` | **PTRADD** | `(unique, 0x100018fc, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x798880` | **PTRADD** | `(unique, 0x10001904, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x798884` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 709 | `0x798888` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 710 | `0x798888` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x798888` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 712 | `0x798888` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 713 | `0x798888` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 714 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x798888` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x798888` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x798888` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 743 | `0x798888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100018fc, 8)` | Load value from memory address |
| 744 | `0x798888` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001904, 8)` | Load value from memory address |
| 745 | `0x79888c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 746 | `0x79888c` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x79888c` | **PTRSUB** | `(unique, 0x10001654, 8)` | `(unique, 0x10000b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x79888c` | **PTRSUB** | `(unique, 0x10001664, 8)` | `(unique, 0x10001654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x79888c` | **INT_ADD** | `(unique, 0x10001a14, 8)` | `(unique, 0x10001a0c, 8), (register, 0x40a0, 8)` | Integer addition |
| 750 | `0x79888c` | **CAST** | `(unique, 0x10001a0c, 8)` | `(unique, 0x10001664, 8)` | Type cast without changing bit representation |
| 751 | `0x79888c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001a14, 8)` | Type cast without changing bit representation |
| 752 | `0x798890` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 753 | `0x798894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 754 | `0x798894` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x798894` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x798894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x798894` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x798894` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x798894` | **PTRSUB** | `(unique, 0x10001674, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x798894` | **PTRSUB** | `(unique, 0x10001684, 8)` | `(unique, 0x10001674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x798894` | **INT_ADD** | `(unique, 0x10001a24, 8)` | `(unique, 0x10001a1c, 8), (register, 0x40a0, 8)` | Integer addition |
| 762 | `0x798894` | **CAST** | `(unique, 0x10001a1c, 8)` | `(unique, 0x10001684, 8)` | Type cast without changing bit representation |
| 763 | `0x798894` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001a24, 8)` | Type cast without changing bit representation |
| 764 | `0x798898` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 765 | `0x798898` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x798898` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x100016a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x798898` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(unique, 0x100016bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x798898` | **INT_ADD** | `(unique, 0x10001a34, 8)` | `(unique, 0x10001a2c, 8), (register, 0x40a0, 8)` | Integer addition |
| 769 | `0x798898` | **CAST** | `(unique, 0x10001a2c, 8)` | `(unique, 0x100016d4, 8)` | Type cast without changing bit representation |
| 770 | `0x798898` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a34, 8)` | Type cast without changing bit representation |
| 771 | `0x79889c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 772 | `0x7988a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 773 | `0x7988a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7988a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7988a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7988a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7988a0` | **PTRSUB** | `(unique, 0x100016f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x7988a0` | **PTRSUB** | `(unique, 0x1000170c, 8)` | `(unique, 0x100016f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7988a0` | **PTRSUB** | `(unique, 0x10001724, 8)` | `(unique, 0x1000170c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x7988a0` | **INT_ADD** | `(unique, 0x10001a44, 8)` | `(unique, 0x10001a3c, 8), (register, 0x40a0, 8)` | Integer addition |
| 781 | `0x7988a0` | **CAST** | `(unique, 0x10001a3c, 8)` | `(unique, 0x10001724, 8)` | Type cast without changing bit representation |
| 782 | `0x7988a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a44, 8)` | Type cast without changing bit representation |
| 783 | `0x7988a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 784 | `0x7988a4` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x7988a4` | **PTRSUB** | `(unique, 0x10001754, 8)` | `(unique, 0x10001744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x7988a4` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(unique, 0x10001754, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x7988a4` | **INT_ADD** | `(unique, 0x10001a54, 8)` | `(unique, 0x10001a4c, 8), (register, 0x40a0, 8)` | Integer addition |
| 788 | `0x7988a4` | **CAST** | `(unique, 0x10001a4c, 8)` | `(unique, 0x1000176c, 8)` | Type cast without changing bit representation |
| 789 | `0x7988a4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001a54, 8)` | Type cast without changing bit representation |
| 790 | `0x7988a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 791 | `0x7988ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 792 | `0x7988ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7988ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7988ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7988ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7988ac` | **PTRSUB** | `(unique, 0x1000178c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7988ac` | **PTRSUB** | `(unique, 0x1000179c, 8)` | `(unique, 0x1000178c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7988ac` | **PTRSUB** | `(unique, 0x100017b4, 8)` | `(unique, 0x1000179c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7988ac` | **INT_ADD** | `(unique, 0x10001a64, 8)` | `(unique, 0x10001a5c, 8), (register, 0x40a0, 8)` | Integer addition |
| 800 | `0x7988ac` | **CAST** | `(unique, 0x10001a5c, 8)` | `(unique, 0x100017b4, 8)` | Type cast without changing bit representation |
| 801 | `0x7988ac` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001a64, 8)` | Type cast without changing bit representation |
| 802 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x7988b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7988b4` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7988b4` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000bfc, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7988b4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000c14, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x7988b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 834 | `0x7988bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 835 | `0x7988c0` | **CBRANCH** | `` | `(ram, 0x7988f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 836 | `0x7988c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 837 | `0x7988cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 838 | `0x7988cc` | **CBRANCH** | `` | `(ram, 0x7988f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 839 | `0x7988d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8)` | Load value from memory address |
| 840 | `0x7988d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 841 | `0x7988d0` | **PTRADD** | `(unique, 0x10001a6c, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x7988d0` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x7988d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x7988d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001a6c, 8)` | Type cast without changing bit representation |
| 845 | `0x7988d4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 846 | `0x7988d8` | **PTRSUB** | `(unique, 0x100017d4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x7988d8` | **PTRSUB** | `(unique, 0x100017e4, 8)` | `(unique, 0x100017d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7988d8` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(unique, 0x100017e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7988d8` | **INT_ADD** | `(unique, 0x10001a7c, 8)` | `(unique, 0x10001a74, 8), (register, 0x40a0, 8)` | Integer addition |
| 850 | `0x7988d8` | **CAST** | `(unique, 0x10001a74, 8)` | `(unique, 0x100017fc, 8)` | Type cast without changing bit representation |
| 851 | `0x7988d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001a7c, 8)` | Type cast without changing bit representation |
| 852 | `0x7988e0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 853 | `0x7988e4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 854 | `0x7988e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 855 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7988e8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7988e8` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7988e8` | **PTRSUB** | `(unique, 0x1000180c, 8)` | `(unique, 0x10000c6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x7988e8` | **PTRSUB** | `(unique, 0x1000181c, 8)` | `(unique, 0x1000180c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7988e8` | **INT_ADD** | `(unique, 0x10001a8c, 8)` | `(unique, 0x10001a84, 8), (register, 0x40a0, 8)` | Integer addition |
| 875 | `0x7988e8` | **CAST** | `(unique, 0x10001a84, 8)` | `(unique, 0x1000181c, 8)` | Type cast without changing bit representation |
| 876 | `0x7988e8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10001a8c, 8)` | Type cast without changing bit representation |
| 877 | `0x7988ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 878 | `0x7988ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 879 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7988ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7988ec` | **PTRSUB** | `(unique, 0x1000183c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x7988ec` | **PTRSUB** | `(unique, 0x10001854, 8)` | `(unique, 0x1000183c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x7988ec` | **PTRSUB** | `(unique, 0x1000186c, 8)` | `(unique, 0x10001854, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x7988ec` | **INT_ADD** | `(unique, 0x10001a9c, 8)` | `(unique, 0x10001a94, 8), (register, 0x40a0, 8)` | Integer addition |
| 912 | `0x7988ec` | **CAST** | `(unique, 0x10001a94, 8)` | `(unique, 0x1000186c, 8)` | Type cast without changing bit representation |
| 913 | `0x7988ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001a9c, 8)` | Type cast without changing bit representation |
| 914 | `0x7988f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 915 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7988f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7988f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 932 | `0x7988f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 933 | `0x7988fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x798900` | **CBRANCH** | `` | `(ram, 0x798850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 935 | `0x798904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 936 | `0x798904` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x798904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x798908` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 939 | `0x79890c` | **CBRANCH** | `` | `(ram, 0x798930, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 940 | `0x798910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 941 | `0x798910` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x798910` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000ca4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x798910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb4, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x798918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x79891c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x798920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 947 | `0x798920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x798924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x79892c` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001aa4, 8), (register, 0x5000, 4), (...` | Direct function call |
| 950 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x79892c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x79892c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x79892c` | **CAST** | `(unique, 0x10001aa4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 978 | `0x798930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 979 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x798930` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x798930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x798930` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x798930` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(unique, 0x10000cec, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x798930` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x798934` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1010 | `0x798938` | **CBRANCH** | `` | `(ram, 0x798968, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x79893c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1012 | `0x79893c` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x79893c` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x79893c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d24, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x798948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x79894c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1017 | `0x79894c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x798954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x79895c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x798964` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001aac, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1021 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x798964` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x798964` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x798964` | **CAST** | `(unique, 0x10001aac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1048 | `0x798968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1049 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x798968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x798968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x798968` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x798968` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000d5c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x798968` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x79896c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1079 | `0x798970` | **CBRANCH** | `` | `(ram, 0x7989a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x798974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1081 | `0x798974` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x798974` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000d84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x798974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d94, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x798980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x798984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1086 | `0x798984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x79898c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x798994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x79899c` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001ab4, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1090 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x79899c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x79899c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x79899c` | **CAST** | `(unique, 0x10001ab4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1116 | `0x7989a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1117 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x7989a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7989a0` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x7989a0` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000dcc, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7989a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ddc, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x7989a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1146 | `0x7989a8` | **CBRANCH** | `` | `(ram, 0x7989d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x7989ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1148 | `0x7989ac` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x7989ac` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x7989ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e04, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7989b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7989bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1153 | `0x7989bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x7989c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef4, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x7989cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x7989d4` | **CALL** | `` | `(ram, 0x31bb30, 8), (unique, 0x10001abc, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1157 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7989d4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7989d4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7989d4` | **CAST** | `(unique, 0x10001abc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1182 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7989d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x7989e8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1207 | `0x7989ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1208 | `0x7989f4` | **COPY** | `(unique, 0x1000194c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1209 | `0x7989f8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x7989f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000194c, 8), (unique, 0x10001954, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x7989f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x7989fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1236 | `0x7989fc` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x7989fc` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000e5c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x7989fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e74, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x798a04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1240 | `0x798a08` | **CBRANCH** | `` | `(ram, 0x798aec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x798a0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1242 | `0x798a0c` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x798a0c` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ebc, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x798a0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ed4, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1245 | `0x798a10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1246 | `0x798a10` | **CBRANCH** | `` | `(ram, 0x798aec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x798a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1248 | `0x798a14` | **PTRSUB** | `(unique, 0x1000187c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x798a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000187c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x798a18` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001ac4, 1), (const, 0x7, 1)` | Bitwise AND |
| 1251 | `0x798a18` | **CAST** | `(unique, 0x10001ac4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1252 | `0x798a1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1253 | `0x798a20` | **CBRANCH** | `` | `(ram, 0x798aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x798a24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 1255 | `0x798a28` | **CBRANCH** | `` | `(ram, 0x798a5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x798a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018ec, 8)` | Load value from memory address |
| 1257 | `0x798a2c` | **PTRSUB** | `(unique, 0x10001894, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x798a2c` | **PTRSUB** | `(unique, 0x100018dc, 8)` | `(unique, 0x10001894, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x798a2c` | **PTRSUB** | `(unique, 0x100018ec, 8)` | `(unique, 0x100018dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x798a30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1261 | `0x798a30` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x798a30` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x798a30` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000efc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x798a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f0c, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x798a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1266 | `0x798a38` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1267 | `0x798a38` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x798a38` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f3c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x798a38` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000f54, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x798a38` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000f6c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x798a38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f84, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x798a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1273 | `0x798a3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x798a40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 1275 | `0x798a40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3d4ccccd, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1276 | `0x798a44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1277 | `0x798a48` | **PTRSUB** | `(unique, 0x10000f94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x798a48` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000f94, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x798a48` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000fac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x798a48` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x798a48` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000fcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x798a48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001ac5, 8), (register, 0x40a0, 8)` | Integer addition |
| 1283 | `0x798a48` | **CAST** | `(unique, 0x10001ac5, 8)` | `(unique, 0x10000fdc, 8)` | Type cast without changing bit representation |
| 1284 | `0x798a4c` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x798a4c` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10000fec, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x798a4c` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0x10001004, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x798a4c` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(unique, 0x1000101c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x798a4c` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x1000102c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x798a4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001acd, 8), (register, 0x40a0, 8)` | Integer addition |
| 1290 | `0x798a4c` | **CAST** | `(unique, 0x10001acd, 8)` | `(unique, 0x1000103c, 8)` | Type cast without changing bit representation |
| 1291 | `0x798a58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1292 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x798a58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x798a58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x798a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x798a60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1341 | `0x798a60` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x798a60` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0x1000107c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x798a60` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(unique, 0x10001094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x798a60` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(unique, 0x100010ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x798a60` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(unique, 0x100010bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x798a60` | **INT_ADD** | `(unique, 0x10001add, 8)` | `(unique, 0x10001ad5, 8), (register, 0x40a0, 8)` | Integer addition |
| 1347 | `0x798a60` | **CAST** | `(unique, 0x10001ad5, 8)` | `(unique, 0x100010d4, 8)` | Type cast without changing bit representation |
| 1348 | `0x798a60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001add, 8)` | Type cast without changing bit representation |
| 1349 | `0x798a68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1350 | `0x798a68` | **CBRANCH** | `` | `(ram, 0x798aec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x798a6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1352 | `0x798a6c` | **PTRSUB** | `(unique, 0x100010e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x798a6c` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(unique, 0x100010e4, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x798a6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010fc, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x798a70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1356 | `0x798a70` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x798a70` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(unique, 0x10001114, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x798a70` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(unique, 0x1000112c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x798a70` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(unique, 0x10001144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x798a70` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x10001154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x798a70` | **INT_ADD** | `(unique, 0x10001aed, 8)` | `(unique, 0x10001ae5, 8), (register, 0x40a0, 8)` | Integer addition |
| 1362 | `0x798a70` | **CAST** | `(unique, 0x10001ae5, 8)` | `(unique, 0x10001164, 8)` | Type cast without changing bit representation |
| 1363 | `0x798a70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001aed, 8)` | Type cast without changing bit representation |
| 1364 | `0x798a74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1365 | `0x798a74` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x798a74` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x10001174, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x798a74` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(unique, 0x1000118c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x798a74` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0x100011a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x798a74` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(unique, 0x100011bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x798a74` | **INT_ADD** | `(unique, 0x10001afd, 8)` | `(unique, 0x10001af5, 8), (register, 0x40a0, 8)` | Integer addition |
| 1371 | `0x798a74` | **CAST** | `(unique, 0x10001af5, 8)` | `(unique, 0x100011d4, 8)` | Type cast without changing bit representation |
| 1372 | `0x798a74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001afd, 8)` | Type cast without changing bit representation |
| 1373 | `0x798a78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1374 | `0x798a78` | **PTRSUB** | `(unique, 0x100011e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x798a78` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(unique, 0x100011e4, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x798a78` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x100011fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x798a78` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x1000120c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x798a78` | **PTRSUB** | `(unique, 0x1000122c, 8)` | `(unique, 0x1000121c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x798a78` | **INT_ADD** | `(unique, 0x10001b0d, 8)` | `(unique, 0x10001b05, 8), (register, 0x40a0, 8)` | Integer addition |
| 1380 | `0x798a78` | **CAST** | `(unique, 0x10001b05, 8)` | `(unique, 0x1000122c, 8)` | Type cast without changing bit representation |
| 1381 | `0x798a78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001b0d, 8)` | Type cast without changing bit representation |
| 1382 | `0x798a7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1383 | `0x798a7c` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x798a7c` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x1000123c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x798a7c` | **PTRSUB** | `(unique, 0x10001264, 8)` | `(unique, 0x10001254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x798a7c` | **PTRSUB** | `(unique, 0x10001274, 8)` | `(unique, 0x10001264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x798a7c` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(unique, 0x10001274, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x798a7c` | **INT_ADD** | `(unique, 0x10001b1d, 8)` | `(unique, 0x10001b15, 8), (register, 0x40a0, 8)` | Integer addition |
| 1389 | `0x798a7c` | **CAST** | `(unique, 0x10001b15, 8)` | `(unique, 0x1000128c, 8)` | Type cast without changing bit representation |
| 1390 | `0x798a7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001b1d, 8)` | Type cast without changing bit representation |
| 1391 | `0x798a80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1392 | `0x798a80` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x798a80` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x1000129c, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x798a80` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(unique, 0x100012b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x798a80` | **PTRSUB** | `(unique, 0x100012dc, 8)` | `(unique, 0x100012cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x798a80` | **PTRSUB** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x798a80` | **INT_ADD** | `(unique, 0x10001b2d, 8)` | `(unique, 0x10001b25, 8), (register, 0x40a0, 8)` | Integer addition |
| 1398 | `0x798a80` | **CAST** | `(unique, 0x10001b25, 8)` | `(unique, 0x100012f4, 8)` | Type cast without changing bit representation |
| 1399 | `0x798a80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001b2d, 8)` | Type cast without changing bit representation |
| 1400 | `0x798a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1401 | `0x798a84` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x798a84` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(unique, 0x10001304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x798a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001314, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x798a88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1405 | `0x798a88` | **PTRSUB** | `(unique, 0x1000132c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x798a88` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x1000132c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x798a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001344, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1408 | `0x798a8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1409 | `0x798a90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1410 | `0x798a94` | **PTRSUB** | `(unique, 0x1000135c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x798a94` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(unique, 0x1000135c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x798a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000136c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x798a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x798a9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1415 | `0x798aa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 1416 | `0x798aa4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1417 | `0x798aa8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 1418 | `0x798aac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 1419 | `0x798ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1420 | `0x798ab0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000190c, 8), (unique, 0x10001914, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x798ab0` | **COPY** | `(unique, 0x1000190c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1422 | `0x798ab0` | **COPY** | `(unique, 0x10001914, 8)` | `(unique, 0x10001b35, 8)` | Direct copy/assignment of a value |
| 1423 | `0x798ab0` | **CAST** | `(unique, 0x10001b35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1424 | `0x798ab4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1425 | `0x798ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x798ab8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1427 | `0x798abc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1428 | `0x798ac0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1429 | `0x798ac4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e4, 8)` | Load value from memory address |
| 1430 | `0x798ac4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1431 | `0x798ac4` | **PTRSUB** | `(unique, 0x10001394, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x798ac4` | **PTRSUB** | `(unique, 0x1000139c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x798ac4` | **PTRSUB** | `(unique, 0x100013ac, 8)` | `(unique, 0x1000139c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x798ac4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x798ac4` | **PTRSUB** | `(unique, 0x1000189c, 8)` | `(unique, 0x10001394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x798ac4` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(unique, 0x1000189c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x798ac8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1438 | `0x798ac8` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x798ac8` | **PTRSUB** | `(unique, 0x100013d4, 8)` | `(unique, 0x100013c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x798ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x798acc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1442 | `0x798ad0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1443 | `0x798ad4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1444 | `0x798ad8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1445 | `0x798adc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 1446 | `0x798ae0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1447 | `0x798ae8` | **CALL** | `` | `(ram, 0x32c2f0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1448 | `0x798ae8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1449 | `0x798ae8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1450 | `0x798ae8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1451 | `0x798ae8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1452 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x798ae8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x798ae8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x798aec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1477 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x798aec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x798af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1502 | `0x798af4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Integer addition |
| 1503 | `0x798af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1504 | `0x798af8` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x798af8` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x100013ec, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x798af8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001404, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1507 | `0x798afc` | **CBRANCH** | `` | `(ram, 0x7989f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x798afc` | **COPY** | `(unique, 0x10001954, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1509 | `0x798b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1636 | 7747 | 6111 |
| local_130 | (register, 0x5060, 4) | ? | — | 225 | 3341 | 3116 |
| local_130 | (register, 0x5060, 4) | ? | — | 133 | 3341 | 3208 |
| local_130 | (register, 0x5060, 4) | ? | — | 209 | 3341 | 3132 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 225 | 5094 | 4869 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5054 | 5094 | 40 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5055 | 5094 | 39 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5055 | 5093 | 38 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5056 | 5093 | 37 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5056 | 5092 | 36 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5057 | 5092 | 35 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5057 | 5091 | 34 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5089 | 5091 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5058 | 5089 | 31 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5058 | 5090 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5059 | 5090 | 31 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5060 | 5090 | 30 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5060 | 5087 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5061 | 5087 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5061 | 5086 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5062 | 5086 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5062 | 5085 | 23 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5063 | 5085 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5063 | 5084 | 21 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5083 | 5084 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5064 | 5083 | 19 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5064 | 5082 | 18 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5065 | 5082 | 17 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5065 | 5081 | 16 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5081 | 5083 | 2 |
| local_118 | (register, 0x50a0, 4) | ? | — | 469 | 3602 | 3133 |
| local_118 | (register, 0x50a0, 4) | ? | — | 365 | 3602 | 3237 |
| local_118 | (register, 0x50a0, 4) | ? | — | 453 | 3602 | 3149 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 469 | 5340 | 4871 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5300 | 5340 | 40 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5301 | 5340 | 39 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5301 | 5339 | 38 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5302 | 5339 | 37 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5302 | 5338 | 36 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5303 | 5338 | 35 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5303 | 5337 | 34 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5335 | 5337 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5304 | 5335 | 31 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5304 | 5336 | 32 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5305 | 5336 | 31 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5306 | 5336 | 30 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5306 | 5333 | 27 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5307 | 5333 | 26 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5307 | 5332 | 25 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5308 | 5332 | 24 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5308 | 5331 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5309 | 5331 | 22 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5309 | 5330 | 21 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5329 | 5330 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5310 | 5329 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5310 | 5328 | 18 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5311 | 5328 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5311 | 5327 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 5327 | 5329 | 2 |
| local_124 | (register, 0x50a0, 4) | ? | — | 341 | 3603 | 3262 |
| local_124 | (register, 0x50a0, 4) | ? | — | 70 | 3603 | 3533 |
| local_124 | (register, 0x50a0, 4) | ? | — | 325 | 3603 | 3278 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 341 | 5217 | 4876 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5177 | 5217 | 40 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5178 | 5217 | 39 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5178 | 5216 | 38 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5179 | 5216 | 37 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5179 | 5215 | 36 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5180 | 5215 | 35 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5180 | 5214 | 34 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5212 | 5214 | 2 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5181 | 5212 | 31 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5181 | 5213 | 32 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5182 | 5213 | 31 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5183 | 5213 | 30 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5183 | 5210 | 27 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5184 | 5210 | 26 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5184 | 5209 | 25 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5185 | 5209 | 24 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5185 | 5208 | 23 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5186 | 5208 | 22 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5186 | 5207 | 21 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5206 | 5207 | 1 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5187 | 5206 | 19 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5187 | 5205 | 18 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5188 | 5205 | 17 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5188 | 5204 | 16 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 5204 | 5206 | 2 |
| local_100 | (register, 0x5000, 4) | ? | — | 115 | 481 | 366 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 125 | 5668 | 5543 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5628 | 5668 | 40 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5629 | 5668 | 39 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5629 | 5667 | 38 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5630 | 5667 | 37 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5630 | 5666 | 36 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5631 | 5666 | 35 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5631 | 5665 | 34 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5663 | 5665 | 2 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5632 | 5663 | 31 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5632 | 5664 | 32 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5633 | 5664 | 31 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5646 | 5664 | 18 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5646 | 5647 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5647 | 5648 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5648 | 5662 | 14 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5634 | 5663 | 29 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5634 | 5661 | 27 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5635 | 5661 | 26 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5635 | 5660 | 25 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5636 | 5660 | 24 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5636 | 5659 | 23 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5637 | 5659 | 22 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5637 | 5658 | 21 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5657 | 5658 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5638 | 5657 | 19 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5638 | 5656 | 18 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5639 | 5656 | 17 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5639 | 5655 | 16 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 5655 | 5657 | 2 |
| local_10c | (register, 0x5000, 4) | ? | — | 591 | 2843 | 2252 |
| local_10c | (register, 0x5000, 4) | ? | — | 516 | 2843 | 2327 |
| local_10c | (register, 0x5000, 4) | ? | — | 569 | 2843 | 2274 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 591 | 5545 | 4954 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5505 | 5545 | 40 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5506 | 5545 | 39 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5506 | 5544 | 38 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5507 | 5544 | 37 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5507 | 5543 | 36 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5508 | 5543 | 35 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5508 | 5542 | 34 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5540 | 5542 | 2 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5509 | 5540 | 31 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5509 | 5541 | 32 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5510 | 5541 | 31 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5511 | 5541 | 30 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5511 | 5538 | 27 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5512 | 5538 | 26 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5512 | 5537 | 25 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5513 | 5537 | 24 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5513 | 5536 | 23 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5514 | 5536 | 22 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5514 | 5535 | 21 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5534 | 5535 | 1 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5515 | 5534 | 19 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5515 | 5533 | 18 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5516 | 5533 | 17 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5516 | 5532 | 16 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | ? | — | 5532 | 5534 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 347 | 5832 | 5485 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5792 | 5832 | 40 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5793 | 5832 | 39 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5793 | 5831 | 38 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5794 | 5831 | 37 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5794 | 5830 | 36 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5795 | 5830 | 35 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5795 | 5829 | 34 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5827 | 5829 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5796 | 5827 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5796 | 5828 | 32 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5797 | 5828 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5810 | 5828 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5810 | 5811 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5811 | 5812 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5812 | 5826 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5798 | 5827 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5798 | 5825 | 27 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5799 | 5825 | 26 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5799 | 5824 | 25 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5800 | 5824 | 24 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5800 | 5823 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5801 | 5823 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5801 | 5822 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5821 | 5822 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5802 | 5821 | 19 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5802 | 5820 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5803 | 5820 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5803 | 5819 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 5819 | 5821 | 2 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 231 | 5709 | 5478 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5669 | 5709 | 40 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5670 | 5709 | 39 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5670 | 5708 | 38 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5671 | 5708 | 37 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5671 | 5707 | 36 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5672 | 5707 | 35 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5672 | 5706 | 34 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5704 | 5706 | 2 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5673 | 5704 | 31 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5673 | 5705 | 32 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5674 | 5705 | 31 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5687 | 5705 | 18 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5687 | 5688 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5688 | 5689 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5689 | 5703 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5675 | 5704 | 29 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5675 | 5702 | 27 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5676 | 5702 | 26 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5676 | 5701 | 25 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5677 | 5701 | 24 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5677 | 5700 | 23 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5678 | 5700 | 22 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5678 | 5699 | 21 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5698 | 5699 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5679 | 5698 | 19 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5679 | 5697 | 18 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5680 | 5697 | 17 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5680 | 5696 | 16 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 5696 | 5698 | 2 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 488 | 5955 | 5467 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5915 | 5955 | 40 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5916 | 5955 | 39 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5916 | 5954 | 38 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5917 | 5954 | 37 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5917 | 5953 | 36 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5918 | 5953 | 35 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5918 | 5952 | 34 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5950 | 5952 | 2 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5919 | 5950 | 31 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5919 | 5951 | 32 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5920 | 5951 | 31 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5933 | 5951 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5933 | 5934 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5934 | 5935 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5935 | 5949 | 14 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5921 | 5950 | 29 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5921 | 5948 | 27 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5922 | 5948 | 26 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5922 | 5947 | 25 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5923 | 5947 | 24 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5923 | 5946 | 23 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5924 | 5946 | 22 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5924 | 5945 | 21 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5944 | 5945 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5925 | 5944 | 19 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5925 | 5943 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5926 | 5943 | 17 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5926 | 5942 | 16 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 5942 | 5944 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6038 | 6078 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6038 | 6078 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6039 | 6078 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6039 | 6077 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6040 | 6077 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6040 | 6076 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6041 | 6076 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6041 | 6075 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6073 | 6075 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6042 | 6073 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6042 | 6050 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6050 | 6051 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6051 | 6052 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6043 | 6074 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6043 | 6053 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6053 | 6054 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6054 | 6055 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6055 | 6074 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6056 | 6074 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6056 | 6057 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6057 | 6058 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 6058 | 6072 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1256 | 6073 | 4817 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6079 | 6119 | 40 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6079 | 6119 | 40 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6080 | 6119 | 39 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6080 | 6118 | 38 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6081 | 6118 | 37 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6081 | 6117 | 36 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6082 | 6117 | 35 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6082 | 6116 | 34 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6114 | 6116 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6083 | 6114 | 31 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6083 | 6091 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6091 | 6092 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6092 | 6093 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6084 | 6115 | 31 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6084 | 6094 | 10 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6094 | 6095 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6095 | 6096 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6096 | 6115 | 19 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6097 | 6115 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6097 | 6098 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6098 | 6099 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6099 | 6113 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6085 | 6114 | 29 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 6085 | 6112 | 27 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1335 | 6112 | 4777 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6120 | 6160 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6120 | 6160 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6121 | 6160 | 39 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6121 | 6159 | 38 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6122 | 6159 | 37 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6122 | 6158 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6123 | 6158 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6123 | 6157 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6155 | 6157 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6124 | 6155 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6124 | 6132 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6132 | 6133 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6133 | 6134 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6125 | 6156 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6125 | 6135 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6135 | 6136 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6136 | 6137 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6137 | 6156 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6138 | 6156 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6138 | 6139 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6139 | 6140 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6140 | 6154 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6126 | 6155 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6126 | 6153 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6127 | 6153 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 6127 | 6152 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1414 | 6152 | 4738 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6161 | 6201 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6161 | 6201 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6162 | 6201 | 39 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6162 | 6200 | 38 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6163 | 6200 | 37 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6163 | 6199 | 36 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6164 | 6199 | 35 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6164 | 6198 | 34 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6196 | 6198 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6165 | 6196 | 31 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6165 | 6173 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6173 | 6174 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6174 | 6175 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6166 | 6197 | 31 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6166 | 6176 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6176 | 6177 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6177 | 6178 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6178 | 6197 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6179 | 6197 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6179 | 6180 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6180 | 6181 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6181 | 6195 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6167 | 6196 | 29 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6167 | 6194 | 27 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6168 | 6194 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6168 | 6193 | 25 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6169 | 6193 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 6169 | 6192 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1493 | 6192 | 4699 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1018 | 7724 | 6706 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1838 | 7702 | 5864 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 6965 | 7699 | 734 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2150 | 7087 | 4937 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2147 | 7520 | 5373 |
| pCVar4 | (unique, 0x1000190c, 8) | ? | — | 2147 | 7693 | 5546 |
| pCVar4 | (unique, 0x10001914, 8) | ? | — | 2147 | 7694 | 5547 |
| pCVar4 | (unique, 0x1000191c, 8) | ? | — | 2150 | 7695 | 5545 |
| pCVar4 | (unique, 0x10001924, 8) | ? | — | 2150 | 7696 | 5546 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2154 | 7001 | 4847 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2152 | 7044 | 4892 |
| pCVar3 | (unique, 0x1000192c, 8) | ? | — | 2152 | 7697 | 5545 |
| pCVar3 | (unique, 0x10001934, 8) | ? | — | 2152 | 7698 | 5546 |
| pCVar3 | (unique, 0x1000193c, 8) | ? | — | 2154 | 7699 | 5545 |
| pCVar3 | (unique, 0x10001944, 8) | ? | — | 2154 | 7700 | 5546 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 56 | 7126 | 7070 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1698 | 7512 | 5814 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 995 | 1024 | 29 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1557 | 7674 | 6117 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1666 | 7513 | 5847 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 1169 | 2797 | 1628 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 1855 | 2796 | 941 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 1169 | 7670 | 6501 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 907 | 2797 | 1890 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 1855 | 7495 | 5640 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 1508 | 2796 | 1288 |
| ptVar7 | (register, 0x4040, 8) | ? | — | 595 | 7140 | 6545 |
| ptVar7 | (register, 0x4040, 8) | ? | — | 654 | 7153 | 6499 |
| ptVar7 | (register, 0x4040, 8) | ? | — | 742 | 7175 | 6433 |
| ptVar7 | (register, 0x4040, 8) | ? | — | 822 | 7195 | 6373 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2801 | 7216 | 4415 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2801 | 7288 | 4487 |
| pRVar10 | (register, 0x40b0, 8) | ? | — | 1098 | 7288 | 6190 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1176 | 2799 | 1623 |
| lVar9 | (unique, 0x1000194c, 8) | ? | — | 2798 | 7701 | 4903 |
| lVar9 | (unique, 0x10001954, 8) | ? | — | 2798 | 7702 | 4904 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 1176 | 7276 | 6100 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 908 | 2799 | 1891 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 1838 | 7530 | 5692 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 1024 | 1981 | 957 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 971 | 1970 | 999 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 971 | 1975 | 1004 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 1024 | 1974 | 950 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1098 | 1130 | 32 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1529 | 5023 | 3494 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1645 | 1739 | 94 |
| fVar11 | (register, 0x5020, 4) | ? | — | 127 | 4931 | 4804 |
| fVar11 | (register, 0x5020, 4) | ? | — | 722 | 4948 | 4226 |
| fVar11 | (register, 0x5020, 4) | ? | — | 802 | 4956 | 4154 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1834 | 1987 | 153 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 1834 | 1993 | 159 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1125 | 1154 | 29 |
| fVar12 | (register, 0x5060, 4) | ? | — | 720 | 4936 | 4216 |
| fVar12 | (register, 0x5060, 4) | ? | — | 237 | 4916 | 4679 |
| fVar12 | (register, 0x5060, 4) | ? | — | 634 | 3340 | 2706 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1744 | 1779 | 35 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 1764 | 1812 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_130 | (register, 0x5060, 4) | 0x79863c | COPY@0x79863c |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798850 | INDIRECT@0x798860 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7988b0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_118 | (register, 0x50a0, 4) | 0x7986e4 | COPY@0x7986e4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798850 | INDIRECT@0x798860 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7988b0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_124 | (register, 0x50a0, 4) | 0x79868c | COPY@0x79868c |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798850 | INDIRECT@0x798860 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x7988b0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798850 | INDIRECT@0x798860 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_10c | (register, 0x5000, 4) | 0x798730 | COPY@0x798738 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798850 | INDIRECT@0x798860 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x7988b0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_10c | (stack, 0xfffffffffffffefc, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798850 | INDIRECT@0x798860 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798850 | INDIRECT@0x798860 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798850 | INDIRECT@0x798860 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7989a0 | INDIRECT@0x7989d4, MULTIEQUAL@0x7989d8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7989d8 | MULTIEQUAL@0x7989f8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7989f8 | INDIRECT@0x798a58, MULTIEQUAL@0x798a5c, MULTIEQUAL@0x798aec, MULTIEQUAL@0x798aec, MULTI... |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798a5c | INDIRECT@0x798ae8, MULTIEQUAL@0x798aec |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x798aec | MULTIEQUAL@0x7989f8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x798850 | INDIRECT@0x798860 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7988f0 | MULTIEQUAL@0x798850, CALL@0x79892c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x798850 | INDIRECT@0x798860 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x798930 | CALL@0x798964 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x798850 | INDIRECT@0x798860 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x798968 | CALL@0x79899c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x798768 | INDIRECT@0x7987a4, MULTIEQUAL@0x7987a8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7987a8 | INDIRECT@0x7987e0, MULTIEQUAL@0x7987e4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7987e4 | INDIRECT@0x798820, MULTIEQUAL@0x798824 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x798824 | MULTIEQUAL@0x798850 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x798850 | INDIRECT@0x798860 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7988b0 | INDIRECT@0x7988e8, MULTIEQUAL@0x7988f0, MULTIEQUAL@0x7988f0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7988f0 | MULTIEQUAL@0x798850, INDIRECT@0x79892c, MULTIEQUAL@0x798930 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x798930 | INDIRECT@0x798964, MULTIEQUAL@0x798968 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x798968 | INDIRECT@0x79899c, MULTIEQUAL@0x7989a0 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x7989a0 | CALL@0x7989d4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7986c0 | PTRSUB@0x7986d0, PTRSUB@0x7986d0, PTRSUB@0x7986d4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x798ab0 | PTRSUB@0x798ac4, PTRSUB@0x798ac4, PTRSUB@0x798ac8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x798618 | PTRSUB@0x798628, PTRSUB@0x798628, PTRSUB@0x79862c |
| pCVar3 | (unique, 0x3b500, 8) | 0x798668 | PTRSUB@0x798678, PTRSUB@0x798678, PTRSUB@0x79867c |
| lVar8 | (register, 0x40a0, 8) | 0x798850 | INT_ADD@0x798850, INT_ADD@0x798854, INT_ADD@0x798858, INT_ADD@0x798864, INT_ADD@0x79886... |
| lVar8 | (register, 0x40a0, 8) | 0x7989f8 | PTRADD@0x798a38, INT_ADD@0x798a48, INT_ADD@0x798a4c, INT_ADD@0x798a60, INT_ADD@0x798a70... |
| pRVar10 | (register, 0x40b0, 8) | 0x798850 | LOAD@0x7988c4, PTRADD@0x7988d0, PTRADD@0x7988d0, PTRADD@0x7988fc |
| lVar9 | (register, 0x40a8, 8) | 0x798850 | PTRADD@0x798874, PTRADD@0x7988b4, INT_ADD@0x7988f4 |
| lVar9 | (register, 0x40a8, 8) | 0x7989f8 | PTRADD@0x7989fc, PTRADD@0x798a0c, PTRADD@0x798a6c, PTRADD@0x798a88, INT_ADD@0x798aec, P... |
| fVar12 | (register, 0x5060, 4) | 0x798768 | FLOAT_LESS@0x798768, CALL@0x7987a4 |

### SSA Def-Use Graph

Nodes: 399 | Edges: 1118

## Decompiler AST

Nodes: 3070 | Edges: 3069

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79859c | — |
| block_1 | BlockNode | B1 | 0x798610 | — |
| block_2 | BlockNode | B2 | 0x798618 | — |
| block_3 | BlockNode | B3 | 0x798618 | — |
| block_4 | BlockNode | B4 | 0x79863c | — |
| block_5 | BlockNode | B5 | 0x798660 | — |
| block_6 | BlockNode | B6 | 0x798668 | — |
| block_7 | BlockNode | B7 | 0x798668 | — |
| block_8 | BlockNode | B8 | 0x79868c | — |
| block_9 | BlockNode | B9 | 0x7986b8 | — |
| block_10 | BlockNode | B10 | 0x7986c0 | — |
| block_11 | BlockNode | B11 | 0x7986c0 | — |
| block_12 | BlockNode | B12 | 0x7986e4 | — |
| block_13 | BlockNode | B13 | 0x798710 | — |
| block_14 | BlockNode | B14 | 0x798730 | — |
| block_15 | BlockNode | B15 | 0x798740 | — |
| block_16 | BlockNode | B16 | 0x798768 | — |
| block_17 | BlockNode | B17 | 0x798770 | — |
| block_18 | BlockNode | B18 | 0x7987a8 | — |
| block_19 | BlockNode | B19 | 0x7987b4 | — |
| block_20 | BlockNode | B20 | 0x7987e4 | — |
| block_21 | BlockNode | B21 | 0x7987f0 | — |
| block_22 | BlockNode | B22 | 0x798824 | — |
| block_23 | BlockNode | B23 | 0x798850 | — |
| block_24 | BlockNode | B24 | 0x79887c | — |
| block_25 | BlockNode | B25 | 0x7988b0 | — |
| block_26 | BlockNode | B26 | 0x7988c4 | — |
| block_27 | BlockNode | B27 | 0x7988d0 | — |
| block_28 | BlockNode | B28 | 0x7988f0 | — |
| block_29 | BlockNode | B29 | 0x798904 | — |
| block_30 | BlockNode | B30 | 0x798910 | — |
| block_31 | BlockNode | B31 | 0x798930 | — |
| block_32 | BlockNode | B32 | 0x79893c | — |
| block_33 | BlockNode | B33 | 0x798968 | — |
| block_34 | BlockNode | B34 | 0x798974 | — |
| block_35 | BlockNode | B35 | 0x7989a0 | — |
| block_36 | BlockNode | B36 | 0x7989ac | — |
| block_37 | BlockNode | B37 | 0x7989d8 | — |
| block_38 | BlockNode | B38 | 0x7989f8 | — |
| block_39 | BlockNode | B39 | 0x798a0c | — |
| block_40 | BlockNode | B40 | 0x798a14 | — |
| block_41 | BlockNode | B41 | 0x798a24 | — |
| block_42 | BlockNode | B42 | 0x798a2c | — |
| block_43 | BlockNode | B43 | 0x798a5c | — |
| block_44 | BlockNode | B44 | 0x798a6c | — |
| block_45 | BlockNode | B45 | 0x798ab0 | — |
| block_46 | BlockNode | B46 | 0x798ab0 | — |
| block_47 | BlockNode | B47 | 0x798aec | — |
| block_48 | BlockNode | B48 | 0x798b00 | — |
| stmt_0 | StmtNode | load | 0x7985cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7985cc | 1 |
| expr_3 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7985cc | 2 |
| expr_5 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7985cc | 3 |
| expr_7 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7985cc | 4 |
| expr_9 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7985cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7985cc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7985d4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7985d4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7985d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7985d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7985d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7985d4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7985d8 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7985dc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7985dc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7985dc | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7985dc | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7985e0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7985e0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7985e4 | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7985e8 | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7985ec | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7985f0 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7985f4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7985f8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7985f8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff04, 4) (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7985fc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | load | 0x798600 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x798600 | 29 |
| expr_59 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x798600 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x9f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x798604 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x798608 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x79860c | 33 |
| expr_67 | ExprNode | None (ram, 0x79863c, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x798610 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x798614 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x798618 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x798618 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000193c, 8), (unique, 0x10001944, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x798618 | 38 |
| expr_77 | ExprNode | (unique, 0x1000193c, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x798618 | 39 |
| expr_79 | ExprNode | (unique, 0x10001944, 8) (unique, 0x1000195c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x798618 | 40 |
| expr_81 | ExprNode | (unique, 0x1000195c, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x79861c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100018a4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79861c | 42 |
| expr_85 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79861c | 43 |
| expr_87 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79861c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ac, 8), (const, 0x940, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79861c | 45 |
| expr_91 | ExprNode | (unique, 0x100014ac, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79861c | 46 |
| expr_93 | ExprNode | (unique, 0x100018a4, 8) (unique, 0x100014ac, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x798620 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x798620 | 48 |
| expr_97 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x798620 | 49 |
| expr_99 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002cc, 8), (const, 0x940, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x798620 | 50 |
| expr_101 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x798620 | 51 |
| expr_103 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x798620 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x798624 | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x798624 | 54 |
| expr_109 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x798624 | 55 |
| expr_111 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000314, 8), (const, 0x940, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x798624 | 56 |
| expr_113 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x798624 | 57 |
| expr_115 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x798624 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000344, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x798628 | 59 |
| expr_119 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100018ac, 8) | — | — |
| stmt_120 | StmtNode | load | 0x798628 | 60 |
| expr_121 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x798628 | 61 |
| expr_123 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x798628 | 62 |
| expr_125 | ExprNode | (unique, 0x10000364, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x798628 | 63 |
| expr_127 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x798628 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000374, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x798628 | 65 |
| expr_131 | ExprNode | (unique, 0x100014b4, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x798628 | 66 |
| expr_133 | ExprNode | (unique, 0x100018ac, 8) (unique, 0x100014b4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x79862c | 67 |
| expr_135 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x79862c | 68 |
| expr_137 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79862c | 69 |
| expr_139 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79862c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039c, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x798630 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x798634 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x798638 | 73 |
| expr_147 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x79863c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffed0, 4) (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x79863c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffed4, 4) (register, 0x50c0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79863c | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x79863c | 77 |
| expr_155 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x79863c | 78 |
| expr_157 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x798640 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffed8, 4) (register, 0x50e0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x798644 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff0c, 4) (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x798644 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff10, 4) (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x798648 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff14, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | load | 0x79864c | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79864c | 84 |
| expr_169 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79864c | 85 |
| expr_171 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003b4, 8), (const, 0x9f0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79864c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x798650 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x798654 | 88 |
| expr_177 | ExprNode | (register, 0x50e0, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x798658 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x79865c | 90 |
| expr_181 | ExprNode | None (ram, 0x79868c, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x798660 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x798664 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x798668 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x798668 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000192c, 8), (unique, 0x10001934, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x798668 | 95 |
| expr_191 | ExprNode | (unique, 0x1000192c, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x798668 | 96 |
| expr_193 | ExprNode | (unique, 0x10001934, 8) (unique, 0x10001964, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x798668 | 97 |
| expr_195 | ExprNode | (unique, 0x10001964, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x79866c | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100018b4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79866c | 99 |
| expr_199 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79866c | 100 |
| expr_201 | ExprNode | (unique, 0x100003f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x79866c | 101 |
| expr_203 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003e4, 8), (const, 0x940, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79866c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fc, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x79866c | 103 |
| expr_207 | ExprNode | (unique, 0x100014bc, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x79866c | 104 |
| expr_209 | ExprNode | (unique, 0x100018b4, 8) (unique, 0x100014bc, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x798670 | 105 |
| expr_211 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x798670 | 106 |
| expr_213 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x798670 | 107 |
| expr_215 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000414, 8), (const, 0x940, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x798670 | 108 |
| expr_217 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000424, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_218 | StmtNode | assignment | 0x798670 | 109 |
| expr_219 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x798670 | 110 |
| expr_221 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x798670 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x798674 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x798674 | 113 |
| expr_227 | ExprNode | (unique, 0x10000464, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x798674 | 114 |
| expr_229 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000464, 8), (const, 0x940, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x798674 | 115 |
| expr_231 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000474, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_232 | StmtNode | assignment | 0x798674 | 116 |
| expr_233 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x798674 | 117 |
| expr_235 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1000048c, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x798674 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049c, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x798678 | 119 |
| expr_239 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100018bc, 8) | — | — |
| stmt_240 | StmtNode | load | 0x798678 | 120 |
| expr_241 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x798678 | 121 |
| expr_243 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x798678 | 122 |
| expr_245 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x798678 | 123 |
| expr_247 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004bc, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x798678 | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004cc, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x798678 | 125 |
| expr_251 | ExprNode | (unique, 0x100014c4, 8) (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x798678 | 126 |
| expr_253 | ExprNode | (unique, 0x100018bc, 8) (unique, 0x100014c4, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x79867c | 127 |
| expr_255 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79867c | 128 |
| expr_257 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79867c | 129 |
| expr_259 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79867c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f4, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x798680 | 131 |
| expr_263 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x798684 | 132 |
| expr_265 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x798688 | 133 |
| expr_267 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79868c | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffedc, 4) (register, 0x50a0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79868c | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffee0, 4) (register, 0x50c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79868c | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79868c | 137 |
| expr_275 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x79868c | 138 |
| expr_277 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x798690 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffee4, 4) (register, 0x50e0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x798694 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff18, 4) (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x798694 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff1c, 4) (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x798698 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | load | 0x79869c | 143 |
| expr_287 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x79869c | 144 |
| expr_289 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x79869c | 145 |
| expr_291 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000050c, 8), (const, 0x9f0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79869c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7986a0 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7986a4 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7986a8 | 149 |
| expr_299 | ExprNode | (register, 0x50e0, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7986ac | 150 |
| expr_301 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7986b0 | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7986b4 | 152 |
| expr_305 | ExprNode | None (ram, 0x7986e4, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7986b8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7986bc | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7986c0 | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7986c0 | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000191c, 8), (unique, 0x10001924, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7986c0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000191c, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7986c0 | 158 |
| expr_317 | ExprNode | (unique, 0x10001924, 8) (unique, 0x1000196c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7986c0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000196c, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7986c4 | 160 |
| expr_321 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100018c4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7986c4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7986c4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000054c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7986c4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000053c, 8), (const, 0x940, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7986c4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x2c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7986c4 | 165 |
| expr_331 | ExprNode | (unique, 0x100014cc, 8) (unique, 0x1000054c, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7986c4 | 166 |
| expr_333 | ExprNode | (unique, 0x100018c4, 8) (unique, 0x100014cc, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7986c8 | 167 |
| expr_335 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7986c8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7986c8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000056c, 8), (const, 0x940, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7986c8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_342 | StmtNode | assignment | 0x7986c8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7986c8 | 172 |
| expr_345 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7986c8 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a4, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7986cc | 174 |
| expr_349 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7986cc | 175 |
| expr_351 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7986cc | 176 |
| expr_353 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005bc, 8), (const, 0x940, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7986cc | 177 |
| expr_355 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_356 | StmtNode | assignment | 0x7986cc | 178 |
| expr_357 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7986cc | 179 |
| expr_359 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005e4, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7986cc | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f4, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7986d0 | 181 |
| expr_363 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100018cc, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7986d0 | 182 |
| expr_365 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7986d0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7986d0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000614, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7986d0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000624, 8) (unique, 0x10000614, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7986d0 | 186 |
| expr_373 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000624, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7986d0 | 187 |
| expr_375 | ExprNode | (unique, 0x100014d4, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7986d0 | 188 |
| expr_377 | ExprNode | (unique, 0x100018cc, 8) (unique, 0x100014d4, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7986d4 | 189 |
| expr_379 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7986d4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7986d4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x1000063c, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7986d4 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000064c, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7986d8 | 193 |
| expr_387 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7986dc | 194 |
| expr_389 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7986e0 | 195 |
| expr_391 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7986e4 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffee8, 4) (register, 0x50a0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7986e4 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffeec, 4) (register, 0x50c0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7986e4 | 198 |
| expr_397 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7986e4 | 199 |
| expr_399 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7986e4 | 200 |
| expr_401 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7986e8 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffef0, 4) (register, 0x50e0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x7986ec | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7986ec | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7986f0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff2c, 4) (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7986f4 | 205 |
| expr_411 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7986f8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x50a0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7986f8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | load | 0x7986fc | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7986fc | 209 |
| expr_419 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7986fc | 210 |
| expr_421 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x1000066c, 8), (const, 0x9f0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7986fc | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x798700 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x798704 | 213 |
| expr_427 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x798708 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x79870c | 215 |
| expr_431 | ExprNode | None (ram, 0x798730, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | load | 0x798710 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100018d4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x798710 | 217 |
| expr_435 | ExprNode | (unique, 0x10000694, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x798710 | 218 |
| expr_437 | ExprNode | (unique, 0x100006a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x798710 | 219 |
| expr_439 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x10000694, 8), (const, 0x940, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x798710 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ac, 8), (const, 0x3, 8), (const, 0x2c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x798710 | 221 |
| expr_443 | ExprNode | (unique, 0x100014dc, 8) (unique, 0x100006a4, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x798710 | 222 |
| expr_445 | ExprNode | (unique, 0x100018d4, 8) (unique, 0x100014dc, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x798714 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x798714 | 224 |
| expr_449 | ExprNode | (unique, 0x100006c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7985cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7985cc | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7985cc | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7985cc | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7985cc | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7985cc | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7985cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7985d4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7985d4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7985d4 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7985d4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7985d4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7985d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7985d8 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7985dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x7985dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7985dc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x7985dc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 18 | 0x7985e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7985e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 20 | 0x7985e4 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x7985e8 | (register, 0x50e0, 4) = copy((const, 0x0, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x7985ec | (register, 0x5080, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x7985f0 | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x7985f4 | (register, 0x5000, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 25 | 0x7985f8 | (stack, 0xffffffffffffff00, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5080, 4) | inferred |
| 26 | 0x7985f8 | (stack, 0xffffffffffffff04, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5040, 4) | inferred |
| 27 | 0x7985fc | (stack, 0xffffffffffffff08, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x798600 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x798600 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x798600 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x9f0, 8) | inferred |
| 31 | 0x798604 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x798608 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 33 | 0x79860c | if ((register, 0x100, 1)) goto (ram, 0x79863c, 1) |  | (ram, 0x79863c, 1), (register, 0x100, 1) | inferred |
| 34 | 0x798610 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 35 | 0x798614 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x798618 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x798618 | (unique, 0x3b500, 8) = phi((unique, 0x1000193c, 8), (unique, 0x10001944, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000193c, 8), (unique, 0x10001944, 8) | inferred |
| 38 | 0x798618 | (unique, 0x1000193c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000193c, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x798618 | (unique, 0x10001944, 8) = copy((unique, 0x1000195c, 8)) | (unique, 0x10001944, 8) | (unique, 0x1000195c, 8) | inferred |
| 40 | 0x798618 | (unique, 0x1000195c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000195c, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x79861c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100018a4, 8) | exact |
| 42 | 0x79861c | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x79861c | (unique, 0x100002bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x79861c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ac, 8), (const, 0x940, 8) | inferred |
| 45 | 0x79861c | (unique, 0x100014ac, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100014ac, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79861c | (unique, 0x100018a4, 8) = ptrsub((unique, 0x100014ac, 8), (const, 0x0, 8)) | (unique, 0x100018a4, 8) | (unique, 0x100014ac, 8), (const, 0x0, 8) | inferred |
| 47 | 0x798620 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x798620 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x798620 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x940, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002cc, 8), (const, 0x940, 8) | inferred |
| 50 | 0x798620 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 51 | 0x798620 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 52 | 0x798620 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | inferred |
| 53 | 0x798624 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x798624 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x798624 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x940, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000314, 8), (const, 0x940, 8) | inferred |
| 56 | 0x798624 | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 57 | 0x798624 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 58 | 0x798624 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000344, 8), (const, 0x8, 8) | inferred |
| 59 | 0x798628 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100018ac, 8) | exact |
| 60 | 0x798628 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x798628 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x798628 | (unique, 0x10000364, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x798628 | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 64 | 0x798628 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000374, 8), (const, 0x4, 8) | inferred |
| 65 | 0x798628 | (unique, 0x100014b4, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x100014b4, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x798628 | (unique, 0x100018ac, 8) = ptrsub((unique, 0x100014b4, 8), (const, 0x0, 8)) | (unique, 0x100018ac, 8) | (unique, 0x100014b4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x79862c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x79862c | (unique, 0x1000038c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x79862c | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x79862c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8), (const, 0x8, 8) | inferred |
| 71 | 0x798630 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 72 | 0x798634 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 73 | 0x798638 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 74 | 0x79863c | (stack, 0xfffffffffffffed0, 4) = copy((register, 0x5060, 4)) | (stack, 0xfffffffffffffed0, 4) | (register, 0x5060, 4) | inferred |
| 75 | 0x79863c | (stack, 0xfffffffffffffed4, 4) = copy((register, 0x50c0, 4)) | (stack, 0xfffffffffffffed4, 4) | (register, 0x50c0, 4) | inferred |
| 76 | 0x79863c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x79863c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 78 | 0x79863c | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 79 | 0x798640 | (stack, 0xfffffffffffffed8, 4) = copy((register, 0x50e0, 4)) | (stack, 0xfffffffffffffed8, 4) | (register, 0x50e0, 4) | inferred |
| 80 | 0x798644 | (stack, 0xffffffffffffff0c, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5080, 4) | inferred |
| 81 | 0x798644 | (stack, 0xffffffffffffff10, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5040, 4) | inferred |
| 82 | 0x798648 | (stack, 0xffffffffffffff14, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x79864c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x79864c | (unique, 0x100003b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x79864c | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x9f0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100003b4, 8), (const, 0x9f0, 8) | inferred |
| 86 | 0x79864c | (unique, 0xc000, 8) = ptradd((unique, 0x100003c4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 87 | 0x798650 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x798654 | (register, 0x50e0, 4) = copy((const, 0x0, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x798658 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 90 | 0x79865c | if ((register, 0x100, 1)) goto (ram, 0x79868c, 1) |  | (ram, 0x79868c, 1), (register, 0x100, 1) | inferred |
| 91 | 0x798660 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 92 | 0x798664 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x798668 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x798668 | (unique, 0x3b500, 8) = phi((unique, 0x1000192c, 8), (unique, 0x10001934, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000192c, 8), (unique, 0x10001934, 8) | inferred |
| 95 | 0x798668 | (unique, 0x1000192c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000192c, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x798668 | (unique, 0x10001934, 8) = copy((unique, 0x10001964, 8)) | (unique, 0x10001934, 8) | (unique, 0x10001964, 8) | inferred |
| 97 | 0x798668 | (unique, 0x10001964, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001964, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x79866c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100018b4, 8) | exact |
| 99 | 0x79866c | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x79866c | (unique, 0x100003f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x79866c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x940, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003e4, 8), (const, 0x940, 8) | inferred |
| 102 | 0x79866c | (unique, 0xc000, 8) = ptradd((unique, 0x100003fc, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fc, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 103 | 0x79866c | (unique, 0x100014bc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x100014bc, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 104 | 0x79866c | (unique, 0x100018b4, 8) = ptrsub((unique, 0x100014bc, 8), (const, 0x0, 8)) | (unique, 0x100018b4, 8) | (unique, 0x100014bc, 8), (const, 0x0, 8) | inferred |
| 105 | 0x798670 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x798670 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x798670 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x940, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000414, 8), (const, 0x940, 8) | inferred |
| 108 | 0x798670 | (unique, 0x10000434, 8) = ptradd((unique, 0x10000424, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000424, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 109 | 0x798670 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 110 | 0x798670 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 111 | 0x798670 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | inferred |
| 112 | 0x798674 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x798674 | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x798674 | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x940, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000464, 8), (const, 0x940, 8) | inferred |
| 115 | 0x798674 | (unique, 0x10000484, 8) = ptradd((unique, 0x10000474, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000474, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 116 | 0x798674 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 117 | 0x798674 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 118 | 0x798674 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049c, 8), (const, 0x8, 8) | inferred |
| 119 | 0x798678 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100018bc, 8) | exact |
| 120 | 0x798678 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x798678 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x798678 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x798678 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 124 | 0x798678 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004cc, 8), (const, 0x4, 8) | inferred |
| 125 | 0x798678 | (unique, 0x100014c4, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100014c4, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 126 | 0x798678 | (unique, 0x100018bc, 8) = ptrsub((unique, 0x100014c4, 8), (const, 0x0, 8)) | (unique, 0x100018bc, 8) | (unique, 0x100014c4, 8), (const, 0x0, 8) | inferred |
| 127 | 0x79867c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x79867c | (unique, 0x100004e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x79867c | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 130 | 0x79867c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f4, 8), (const, 0x8, 8) | inferred |
| 131 | 0x798680 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 132 | 0x798684 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 133 | 0x798688 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 134 | 0x79868c | (stack, 0xfffffffffffffedc, 4) = copy((register, 0x50a0, 4)) | (stack, 0xfffffffffffffedc, 4) | (register, 0x50a0, 4) | inferred |
| 135 | 0x79868c | (stack, 0xfffffffffffffee0, 4) = copy((register, 0x50c0, 4)) | (stack, 0xfffffffffffffee0, 4) | (register, 0x50c0, 4) | inferred |
| 136 | 0x79868c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 137 | 0x79868c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 138 | 0x79868c | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 139 | 0x798690 | (stack, 0xfffffffffffffee4, 4) = copy((register, 0x50e0, 4)) | (stack, 0xfffffffffffffee4, 4) | (register, 0x50e0, 4) | inferred |
| 140 | 0x798694 | (stack, 0xffffffffffffff18, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5080, 4) | inferred |
| 141 | 0x798694 | (stack, 0xffffffffffffff1c, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff1c, 4) | (register, 0x5040, 4) | inferred |
| 142 | 0x798698 | (stack, 0xffffffffffffff20, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x79869c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x79869c | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x79869c | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x9f0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000050c, 8), (const, 0x9f0, 8) | inferred |
| 146 | 0x79869c | (unique, 0xc000, 8) = ptradd((unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 147 | 0x7986a0 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x7986a4 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x7986a8 | (register, 0x50e0, 4) = copy((const, 0x0, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x7986ac | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 151 | 0x7986b0 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x7986b4 | if ((register, 0x100, 1)) goto (ram, 0x7986e4, 1) |  | (ram, 0x7986e4, 1), (register, 0x100, 1) | inferred |
| 153 | 0x7986b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 154 | 0x7986bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7986c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x7986c0 | (unique, 0x3b500, 8) = phi((unique, 0x1000191c, 8), (unique, 0x10001924, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000191c, 8), (unique, 0x10001924, 8) | inferred |
| 157 | 0x7986c0 | (unique, 0x1000191c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000191c, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x7986c0 | (unique, 0x10001924, 8) = copy((unique, 0x1000196c, 8)) | (unique, 0x10001924, 8) | (unique, 0x1000196c, 8) | inferred |
| 159 | 0x7986c0 | (unique, 0x1000196c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000196c, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x7986c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100018c4, 8) | exact |
| 161 | 0x7986c4 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7986c4 | (unique, 0x1000054c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7986c4 | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x940, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000053c, 8), (const, 0x940, 8) | inferred |
| 164 | 0x7986c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000554, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 165 | 0x7986c4 | (unique, 0x100014cc, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 8)) | (unique, 0x100014cc, 8) | (unique, 0x1000054c, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7986c4 | (unique, 0x100018c4, 8) = ptrsub((unique, 0x100014cc, 8), (const, 0x0, 8)) | (unique, 0x100018c4, 8) | (unique, 0x100014cc, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7986c8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x7986c8 | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7986c8 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x940, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000056c, 8), (const, 0x940, 8) | inferred |
| 170 | 0x7986c8 | (unique, 0x1000058c, 8) = ptradd((unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x1000058c, 8) | (unique, 0x1000057c, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x7986c8 | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7986c8 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7986c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a4, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7986cc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7986cc | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7986cc | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x940, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100005bc, 8), (const, 0x940, 8) | inferred |
| 177 | 0x7986cc | (unique, 0x100005dc, 8) = ptradd((unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005cc, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x7986cc | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7986cc | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7986cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f4, 8), (const, 0x8, 8) | inferred |
| 181 | 0x7986d0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100018cc, 8) | exact |
| 182 | 0x7986d0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x7986d0 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7986d0 | (unique, 0x10000614, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7986d0 | (unique, 0x10000624, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7986d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000624, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7986d0 | (unique, 0x100014d4, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x100014d4, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7986d0 | (unique, 0x100018cc, 8) = ptrsub((unique, 0x100014d4, 8), (const, 0x0, 8)) | (unique, 0x100018cc, 8) | (unique, 0x100014d4, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7986d4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x7986d4 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7986d4 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7986d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064c, 8), (const, 0x8, 8) | inferred |
| 193 | 0x7986d8 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 194 | 0x7986dc | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 195 | 0x7986e0 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 196 | 0x7986e4 | (stack, 0xfffffffffffffee8, 4) = copy((register, 0x50a0, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x50a0, 4) | inferred |
| 197 | 0x7986e4 | (stack, 0xfffffffffffffeec, 4) = copy((register, 0x50c0, 4)) | (stack, 0xfffffffffffffeec, 4) | (register, 0x50c0, 4) | inferred |
| 198 | 0x7986e4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 199 | 0x7986e4 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 200 | 0x7986e4 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 201 | 0x7986e8 | (stack, 0xfffffffffffffef0, 4) = copy((register, 0x50e0, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x50e0, 4) | inferred |
| 202 | 0x7986ec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x7986ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 204 | 0x7986f0 | (stack, 0xffffffffffffff2c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x7986f4 | (register, 0x50a0, 4) = float_neg((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 206 | 0x7986f8 | (stack, 0xffffffffffffff24, 4) = copy((register, 0x50a0, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x50a0, 4) | inferred |
| 207 | 0x7986f8 | (stack, 0xffffffffffffff28, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4) | inferred |
| 208 | 0x7986fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x7986fc | (unique, 0x1000066c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7986fc | (unique, 0x1000067c, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x9f0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x1000066c, 8), (const, 0x9f0, 8) | inferred |
| 211 | 0x7986fc | (unique, 0xc000, 8) = ptradd((unique, 0x1000067c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 212 | 0x798700 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x798704 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 214 | 0x798708 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x79870c | if ((register, 0x100, 1)) goto (ram, 0x798730, 1) |  | (ram, 0x798730, 1), (register, 0x100, 1) | inferred |
| 216 | 0x798710 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100018d4, 8) | exact |
| 217 | 0x798710 | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x798710 | (unique, 0x100006a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x798710 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x940, 8)) | (unique, 0x100006ac, 8) | (unique, 0x10000694, 8), (const, 0x940, 8) | inferred |
| 220 | 0x798710 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ac, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ac, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 221 | 0x798710 | (unique, 0x100014dc, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x0, 8)) | (unique, 0x100014dc, 8) | (unique, 0x100006a4, 8), (const, 0x0, 8) | inferred |
| 222 | 0x798710 | (unique, 0x100018d4, 8) = ptrsub((unique, 0x100014dc, 8), (const, 0x0, 8)) | (unique, 0x100018d4, 8) | (unique, 0x100014dc, 8), (const, 0x0, 8) | inferred |
| 223 | 0x798714 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x798714 | (unique, 0x100006c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x798714 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x940, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100006c4, 8), (const, 0x940, 8) | inferred |
| 226 | 0x798714 | (unique, 0x100006e4, 8) = ptradd((unique, 0x100006d4, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100006d4, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 227 | 0x798714 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 228 | 0x798714 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 229 | 0x798714 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fc, 8), (const, 0x4, 8) | inferred |
| 230 | 0x798718 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 231 | 0x798718 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x798718 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 233 | 0x798718 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 234 | 0x79871c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x79871c | (unique, 0x10000724, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x79871c | (unique, 0x10000734, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x940, 8)) | (unique, 0x10000734, 8) | (unique, 0x10000724, 8), (const, 0x940, 8) | inferred |
| 237 | 0x79871c | (unique, 0x10000744, 8) = ptradd((unique, 0x10000734, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x10000744, 8) | (unique, 0x10000734, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 238 | 0x79871c | (unique, 0x1000074c, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000744, 8), (const, 0x0, 8) | inferred |
| 239 | 0x79871c | (unique, 0x1000075c, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79871c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075c, 8), (const, 0x8, 8) | inferred |
| 241 | 0x798720 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x798720 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 243 | 0x798724 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 244 | 0x798728 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 245 | 0x79872c | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 246 | 0x798730 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x798730 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x798730 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 249 | 0x798730 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 250 | 0x798734 | (stack, 0xfffffffffffffef4, 4) = copy((register, 0x5080, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5080, 4) | inferred |
| 251 | 0x798734 | (stack, 0xfffffffffffffef8, 4) = copy((register, 0x5040, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5040, 4) | inferred |
| 252 | 0x798738 | (stack, 0xfffffffffffffefc, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5000, 4) | inferred |
| 253 | 0x79873c | if ((register, 0x100, 1)) goto (ram, 0x798768, 1) |  | (ram, 0x798768, 1), (register, 0x100, 1) | inferred |
| 254 | 0x798740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x798740 | (unique, 0x1000077c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x798740 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 257 | 0x798740 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078c, 8), (const, 0x4a8, 8) | inferred |
| 258 | 0x798744 | (unique, 0x100007a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x798744 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x940, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100007a4, 8), (const, 0x940, 8) | inferred |
| 260 | 0x798744 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b4, 8), (const, 0x10, 8) | inferred |
| 261 | 0x798748 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 262 | 0x79874c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 263 | 0x798750 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x798750 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | inferred |
| 265 | 0x798754 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x798754 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 267 | 0x798758 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 268 | 0x798760 | (ram, 0x31f670, 8)((unique, 0x10001974, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (register, 0x4020, 8)) |  | (ram, 0x31f670, 8), (unique, 0x10001974, 8), (register, 0x5000, 4),... | inferred |
| 269 | 0x798760 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x278, 4) | inferred |
| 270 | 0x798760 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x278, 4) | inferred |
| 271 | 0x798760 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x278, 4) | inferred |
| 272 | 0x798760 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x278, 4) | inferred |
| 273 | 0x798760 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x278, 4) | inferred |
| 274 | 0x798760 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x278, 4) | inferred |
| 275 | 0x798760 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x278, 4) | inferred |
| 276 | 0x798760 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x278, 4) | inferred |
| 277 | 0x798760 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x278, 4) | inferred |
| 278 | 0x798760 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x278, 4) | inferred |
| 279 | 0x798760 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x278, 4) | inferred |
| 280 | 0x798760 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x278, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x278, 4) | inferred |
| 281 | 0x798760 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x278, 4) | inferred |
| 282 | 0x798760 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x278, 4) | inferred |
| 283 | 0x798760 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x278, 4) | inferred |
| 284 | 0x798760 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x278, 4) | inferred |
| 285 | 0x798760 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x278, 4) | inferred |
| 286 | 0x798760 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x278, 4) | inferred |
| 287 | 0x798760 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x278, 4) | inferred |
| 288 | 0x798760 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x278, 4) | inferred |
| 289 | 0x798760 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x278, 4) | inferred |
| 290 | 0x798760 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x278, 4) | inferred |
| 291 | 0x798760 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x278, 4) | inferred |
| 292 | 0x798760 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x278, 4) | inferred |
| 293 | 0x798760 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x278, 4) | inferred |
| 294 | 0x798760 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x278, 4) | inferred |
| 295 | 0x798760 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x278, 4) | inferred |
| 296 | 0x798760 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x278, 4) | inferred |
| 297 | 0x798760 | (unique, 0x10001974, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001974, 8) | (register, 0x4000, 8) | inferred |
| 298 | 0x798764 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x798764 | (unique, 0x100007f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x798764 | (unique, 0x10000804, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x9f0, 8)) | (unique, 0x10000804, 8) | (unique, 0x100007f4, 8), (const, 0x9f0, 8) | inferred |
| 301 | 0x798764 | (unique, 0xc000, 8) = ptradd((unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000804, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 302 | 0x798768 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 303 | 0x798768 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 304 | 0x798768 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 305 | 0x798768 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 306 | 0x798768 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 307 | 0x798768 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 308 | 0x798768 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 309 | 0x798768 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 310 | 0x798768 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 311 | 0x798768 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 312 | 0x798768 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 313 | 0x798768 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 314 | 0x798768 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 315 | 0x798768 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 316 | 0x798768 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 317 | 0x798768 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 318 | 0x798768 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 319 | 0x798768 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 320 | 0x798768 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 321 | 0x798768 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 322 | 0x798768 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 323 | 0x798768 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 324 | 0x798768 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 325 | 0x798768 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 326 | 0x798768 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 327 | 0x798768 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 328 | 0x798768 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 329 | 0x798768 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 330 | 0x798768 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 331 | 0x798768 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 332 | 0x79876c | if ((register, 0x100, 1)) goto (ram, 0x7987a8, 1) |  | (ram, 0x7987a8, 1), (register, 0x100, 1) | inferred |
| 333 | 0x798770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x798770 | (unique, 0x1000081c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x798770 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (unique, 0x1000081c, 8), (const, 0x0, 8) | inferred |
| 336 | 0x798770 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082c, 8), (const, 0x4a8, 8) | inferred |
| 337 | 0x798780 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x798780 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | inferred |
| 339 | 0x798784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x798784 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 341 | 0x798788 | (unique, 0x10000854, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x798788 | (unique, 0x10000864, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x940, 8)) | (unique, 0x10000864, 8) | (unique, 0x10000854, 8), (const, 0x940, 8) | inferred |
| 343 | 0x798788 | (unique, 0x10000874, 8) = ptradd((unique, 0x10000864, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000874, 8) | (unique, 0x10000864, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 344 | 0x798788 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000874, 8), (const, 0x10, 8) | inferred |
| 345 | 0x79878c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 346 | 0x798790 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 347 | 0x798794 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 348 | 0x798798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 349 | 0x7987a4 | (ram, 0x31f670, 8)((unique, 0x1000197c, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5060, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f670, 8), (unique, 0x1000197c, 8), (register, 0x5000, 4),... | inferred |
| 350 | 0x7987a4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2d0, 4) | inferred |
| 351 | 0x7987a4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x2d0, 4) | inferred |
| 352 | 0x7987a4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2d0, 4) | inferred |
| 353 | 0x7987a4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x2d0, 4) | inferred |
| 354 | 0x7987a4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2d0, 4) | inferred |
| 355 | 0x7987a4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x2d0, 4) | inferred |
| 356 | 0x7987a4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2d0, 4) | inferred |
| 357 | 0x7987a4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x2d0, 4) | inferred |
| 358 | 0x7987a4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2d0, 4) | inferred |
| 359 | 0x7987a4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2d0, 4) | inferred |
| 360 | 0x7987a4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2d0, 4) | inferred |
| 361 | 0x7987a4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x2d0, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x2d0, 4) | inferred |
| 362 | 0x7987a4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2d0, 4) | inferred |
| 363 | 0x7987a4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2d0, 4) | inferred |
| 364 | 0x7987a4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2d0, 4) | inferred |
| 365 | 0x7987a4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x2d0, 4) | inferred |
| 366 | 0x7987a4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2d0, 4) | inferred |
| 367 | 0x7987a4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x2d0, 4) | inferred |
| 368 | 0x7987a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2d0, 4) | inferred |
| 369 | 0x7987a4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x2d0, 4) | inferred |
| 370 | 0x7987a4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2d0, 4) | inferred |
| 371 | 0x7987a4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2d0, 4) | inferred |
| 372 | 0x7987a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2d0, 4) | inferred |
| 373 | 0x7987a4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x2d0, 4) | inferred |
| 374 | 0x7987a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2d0, 4) | inferred |
| 375 | 0x7987a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2d0, 4) | inferred |
| 376 | 0x7987a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2d0, 4) | inferred |
| 377 | 0x7987a4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2d0, 4) | inferred |
| 378 | 0x7987a4 | (unique, 0x1000197c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000197c, 8) | (register, 0x4000, 8) | inferred |
| 379 | 0x7987a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x7987a8 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 381 | 0x7987a8 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 382 | 0x7987a8 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 383 | 0x7987a8 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 384 | 0x7987a8 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 385 | 0x7987a8 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 386 | 0x7987a8 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 387 | 0x7987a8 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 388 | 0x7987a8 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 389 | 0x7987a8 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 390 | 0x7987a8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 391 | 0x7987a8 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 392 | 0x7987a8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 393 | 0x7987a8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 394 | 0x7987a8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 395 | 0x7987a8 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 396 | 0x7987a8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 397 | 0x7987a8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 398 | 0x7987a8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 399 | 0x7987a8 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 400 | 0x7987a8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 401 | 0x7987a8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 402 | 0x7987a8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 403 | 0x7987a8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 404 | 0x7987a8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 405 | 0x7987a8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 406 | 0x7987a8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 407 | 0x7987a8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 408 | 0x7987a8 | (unique, 0x1000089c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000089c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7987a8 | (unique, 0x100008ac, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x9f0, 8)) | (unique, 0x100008ac, 8) | (unique, 0x1000089c, 8), (const, 0x9f0, 8) | inferred |
| 410 | 0x7987a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100008ac, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ac, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 411 | 0x7987ac | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 412 | 0x7987b0 | if ((register, 0x100, 1)) goto (ram, 0x7987e4, 1) |  | (ram, 0x7987e4, 1), (register, 0x100, 1) | inferred |
| 413 | 0x7987b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x7987b4 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7987b4 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100008c4, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7987b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d4, 8), (const, 0x4a8, 8) | inferred |
| 417 | 0x7987c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 418 | 0x7987c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x7987c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | inferred |
| 420 | 0x7987c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x7987c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 422 | 0x7987d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 423 | 0x7987d4 | (unique, 0x1000090c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000090c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7987d4 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x1000090c, 8), (const, 0x940, 8)) | (unique, 0x1000091c, 8) | (unique, 0x1000090c, 8), (const, 0x940, 8) | inferred |
| 425 | 0x7987d4 | (unique, 0x1000092c, 8) = ptradd((unique, 0x1000091c, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x1000092c, 8) | (unique, 0x1000091c, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 426 | 0x7987d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000092c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000092c, 8), (const, 0x10, 8) | inferred |
| 427 | 0x7987d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 428 | 0x7987e0 | (ram, 0x31f670, 8)((unique, 0x10001984, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31f670, 8), (unique, 0x10001984, 8), (register, 0x5000, 4),... | inferred |
| 429 | 0x7987e0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x320, 4) | inferred |
| 430 | 0x7987e0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x320, 4) | inferred |
| 431 | 0x7987e0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x320, 4) | inferred |
| 432 | 0x7987e0 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x320, 4) | inferred |
| 433 | 0x7987e0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x320, 4) | inferred |
| 434 | 0x7987e0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x320, 4) | inferred |
| 435 | 0x7987e0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x320, 4) | inferred |
| 436 | 0x7987e0 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x320, 4) | inferred |
| 437 | 0x7987e0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x320, 4) | inferred |
| 438 | 0x7987e0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x320, 4) | inferred |
| 439 | 0x7987e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x320, 4) | inferred |
| 440 | 0x7987e0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x320, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x320, 4) | inferred |
| 441 | 0x7987e0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x320, 4) | inferred |
| 442 | 0x7987e0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x320, 4) | inferred |
| 443 | 0x7987e0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x320, 4) | inferred |
| 444 | 0x7987e0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x320, 4) | inferred |
| 445 | 0x7987e0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x320, 4) | inferred |
| 446 | 0x7987e0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x320, 4) | inferred |
| 447 | 0x7987e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x320, 4) | inferred |
| 448 | 0x7987e0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x320, 4) | inferred |
| 449 | 0x7987e0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x320, 4) | inferred |
| 450 | 0x7987e0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x320, 4) | inferred |
| 451 | 0x7987e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x320, 4) | inferred |
| 452 | 0x7987e0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x320, 4) | inferred |
| 453 | 0x7987e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x320, 4) | inferred |
| 454 | 0x7987e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x320, 4) | inferred |
| 455 | 0x7987e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x320, 4) | inferred |
| 456 | 0x7987e0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x320, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x320, 4) | inferred |
| 457 | 0x7987e0 | (unique, 0x10001984, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001984, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x7987e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x7987e4 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 460 | 0x7987e4 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 461 | 0x7987e4 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 462 | 0x7987e4 | (stack, 0xfffffffffffffedc, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 463 | 0x7987e4 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 464 | 0x7987e4 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 465 | 0x7987e4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 466 | 0x7987e4 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 467 | 0x7987e4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 468 | 0x7987e4 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 469 | 0x7987e4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 470 | 0x7987e4 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 471 | 0x7987e4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 472 | 0x7987e4 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 473 | 0x7987e4 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 474 | 0x7987e4 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 475 | 0x7987e4 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 476 | 0x7987e4 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 477 | 0x7987e4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 478 | 0x7987e4 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 479 | 0x7987e4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 480 | 0x7987e4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 481 | 0x7987e4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 482 | 0x7987e4 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 483 | 0x7987e4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 484 | 0x7987e4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 485 | 0x7987e4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 486 | 0x7987e4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 487 | 0x7987e4 | (unique, 0x10000944, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7987e4 | (unique, 0x10000954, 8) = ptrsub((unique, 0x10000944, 8), (const, 0x9f0, 8)) | (unique, 0x10000954, 8) | (unique, 0x10000944, 8), (const, 0x9f0, 8) | inferred |
| 489 | 0x7987e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000954, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000954, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 490 | 0x7987e8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 491 | 0x7987ec | if ((register, 0x100, 1)) goto (ram, 0x798824, 1) |  | (ram, 0x798824, 1), (register, 0x100, 1) | inferred |
| 492 | 0x7987f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x7987f0 | (unique, 0x1000096c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x7987f0 | (unique, 0x1000097c, 8) = ptrsub((unique, 0x1000096c, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (unique, 0x1000096c, 8), (const, 0x0, 8) | inferred |
| 495 | 0x7987f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097c, 8), (const, 0x4a8, 8) | inferred |
| 496 | 0x798800 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 497 | 0x798800 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | inferred |
| 498 | 0x798804 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x798804 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x79859c\n0x79860c"]
    BB1["Block 1\n0x798610\n0x798618"]
    BB2["Block 2\n0x798618\n0x798618"]
    BB3["Block 3\n0x798618\n0x798638"]
    BB4["Block 4\n0x79863c\n0x79865c"]
    BB5["Block 5\n0x798660\n0x798668"]
    BB6["Block 6\n0x798668\n0x798668"]
    BB7["Block 7\n0x798668\n0x798688"]
    BB8["Block 8\n0x79868c\n0x7986b4"]
    BB9["Block 9\n0x7986b8\n0x7986c0"]
    BB10["Block 10\n0x7986c0\n0x7986c0"]
    BB11["Block 11\n0x7986c0\n0x7986e0"]
    BB12["Block 12\n0x7986e4\n0x79870c"]
    BB13["Block 13\n0x798710\n0x79872c"]
    BB14["Block 14\n0x798730\n0x79873c"]
    BB15["Block 15\n0x798740\n0x798764"]
    BB16["Block 16\n0x798768\n0x79876c"]
    BB17["Block 17\n0x798770\n0x7987a4"]
    BB18["Block 18\n0x7987a8\n0x7987b0"]
    BB19["Block 19\n0x7987b4\n0x7987e0"]
    BB20["Block 20\n0x7987e4\n0x7987ec"]
    BB21["Block 21\n0x7987f0\n0x798820"]
    BB22["Block 22\n0x798824\n0x79884c"]
    BB23["Block 23\n0x798850\n0x798878"]
    BB24["Block 24\n0x79887c\n0x7988ac"]
    BB25["Block 25\n0x7988b0\n0x7988c0"]
    BB26["Block 26\n0x7988c4\n0x7988cc"]
    BB27["Block 27\n0x7988d0\n0x7988ec"]
    BB28["Block 28\n0x7988f0\n0x798900"]
    BB29["Block 29\n0x798904\n0x79890c"]
    BB30["Block 30\n0x798910\n0x79892c"]
    BB31["Block 31\n0x798930\n0x798938"]
    BB32["Block 32\n0x79893c\n0x798964"]
    BB33["Block 33\n0x798968\n0x798970"]
    BB34["Block 34\n0x798974\n0x79899c"]
    BB35["Block 35\n0x7989a0\n0x7989a8"]
    BB36["Block 36\n0x7989ac\n0x7989d4"]
    BB37["Block 37\n0x7989d8\n0x7989f4"]
    BB38["Block 38\n0x7989f8\n0x798a08"]
    BB39["Block 39\n0x798a0c\n0x798a10"]
    BB40["Block 40\n0x798a14\n0x798a20"]
    BB41["Block 41\n0x798a24\n0x798a28"]
    BB42["Block 42\n0x798a2c\n0x798a58"]
    BB43["Block 43\n0x798a5c\n0x798a68"]
    BB44["Block 44\n0x798a6c\n0x798ab0"]
    BB45["Block 45\n0x798ab0\n0x798ab0"]
    BB46["Block 46\n0x798ab0\n0x798ae8"]
    BB47["Block 47\n0x798aec\n0x798afc"]
    BB48["Block 48\n0x798b00\n0x798b28"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB23
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79859c | 0x79860c | 0 | 2 |
| 1 | 0x798610 | 0x798618 | 1 | 2 |
| 2 | 0x798618 | 0x798618 | 1 | 1 |
| 3 | 0x798618 | 0x798638 | 2 | 1 |
| 4 | 0x79863c | 0x79865c | 2 | 2 |
| 5 | 0x798660 | 0x798668 | 1 | 2 |
| 6 | 0x798668 | 0x798668 | 1 | 1 |
| 7 | 0x798668 | 0x798688 | 2 | 1 |
| 8 | 0x79868c | 0x7986b4 | 2 | 2 |
| 9 | 0x7986b8 | 0x7986c0 | 1 | 2 |
| 10 | 0x7986c0 | 0x7986c0 | 1 | 1 |
| 11 | 0x7986c0 | 0x7986e0 | 2 | 1 |
| 12 | 0x7986e4 | 0x79870c | 2 | 2 |
| 13 | 0x798710 | 0x79872c | 1 | 1 |
| 14 | 0x798730 | 0x79873c | 2 | 2 |
| 15 | 0x798740 | 0x798764 | 1 | 1 |
| 16 | 0x798768 | 0x79876c | 2 | 2 |
| 17 | 0x798770 | 0x7987a4 | 1 | 1 |
| 18 | 0x7987a8 | 0x7987b0 | 2 | 2 |
| 19 | 0x7987b4 | 0x7987e0 | 1 | 1 |
| 20 | 0x7987e4 | 0x7987ec | 2 | 2 |
| 21 | 0x7987f0 | 0x798820 | 1 | 1 |
| 22 | 0x798824 | 0x79884c | 2 | 1 |
| 23 | 0x798850 | 0x798878 | 2 | 2 |
| 24 | 0x79887c | 0x7988ac | 1 | 1 |
| 25 | 0x7988b0 | 0x7988c0 | 2 | 2 |
| 26 | 0x7988c4 | 0x7988cc | 1 | 2 |
| 27 | 0x7988d0 | 0x7988ec | 1 | 1 |
| 28 | 0x7988f0 | 0x798900 | 3 | 2 |
| 29 | 0x798904 | 0x79890c | 1 | 2 |
| 30 | 0x798910 | 0x79892c | 1 | 1 |
| 31 | 0x798930 | 0x798938 | 2 | 2 |
| 32 | 0x79893c | 0x798964 | 1 | 1 |
| 33 | 0x798968 | 0x798970 | 2 | 2 |
| 34 | 0x798974 | 0x79899c | 1 | 1 |
| 35 | 0x7989a0 | 0x7989a8 | 2 | 2 |
| 36 | 0x7989ac | 0x7989d4 | 1 | 1 |
| 37 | 0x7989d8 | 0x7989f4 | 2 | 1 |
| 38 | 0x7989f8 | 0x798a08 | 2 | 2 |
| 39 | 0x798a0c | 0x798a10 | 1 | 2 |
| 40 | 0x798a14 | 0x798a20 | 1 | 2 |
| 41 | 0x798a24 | 0x798a28 | 1 | 2 |
| 42 | 0x798a2c | 0x798a58 | 1 | 1 |
| 43 | 0x798a5c | 0x798a68 | 2 | 2 |
| 44 | 0x798a6c | 0x798ab0 | 1 | 2 |
| 45 | 0x798ab0 | 0x798ab0 | 1 | 1 |
| 46 | 0x798ab0 | 0x798ae8 | 2 | 1 |
| 47 | 0x798aec | 0x798afc | 5 | 2 |
| 48 | 0x798b00 | 0x798b28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x79859c\n0x79860f"]
    BB1["Block 1\n0x798610\n0x79863b"]
    BB2["Block 2\n0x79863c\n0x79865f"]
    BB3["Block 3\n0x798660\n0x79868b"]
    BB4["Block 4\n0x79868c\n0x7986b7"]
    BB5["Block 5\n0x7986b8\n0x7986e3"]
    BB6["Block 6\n0x7986e4\n0x79870f"]
    BB7["Block 7\n0x798710\n0x79872f"]
    BB8["Block 8\n0x798730\n0x79873f"]
    BB9["Block 9\n0x798740\n0x798767"]
    BB10["Block 10\n0x798768\n0x79876f"]
    BB11["Block 11\n0x798770\n0x7987a7"]
    BB12["Block 12\n0x7987a8\n0x7987b3"]
    BB13["Block 13\n0x7987b4\n0x7987e3"]
    BB14["Block 14\n0x7987e4\n0x7987ef"]
    BB15["Block 15\n0x7987f0\n0x798823"]
    BB16["Block 16\n0x798824\n0x79884f"]
    BB17["Block 17\n0x798850\n0x79887b"]
    BB18["Block 18\n0x79887c\n0x7988af"]
    BB19["Block 19\n0x7988b0\n0x7988c3"]
    BB20["Block 20\n0x7988c4\n0x7988cf"]
    BB21["Block 21\n0x7988d0\n0x7988ef"]
    BB22["Block 22\n0x7988f0\n0x798903"]
    BB23["Block 23\n0x798904\n0x79890f"]
    BB24["Block 24\n0x798910\n0x79892f"]
    BB25["Block 25\n0x798930\n0x79893b"]
    BB26["Block 26\n0x79893c\n0x798967"]
    BB27["Block 27\n0x798968\n0x798973"]
    BB28["Block 28\n0x798974\n0x79899f"]
    BB29["Block 29\n0x7989a0\n0x7989ab"]
    BB30["Block 30\n0x7989ac\n0x7989d7"]
    BB31["Block 31\n0x7989d8\n0x7989f7"]
    BB32["Block 32\n0x7989f8\n0x798a0b"]
    BB33["Block 33\n0x798a0c\n0x798a13"]
    BB34["Block 34\n0x798a14\n0x798a23"]
    BB35["Block 35\n0x798a24\n0x798a2b"]
    BB36["Block 36\n0x798a2c\n0x798a5b"]
    BB37["Block 37\n0x798a5c\n0x798a6b"]
    BB38["Block 38\n0x798a6c\n0x798aeb"]
    BB39["Block 39\n0x798aec\n0x798aff"]
    BB40["Block 40\n0x798b00\n0x798b2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB17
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
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB32
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79859c | 0x79860f | 29 |
| 1 | 0x798610 | 0x79863b | 11 |
| 2 | 0x79863c | 0x79865f | 9 |
| 3 | 0x798660 | 0x79868b | 11 |
| 4 | 0x79868c | 0x7986b7 | 11 |
| 5 | 0x7986b8 | 0x7986e3 | 11 |
| 6 | 0x7986e4 | 0x79870f | 11 |
| 7 | 0x798710 | 0x79872f | 8 |
| 8 | 0x798730 | 0x79873f | 4 |
| 9 | 0x798740 | 0x798767 | 10 |
| 10 | 0x798768 | 0x79876f | 2 |
| 11 | 0x798770 | 0x7987a7 | 14 |
| 12 | 0x7987a8 | 0x7987b3 | 3 |
| 13 | 0x7987b4 | 0x7987e3 | 12 |
| 14 | 0x7987e4 | 0x7987ef | 3 |
| 15 | 0x7987f0 | 0x798823 | 13 |
| 16 | 0x798824 | 0x79884f | 11 |
| 17 | 0x798850 | 0x79887b | 11 |
| 18 | 0x79887c | 0x7988af | 13 |
| 19 | 0x7988b0 | 0x7988c3 | 5 |
| 20 | 0x7988c4 | 0x7988cf | 3 |
| 21 | 0x7988d0 | 0x7988ef | 8 |
| 22 | 0x7988f0 | 0x798903 | 5 |
| 23 | 0x798904 | 0x79890f | 3 |
| 24 | 0x798910 | 0x79892f | 8 |
| 25 | 0x798930 | 0x79893b | 3 |
| 26 | 0x79893c | 0x798967 | 11 |
| 27 | 0x798968 | 0x798973 | 3 |
| 28 | 0x798974 | 0x79899f | 11 |
| 29 | 0x7989a0 | 0x7989ab | 3 |
| 30 | 0x7989ac | 0x7989d7 | 11 |
| 31 | 0x7989d8 | 0x7989f7 | 8 |
| 32 | 0x7989f8 | 0x798a0b | 5 |
| 33 | 0x798a0c | 0x798a13 | 2 |
| 34 | 0x798a14 | 0x798a23 | 4 |
| 35 | 0x798a24 | 0x798a2b | 2 |
| 36 | 0x798a2c | 0x798a5b | 12 |
| 37 | 0x798a5c | 0x798a6b | 4 |
| 38 | 0x798a6c | 0x798aeb | 32 |
| 39 | 0x798aec | 0x798aff | 5 |
| 40 | 0x798b00 | 0x798b2b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 8 | 9 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 47 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x31f670, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (ram, 0x31bb30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c2f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessSuspension["ProcessSuspension"]
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    ApplySpringCollisionAlt_callee["ApplySpringCollisionAlt"]
    ProcessSuspension -->|"call"| ApplySpringCollisionAlt_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    ProcessSuspension -->|"call"| GetSpeed_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    ApplySpringDampening_callee["ApplySpringDampening"]
    ProcessSuspension -->|"call"| ApplySpringDampening_callee
    None_callee[""]
    ProcessSuspension --->|"indirect"| None_callee
    ApplyForce_callee["ApplyForce"]
    ProcessSuspension -->|"call"| ApplyForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x798760` | No | Yes | ApplySpringCollisionAlt |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x7987a4` | No | Yes | ApplySpringCollisionAlt |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x7987e0` | No | Yes | ApplySpringCollisionAlt |
| `ApplySpringCollisionAlt` | `CPhysical` | `0x31f670` | `0x798820` | No | Yes | ApplySpringCollisionAlt |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x798860` | No | Yes | GetSpeed |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x798888` | No | Yes | GetSpeed |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x79892c` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x798964` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x79899c` | No | Yes | ApplySpringDampening |
| `ApplySpringDampening` | `CPhysical` | `0x31bb30` | `0x7989d4` | No | Yes | ApplySpringDampening |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x798a58` | Yes | No |  |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x798ae8` | No | Yes | ApplyForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885390` | — | — | INDIRECTION | No | Yes |
| `0x9055d8` | — | — | DATA | No | Yes |
| `0x93c950` | — | — | DATA | No | Yes |

## Class Context: `CMonsterTruck`

```mermaid
classDiagram
    class CMonsterTruck {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CMonsterTruck()
        CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c708`
