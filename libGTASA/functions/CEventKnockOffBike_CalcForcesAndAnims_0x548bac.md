# Function: `CalcForcesAndAnims`

> **Qualified Name:** `CEventKnockOffBike::CalcForcesAndAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548bac` |
| **Signature** | `AnimationId CalcForcesAndAnims(CEventKnockOffBike * this, CPed * pPed)` |
| **Return Type** | `AnimationId` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 299 |
| **Body Range** | `0x548bac` .. `0x549057` |

## Function Metadata

**Comment:**

Events.cpp:5318
DWARF DIE: 7b9a0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: AnimationId CalcForcesAndAnims(CEventKnockOffBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548bac
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: AnimationId CalcForcesAndAnims(CEventKnockOffBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: float | float
 * TYPE: CPed * | CPed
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
 * TYPE: CVector * | CVector
 * TYPE: AnimationId | AnimationId
 * TYPE: char | char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5318
   DWARF DIE: 7b9a0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: AnimationId CalcForcesAndAnims(CEventKnockOffBike * this, CPed * pPed)
    */

AnimationId __thiscall CEventKnockOffBike::CalcForcesAndAnims(CEventKnockOffBike *this,CPed *pPed)

{
  RwReal RVar1;
  int iVar2;
  int iVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  CVector *pCVar6;
  AnimationId AVar7;
  char cVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  
                    /* Unresolved local var: AnimationId nAnim@[???]
                       Unresolved local var: int8 nContactWheels@[???]
                       Unresolved local var: float fColForceMult@[???] */
  pCVar4 = this->m_pVehicle;
  if (pCVar4->m_baseVehicleType == 0) {
    cVar8 = *(char *)&pCVar4[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                      m_ListenerVolume;
  }
  else if (pCVar4->m_baseVehicleType == 9) {
    cVar8 = (char)pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType;
  }
  else {
    cVar8 = '\0';
  }
  iVar3 = (int)this->m_eWeaponUsed;
  if (iVar3 - 0x31U < 7) {
    fVar9 = (pPed->super_CPhysical).m_fMass / (pCVar4->super_CPhysical).m_fMass;
    switch(iVar3) {
    case 0x31:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fForceMult@[???]
                       Unresolved local var: float fZMin@[???]
                       Unresolved local var: float fZMax@[???]
                       Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, float xd, float yd, float
                       zd) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = (this->m_vecColSpeed).super_RwV3d.z;
      RVar1 = (this->m_vecColSpeed).super_RwV3d.y;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = (this->m_vecColSpeed).super_RwV3d.x;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar1;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
      fVar9 = this->m_fCollisionImpulse *
              fVar9 * *(float *)(&DAT_008449fc + (ulong)(this->m_pVehicle->m_vehicleType == 10) * 4)
      ;
      vecForce.super_RwV3d.x = (this->m_vecColNormal).super_RwV3d.x * fVar9;
      vecForce.super_RwV3d.y = (this->m_vecColNormal).super_RwV3d.y * fVar9;
      vecForce.super_RwV3d.z = 0.0;
      CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
      iVar3 = this->m_pVehicle->m_vehicleType;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar2 = rand();
      fVar9 = 3.0;
      if (iVar3 != 10) {
        fVar9 = 2.0;
      }
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
           (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z +
           ((float)iVar2 * 4.656613e-10 * fVar9 + 3.0) / 70.0;
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this->m_pVehicle;
      if ((ulong)(long)this->m_nDirn < 4) {
        AVar7 = *(AnimationId *)(&DAT_00844a5c + (long)this->m_nDirn * 4);
      }
      else {
        AVar7 = ANIM_STD_KO_FRONT;
      }
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x8000000000000000;
      CPed::IsPlayer(pPed);
      break;
    default:
      goto switchD_00548c1c_caseD_32;
    case 0x35:
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar9 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar10 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar9 * 0.2;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar10 * 0.2;
      AVar7 = ANIM_STD_FALL;
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this->m_pVehicle;
      break;
    case 0x36:
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = (this->m_vecColSpeed).super_RwV3d.z;
      RVar1 = (this->m_vecColSpeed).super_RwV3d.y;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = (this->m_vecColSpeed).super_RwV3d.x;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar1;
      fVar10 = (this->m_vecColNormal).super_RwV3d.x;
      fVar11 = (this->m_vecColNormal).super_RwV3d.y;
      fVar9 = fVar9 * -0.3 * this->m_fCollisionImpulse;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar3 = rand();
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, float xd, float yd, float
                       zd) */
      vecForce_01.super_RwV3d.z = (float)iVar3 * 4.656613e-10 * 2.0 + 3.0;
      vecForce_01.super_RwV3d.y = fVar9 * fVar11;
      vecForce_01.super_RwV3d.x = fVar9 * fVar10;
      CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_01);
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this->m_pVehicle;
      if ((ulong)(long)this->m_nDirn < 4) {
        AVar7 = *(AnimationId *)(&DAT_00844a4c + (long)this->m_nDirn * 4);
      }
      else {
        AVar7 = ANIM_STD_KO_FRONT;
      }
      if (cVar8 == '\0') {
        *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x8000000000000000;
      }
      break;
    case 0x37:
switchD_00548c1c_caseD_37:
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = (this->m_vecColSpeed).super_RwV3d.z;
      RVar1 = (this->m_vecColSpeed).super_RwV3d.y;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = (this->m_vecColSpeed).super_RwV3d.x;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar1;
      AVar7 = ANIM_STD_NUM;
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this->m_pVehicle;
    }
  }
  else {
    if (iVar3 == 0) goto switchD_00548c1c_caseD_37;
switchD_00548c1c_caseD_32:
    cVar8 = this->m_nDirn;
    if ((int)cVar8 - 1U < 2) {
      pCVar6 = &(pCVar4->super_CPhysical).m_vecMoveSpeed;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = (pCVar6->super_RwV3d).x;
      fVar10 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar11 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if (fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 <= 0.09) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
             (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        RVar1 = (pCVar6->super_RwV3d).y;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = (pCVar6->super_RwV3d).x;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar1;
        pCVar5 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        vecForce_04.super_RwV3d.x = pCVar5->xz * 4.0 + pCVar5->xx * 8.0;
        vecForce_04.super_RwV3d.y = pCVar5->yz * 4.0 + pCVar5->yx * 8.0;
        vecForce_04.super_RwV3d.z = pCVar5->zz * 4.0 + pCVar5->zx * 8.0;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_04);
        AVar7 = ANIM_STD_SPINFORWARD_LEFT;
      }
      else {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar9 * 0.3;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar10 * 0.3;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar11 * 0.3;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        pCVar5 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        vecForce_02.super_RwV3d.x = pCVar5->xz * 5.0 + pCVar5->xx * 6.0;
        vecForce_02.super_RwV3d.y = pCVar5->yz * 5.0 + pCVar5->yx * 6.0;
        vecForce_02.super_RwV3d.z = pCVar5->zz * 5.0 + pCVar5->zx * 6.0;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_02);
        AVar7 = ANIM_STD_HIGHIMPACT_LEFT;
      }
    }
    else if (cVar8 == 3) {
      pCVar6 = &(pCVar4->super_CPhysical).m_vecMoveSpeed;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = (pCVar6->super_RwV3d).x;
      fVar10 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar11 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if (fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 <= 0.09) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
             (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        RVar1 = (pCVar6->super_RwV3d).y;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = (pCVar6->super_RwV3d).x;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar1;
        pCVar5 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_05.super_RwV3d.x = pCVar5->xx * -8.0 + pCVar5->xz * 4.0;
        vecForce_05.super_RwV3d.y = pCVar5->yx * -8.0 + pCVar5->yz * 4.0;
        vecForce_05.super_RwV3d.z = pCVar5->zx * -8.0 + pCVar5->zz * 4.0;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_05);
        AVar7 = ANIM_STD_SPINFORWARD_RIGHT;
      }
      else {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar9 * 0.3;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar10 * 0.3;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar11 * 0.3;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        pCVar5 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_03.super_RwV3d.x = pCVar5->xx * -6.0 + pCVar5->xz * 5.0;
        vecForce_03.super_RwV3d.y = pCVar5->yx * -6.0 + pCVar5->yz * 5.0;
        vecForce_03.super_RwV3d.z = pCVar5->zx * -6.0 + pCVar5->zz * 5.0;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_03);
        AVar7 = ANIM_STD_HIGHIMPACT_RIGHT;
      }
    }
    else if (cVar8 == '\0') {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar10 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar11 = (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if (fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 < 0.09) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        vecForce_00.super_RwV3d.x = pCVar5->xy * -6.0 + pCVar5->xz * 5.0;
        vecForce_00.super_RwV3d.y = pCVar5->yy * -6.0 + pCVar5->yz * 5.0;
        vecForce_00.super_RwV3d.z = pCVar5->zy * -6.0 + pCVar5->zz * 5.0;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce_00);
        pCVar4 = this->m_pVehicle;
      }
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)pCVar4;
      AVar7 = ANIM_STD_BIKE_FALLBACK;
    }
    else {
      AVar7 = ANIM_STD_KO_FRONT;
    }
  }
  return AVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x548bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548bcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x548bcc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x548bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x548bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x548bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x548bd4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x548bd4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x548bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000149, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x548bd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x548bd8` | **CBRANCH** | `` | `(ram, 0x548bec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x548bdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 13 | `0x548be0` | **CBRANCH** | `` | `(ram, 0x548bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x548be4` | **LOAD** | `(unique, 0x10000cdf, 2)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 15 | `0x548be4` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x548be4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x548be4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x548be4` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000161, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x548be4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070e, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x548be4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000cdf, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x548be8` | **BRANCH** | `` | `(ram, 0x548bf8, 1)` | Unconditional jump to target address |
| 22 | `0x548bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f19, 8)` | Load value from memory address |
| 23 | `0x548bec` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x548bec` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x548bec` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000181, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x548bec` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x548bec` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000a07, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x548bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bef, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x548bec` | **CAST** | `(unique, 0x10000f19, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 30 | `0x548bf0` | **BRANCH** | `` | `(ram, 0x548bf8, 1)` | Unconditional jump to target address |
| 31 | `0x548bf4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x548bf8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x548bf8` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x4a100, 1), (register, 0x40a8, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x548bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x548bfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x31, 4)` | Integer subtraction |
| 36 | `0x548bfc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x548c04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 38 | `0x548c04` | **CBRANCH** | `` | `(ram, 0x548cdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x548c14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 40 | `0x548c1c` | **BRANCHIND** | `` | `(register, 0x4050, 4)` | Indirect (computed) branch; target from register/memory |
| 41 | `0x548c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x548c20` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x548c20` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x548c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x548c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x548c30` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x548c30` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x100001a9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x548c30` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x548c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x548c34` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x548c34` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x548c34` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x548c34` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x548c34` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x548c34` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000d01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x548c34` | **LOAD** | `(unique, 0x10000d11, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf1, 8)` | Load value from memory address |
| 57 | `0x548c34` | **LOAD** | `(unique, 0x10000d15, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8)` | Load value from memory address |
| 58 | `0x548c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d31, 8), (unique, 0x10000d11, 4)` | Store value to memory address |
| 59 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000d19, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000d39, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000d41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x548c38` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x548c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d51, 8), (unique, 0x10000d15, 4)` | Store value to memory address |
| 68 | `0x548c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x548c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x548c40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x548c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x548c44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000756, 8)` | Load value from memory address |
| 73 | `0x548c44` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 74 | `0x548c44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x548c44` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x548c44` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x548c44` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x548c44` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x548c44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000075e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x548c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x548c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x548c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 83 | `0x548c50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x548c54` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 85 | `0x548c54` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000111, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x548c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f91, 8)` | Load value from memory address |
| 87 | `0x548c54` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x8449fc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x548c54` | **CAST** | `(unique, 0x10000f91, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 89 | `0x548c58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x548c5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x548c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 92 | `0x548c64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 93 | `0x548c6c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f99, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 94 | `0x548c6c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 95 | `0x548c6c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 96 | `0x548c6c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x548c6c` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x548c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x548c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x548c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x548c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x548c78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 103 | `0x548c88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 104 | `0x548c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 105 | `0x548c9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 106 | `0x548ca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x548ca0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x548ca0` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000229, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x548ca0` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x548ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x548ca4` | **CBRANCH** | `` | `(ram, 0x548ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x548ca4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 113 | `0x548ca4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 114 | `0x548ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x548ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 116 | `0x548ca8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x548cac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point division |
| 118 | `0x548cb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 119 | `0x548cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 120 | `0x548cb4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x548cb4` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000239, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x548cb4` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x548cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x548cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x548cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x548cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fa1, 8)` | Store value to memory address |
| 127 | `0x548cbc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x548cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x548cbc` | **CAST** | `(unique, 0x10000fa1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 130 | `0x548cc0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x548cc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 132 | `0x548cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x548cc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000fa9, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 134 | `0x548cc8` | **CBRANCH** | `` | `(ram, 0x548e40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x548cc8` | **CAST** | `(unique, 0x10000fa9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x548cd4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 137 | `0x548cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x548cd4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb1, 8)` | Load value from memory address |
| 139 | `0x548cd4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x844a5c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x548cd4` | **CAST** | `(unique, 0x10000fb1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 141 | `0x548cd8` | **BRANCH** | `` | `(ram, 0x548e44, 1)` | Unconditional jump to target address |
| 142 | `0x548cdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x548cdc` | **CBRANCH** | `` | `(ram, 0x548d00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x548ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x548ce0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x548ce0` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x548ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x548ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 149 | `0x548ce4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x548ce4` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000279, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x548ce4` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x548ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x548ce8` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x548ce8` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x548ce8` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x548ce8` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x548ce8` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(unique, 0x10000d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x548ce8` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(unique, 0x10000d79, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x548ce8` | **LOAD** | `(unique, 0x10000d89, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d69, 8)` | Load value from memory address |
| 160 | `0x548ce8` | **LOAD** | `(unique, 0x10000d8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d81, 8)` | Load value from memory address |
| 161 | `0x548cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da9, 8), (unique, 0x10000d89, 4)` | Store value to memory address |
| 162 | `0x548cec` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x548cec` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x10000d91, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x548cec` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(unique, 0x10000d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x548cec` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000da1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x548cec` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x548cec` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000db1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x548cec` | **PTRSUB** | `(unique, 0x10000dc1, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x548cec` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000dc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x548cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc9, 8), (unique, 0x10000d8d, 4)` | Store value to memory address |
| 171 | `0x548cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x548cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x548cf4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 174 | `0x548cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f21, 8)` | Store value to memory address |
| 175 | `0x548cf8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x548cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x548cf8` | **CAST** | `(unique, 0x10000f21, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 178 | `0x548cfc` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 179 | `0x548d00` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x548d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x548d04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 182 | `0x548d04` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 183 | `0x548d08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 184 | `0x548d0c` | **CBRANCH** | `` | `(ram, 0x548e7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x548d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 186 | `0x548d14` | **CBRANCH** | `` | `(ram, 0x548f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x548d18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 188 | `0x548d18` | **CBRANCH** | `` | `(ram, 0x548f8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x548d1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8)` | Load value from memory address |
| 190 | `0x548d1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 191 | `0x548d1c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x548d1c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x548d1c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x548d1c` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x548d1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x548d1c` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100002e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x548d1c` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x548d1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x548d20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x548d20` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x548d20` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100002f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x548d20` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x548d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x548d2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 205 | `0x548d30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x548d30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x548d34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 208 | `0x548d34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x548d38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| 210 | `0x548d3c` | **CBRANCH** | `` | `(ram, 0x548d80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x548d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x548d40` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x548d40` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x548d40` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x548d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x548d50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 217 | `0x548d50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x548d50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x548d50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x548d54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x548d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x548d58` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x548d58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x548d58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x548d58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x548d5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x548d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x548d60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 229 | `0x548d64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 230 | `0x548d68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 231 | `0x548d6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 232 | `0x548d6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x548d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 234 | `0x548d70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x548d74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 236 | `0x548d74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x548d78` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f81, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 238 | `0x548d78` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 239 | `0x548d78` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 240 | `0x548d78` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x548d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x548d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x548d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f89, 8)` | Store value to memory address |
| 244 | `0x548d80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x548d80` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x548d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000351, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x548d80` | **CAST** | `(unique, 0x10000f89, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 248 | `0x548d84` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x6a, 4)` | Direct copy/assignment of a value |
| 249 | `0x548d88` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 250 | `0x548d94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080e, 8)` | Load value from memory address |
| 251 | `0x548d94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 252 | `0x548d94` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x548d94` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x548d94` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x548d94` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x548d94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000361, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x548d94` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000379, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x548d94` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x1000081e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x548d94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x548d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 261 | `0x548d98` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x548d98` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000389, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x548d98` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x1000082e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x548d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aaf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x548d9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 266 | `0x548da0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 267 | `0x548da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 268 | `0x548da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 269 | `0x548da4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x548da4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x548da4` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x548da4` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x548da4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000399, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x548da4` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x100003b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x548da4` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x1000084e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x548da4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000abf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x548da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x548da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x548dac` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 280 | `0x548db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f59, 8)` | Store value to memory address |
| 281 | `0x548db0` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x548db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c9, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x548db0` | **CAST** | `(unique, 0x10000f59, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 284 | `0x548db4` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 285 | `0x548db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x548db8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x548db8` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x548db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000866, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x548dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 290 | `0x548dc4` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x548dc4` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100003e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x548dc4` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x548dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x548dc8` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x548dc8` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x548dc8` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x548dc8` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x548dc8` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x548dc8` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000df1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x548dc8` | **LOAD** | `(unique, 0x10000e01, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de1, 8)` | Load value from memory address |
| 301 | `0x548dc8` | **LOAD** | `(unique, 0x10000e05, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df9, 8)` | Load value from memory address |
| 302 | `0x548dcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 303 | `0x548dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e21, 8), (unique, 0x10000e01, 4)` | Store value to memory address |
| 304 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(unique, 0x10000e09, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0x10000e11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(unique, 0x10000e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(unique, 0x10000e29, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000e31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x548dd0` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(unique, 0x10000e39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x548dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e41, 8), (unique, 0x10000e05, 4)` | Store value to memory address |
| 313 | `0x548dd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x548dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x548dd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088e, 8)` | Load value from memory address |
| 316 | `0x548dd8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 317 | `0x548dd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x548dd8` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x548dd8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x548dd8` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x548dd8` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x548dd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000896, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x548ddc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 324 | `0x548de0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 325 | `0x548de4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 326 | `0x548de8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 327 | `0x548df4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 328 | `0x548e00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 329 | `0x548e08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 330 | `0x548e08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 331 | `0x548e14` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f29, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 332 | `0x548e14` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 333 | `0x548e14` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 334 | `0x548e14` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 335 | `0x548e14` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 336 | `0x548e14` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x548e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x548e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x548e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f31, 8)` | Store value to memory address |
| 340 | `0x548e1c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x548e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000451, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x548e1c` | **CAST** | `(unique, 0x10000f31, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 343 | `0x548e20` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 344 | `0x548e20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 345 | `0x548e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x548e28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000f39, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 347 | `0x548e28` | **CBRANCH** | `` | `(ram, 0x548e60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x548e28` | **CAST** | `(unique, 0x10000f39, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 349 | `0x548e34` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 350 | `0x548e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x548e34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f41, 8)` | Load value from memory address |
| 352 | `0x548e34` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x844a4c, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x548e34` | **CAST** | `(unique, 0x10000f41, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 354 | `0x548e40` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 355 | `0x548e44` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x49a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x548e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x548e48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fb9, 8)` | Load value from memory address |
| 358 | `0x548e48` | **CAST** | `(unique, 0x10000fb9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 359 | `0x548e50` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000000, 8)` | Bitwise OR |
| 360 | `0x548e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 361 | `0x548e54` | **CAST** | `(unique, 0x10000fc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 362 | `0x548e58` | **CALL** | `` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 363 | `0x548e5c` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 364 | `0x548e60` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 365 | `0x548e64` | **INT_EQUAL** | `(unique, 0x100006f9, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 366 | `0x548e64` | **CBRANCH** | `` | `(ram, 0x549040, 1), (unique, 0x100006f9, 1)` | Conditional branch based on boolean condition |
| 367 | `0x548e64` | **MULTIEQUAL** | `(unique, 0x100006fa, 4)` | `(register, 0x40a0, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x548e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x548e6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f49, 8)` | Load value from memory address |
| 370 | `0x548e6c` | **CAST** | `(unique, 0x10000f49, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 371 | `0x548e70` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000000, 8)` | Bitwise OR |
| 372 | `0x548e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f51, 8), (register, 0x4048, 8)` | Store value to memory address |
| 373 | `0x548e74` | **CAST** | `(unique, 0x10000f51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 374 | `0x548e78` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 375 | `0x548e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ae, 8)` | Load value from memory address |
| 376 | `0x548e7c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x548e7c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x548e7c` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x548e7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000479, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x548e88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 381 | `0x548e88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 382 | `0x548e88` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x548e88` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x548e88` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x10000491, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x548e88` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100004a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x548e88` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x548e88` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x548e88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000aef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x548e88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x548e8c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 391 | `0x548e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 392 | `0x548e90` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x548e94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 394 | `0x548e94` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 395 | `0x548e9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x3db851ec, 4)` | Floating-point less-than-or-equal |
| 396 | `0x548e9c` | **CBRANCH** | `` | `(ram, 0x548f94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x548eb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 398 | `0x548eb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 399 | `0x548eb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 400 | `0x548ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008de, 8), (register, 0x5000, 4)` | Store value to memory address |
| 401 | `0x548ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 402 | `0x548ebc` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x548ebc` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x548ebc` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x548ebc` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x548ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x548ebc` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100004c9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x548ebc` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x548ebc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x548ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 411 | `0x548ec0` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x548ec0` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100004d9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x548ec0` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x548ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x548ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x548ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x548ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 418 | `0x548ecc` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x548ecc` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x548ecc` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x548ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x548ed0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 423 | `0x548ed0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 424 | `0x548ed0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x548ed0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x548ed4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x548ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x548ed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 429 | `0x548ed8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 430 | `0x548ed8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x548ed8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x548edc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x548edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x548ee0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 435 | `0x548ee4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 436 | `0x548ee8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 437 | `0x548eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 438 | `0x548eec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 439 | `0x548ef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 440 | `0x548ef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x548ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 442 | `0x548ef4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 443 | `0x548ef8` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f69, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 444 | `0x548ef8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 445 | `0x548ef8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 446 | `0x548ef8` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x548efc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 448 | `0x548f00` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 449 | `0x548f04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8)` | Load value from memory address |
| 450 | `0x548f04` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x548f04` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x548f04` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x548f04` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000531, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x548f10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 455 | `0x548f10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 456 | `0x548f10` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x548f10` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x548f10` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000549, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x548f10` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000559, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x548f10` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x548f10` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x548f10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b3f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x548f10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x548f14` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 465 | `0x548f18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 466 | `0x548f18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 467 | `0x548f1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 468 | `0x548f1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x548f24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x3db851ec, 4)` | Floating-point less-than-or-equal |
| 470 | `0x548f24` | **CBRANCH** | `` | `(ram, 0x548fec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x548f34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 472 | `0x548f38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 473 | `0x548f3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 474 | `0x548f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 475 | `0x548f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 476 | `0x548f40` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x548f40` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x548f40` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x548f40` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x548f40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000569, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x548f40` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000581, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x548f40` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x548f40` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b5f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x548f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 485 | `0x548f44` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x548f44` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000591, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x548f44` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x548f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x548f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x548f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x548f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x548f54` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x548f54` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x548f54` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x548f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x548f58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 497 | `0x548f58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 498 | `0x548f58` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x548f58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x548f5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x548f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x548f60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 503 | `0x548f60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 504 | `0x548f60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x548f60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x548f64` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x548f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x548f68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 509 | `0x548f6c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 510 | `0x548f70` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 511 | `0x548f74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 512 | `0x548f74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x548f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 514 | `0x548f78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 515 | `0x548f7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 516 | `0x548f7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 517 | `0x548f80` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f79, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 518 | `0x548f80` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 519 | `0x548f80` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 520 | `0x548f80` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x548f84` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 522 | `0x548f88` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 523 | `0x548f8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 524 | `0x548f90` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 525 | `0x548f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 526 | `0x548f94` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x548f94` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x100005e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x548f94` | **PTRSUB** | `(unique, 0x10000b8f, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x548f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x548fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 531 | `0x548fa4` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x548fa4` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x100005f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x548fa4` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x548fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x548fa8` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x548fa8` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x548fa8` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x548fa8` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x10000e59, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x548fa8` | **LOAD** | `(unique, 0x10000e69, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e51, 8)` | Load value from memory address |
| 540 | `0x548fa8` | **LOAD** | `(unique, 0x10000e6d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e61, 8)` | Load value from memory address |
| 541 | `0x548fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e89, 8), (unique, 0x10000e69, 4)` | Store value to memory address |
| 542 | `0x548fac` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x548fac` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(unique, 0x10000e71, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x548fac` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(unique, 0x10000e79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x548fac` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0x10000e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x548fac` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x548fac` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(unique, 0x10000e91, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x548fac` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0x10000e99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x548fac` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(unique, 0x10000ea1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x548fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea9, 8), (unique, 0x10000e6d, 4)` | Store value to memory address |
| 551 | `0x548fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x548fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x548fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x548fb4` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x548fb4` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x548fb4` | **PTRSUB** | `(unique, 0x10000baf, 8)` | `(unique, 0x100009b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x548fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000baf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x548fb8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 559 | `0x548fb8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 560 | `0x548fb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x548fb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x548fbc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x548fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x548fc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000659, 8)` | Load value from memory address |
| 565 | `0x548fc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 566 | `0x548fc0` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x548fc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x548fc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x548fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x548fc8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 571 | `0x548fcc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 572 | `0x548fd0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 573 | `0x548fd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 574 | `0x548fd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 575 | `0x548fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 576 | `0x548fd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 577 | `0x548fdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 578 | `0x548fdc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 579 | `0x548fe0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f61, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 580 | `0x548fe0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 581 | `0x548fe0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 582 | `0x548fe0` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x548fe4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 584 | `0x548fe8` | **BRANCH** | `` | `(ram, 0x549040, 1)` | Unconditional jump to target address |
| 585 | `0x548fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x548fec` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x548fec` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000671, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x548fec` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x548fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bbf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x548ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 591 | `0x548ffc` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x548ffc` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x10000681, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x548ffc` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x548ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x549000` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x549000` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(unique, 0x10000eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x549000` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x549000` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(unique, 0x10000ec1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x549000` | **LOAD** | `(unique, 0x10000ed1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb9, 8)` | Load value from memory address |
| 600 | `0x549000` | **LOAD** | `(unique, 0x10000ed5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ec9, 8)` | Load value from memory address |
| 601 | `0x549004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef1, 8), (unique, 0x10000ed1, 4)` | Store value to memory address |
| 602 | `0x549004` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x549004` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0x10000ed9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x549004` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0x10000ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x549004` | **PTRSUB** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x549004` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x549004` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(unique, 0x10000ef9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x549004` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000f01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x549004` | **PTRSUB** | `(unique, 0x10000f11, 8)` | `(unique, 0x10000f09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x549004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f11, 8), (unique, 0x10000ed5, 4)` | Store value to memory address |
| 611 | `0x549008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x549008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x54900c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x54900c` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x54900c` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x54900c` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x54900c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bdf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x549010` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8)` | Load value from memory address |
| 619 | `0x549010` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 620 | `0x549010` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x549010` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x549014` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 623 | `0x549014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x549018` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 625 | `0x549018` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 626 | `0x549018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x549018` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x54901c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 629 | `0x54901c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x549020` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| 631 | `0x549024` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| 632 | `0x549028` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| 633 | `0x54902c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 634 | `0x54902c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 635 | `0x549030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 636 | `0x549030` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 637 | `0x549034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 638 | `0x549034` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 639 | `0x549038` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f71, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 640 | `0x549038` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 641 | `0x549038` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 642 | `0x549038` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 643 | `0x54903c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 644 | `0x549040` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x549054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 646 | `0x549054` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5020, 4) | ? | — | 564 | 617 | 53 |
| fVar10 | (register, 0x5020, 4) | ? | — | 327 | 375 | 48 |
| fVar10 | (register, 0x5020, 4) | ? | — | 190 | 208 | 18 |
| fVar10 | (register, 0x5040, 4) | ? | — | 957 | 970 | 13 |
| fVar10 | (register, 0x5060, 4) | ? | — | 822 | 838 | 16 |
| fVar11 | (register, 0x5040, 4) | ? | — | 570 | 622 | 52 |
| fVar11 | (register, 0x5040, 4) | ? | — | 333 | 380 | 47 |
| fVar11 | (register, 0x5040, 4) | ? | — | 196 | 215 | 19 |
| fVar11 | (register, 0x5080, 4) | ? | — | 828 | 843 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 1207 | 3283 | 2076 |
| vecForce_02 | (VARIABLE, 0x0, 12) | ? | — | 700 | 1247 | 547 |
| vecForce_03 | (VARIABLE, 0x0, 12) | ? | — | 463 | 1259 | 796 |
| vecForce_04 | (VARIABLE, 0x0, 12) | ? | — | 785 | 1241 | 456 |
| vecForce_05 | (VARIABLE, 0x0, 12) | ? | — | 548 | 1253 | 705 |
| fVar9 | (register, 0x5000, 4) | ? | — | 94 | 1047 | 953 |
| fVar9 | (register, 0x5000, 4) | ? | — | 833 | 843 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 551 | 612 | 61 |
| fVar9 | (register, 0x5000, 4) | ? | — | 314 | 370 | 56 |
| fVar9 | (register, 0x5000, 4) | ? | — | 184 | 213 | 29 |
| fVar9 | (register, 0x5020, 4) | ? | — | 951 | 965 | 14 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1052 | 1062 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1144 | 2566 | 1422 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1992 | 2566 | 574 |
| fVar9 | (register, 0x5020, 4) | ? | — | 2566 | 2567 | 1 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1074 | 1271 | 197 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 302 | 1265 | 963 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 887 | 1235 | 348 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 726 | 2973 | 2247 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 641 | 2933 | 2292 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 489 | 2990 | 2501 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 404 | 2956 | 2552 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 232 | 2872 | 2640 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2913 | 3239 | 326 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2936 | 3254 | 318 |
| AVar7 | (unique, 0x49a00, 4) | ? | — | 1190 | 2575 | 1385 |
| AVar7 | (unique, 0x49a00, 4) | ? | — | 920 | 2992 | 2072 |
| AVar7 | (unique, 0x100006fa, 4) | ? | — | 2576 | 2992 | 416 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 1519 | 2576 | 1057 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2587 | 11 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2586 | 10 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2585 | 9 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2584 | 8 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2583 | 7 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2582 | 6 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2581 | 5 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2576 | 2577 | 1 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2575 | 2576 | 1 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2575 | 2588 | 13 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 2578 | 2992 | 414 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 2799 | 3182 | 383 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 791 | 2799 | 2008 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 154 | 1578 | 1424 |
| cVar8 | (register, 0x40a8, 1) | ? | — | 941 | 2799 | 1858 |
| cVar8 | (register, 0x40a8, 1) | ? | — | 2799 | 2801 | 2 |
| RVar1 | (unique, 0x10000d15, 4) | ? | — | 3190 | 3199 | 9 |
| RVar1 | (unique, 0x10000d8d, 4) | ? | — | 3208 | 3217 | 9 |
| RVar1 | (unique, 0x10000e05, 4) | ? | — | 3225 | 3234 | 9 |
| RVar1 | (unique, 0x10000e6d, 4) | ? | — | 3242 | 3251 | 9 |
| RVar1 | (unique, 0x10000ed5, 4) | ? | — | 3257 | 3266 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1081 | 1090 | 9 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1078 | 1106 | 28 |
| iVar3 | (register, 0x4000, 4) | ? | — | 849 | 857 | 8 |
| iVar3 | (register, 0x4050, 4) | ? | — | 65 | 1601 | 1536 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1569 | 3281 | 1712 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 27 | 2974 | 2947 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 304 | 1569 | 1265 |
| this | (register, 0x4000, 8) | ? | — | 2805 | 3221 | 416 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventKnockOffBike * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5020, 4) | 0x548ca8 | FLOAT_MULT@0x548ca8 |
| AVar7 | (unique, 0x100006fa, 4) | 0x548e64 | MULTIEQUAL@0x549040, MULTIEQUAL@0x549040 |
| AVar7 | (register, 0x40a0, 4) | 0x549040 | COPY@0x549054 |
| AVar7 | (register, 0x40a0, 4) | 0x548e44 | MULTIEQUAL@0x549040 |
| cVar8 | (register, 0x40a8, 1) | 0x548bf8 | INT_EQUAL@0x548e64 |
| pCVar4 | (register, 0x4040, 8) | 0x548d80 | CAST@0x548d80 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 272

## Decompiler AST

Nodes: 1330 | Edges: 1329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548bac | — |
| block_1 | BlockNode | B1 | 0x548bec | — |
| block_2 | BlockNode | B2 | 0x548bdc | — |
| block_3 | BlockNode | B3 | 0x548bf4 | — |
| block_4 | BlockNode | B4 | 0x548be4 | — |
| block_5 | BlockNode | B5 | 0x548bf8 | — |
| block_6 | BlockNode | B6 | 0x548cdc | — |
| block_7 | BlockNode | B7 | 0x548c08 | — |
| block_8 | BlockNode | B8 | 0x548ce0 | — |
| block_9 | BlockNode | B9 | 0x548db8 | — |
| block_10 | BlockNode | B10 | 0x548e60 | — |
| block_11 | BlockNode | B11 | 0x548e2c | — |
| block_12 | BlockNode | B12 | 0x548e64 | — |
| block_13 | BlockNode | B13 | 0x548e68 | — |
| block_14 | BlockNode | B14 | 0x548d8c | — |
| block_15 | BlockNode | B15 | 0x548d00 | — |
| block_16 | BlockNode | B16 | 0x548e7c | — |
| block_17 | BlockNode | B17 | 0x548f94 | — |
| block_18 | BlockNode | B18 | 0x548ea0 | — |
| block_19 | BlockNode | B19 | 0x548d10 | — |
| block_20 | BlockNode | B20 | 0x548f04 | — |
| block_21 | BlockNode | B21 | 0x548fec | — |
| block_22 | BlockNode | B22 | 0x548f28 | — |
| block_23 | BlockNode | B23 | 0x548d18 | — |
| block_24 | BlockNode | B24 | 0x548f8c | — |
| block_25 | BlockNode | B25 | 0x548d1c | — |
| block_26 | BlockNode | B26 | 0x548d40 | — |
| block_27 | BlockNode | B27 | 0x548d80 | — |
| block_28 | BlockNode | B28 | 0x548c20 | — |
| block_29 | BlockNode | B29 | 0x548ca4 | — |
| block_30 | BlockNode | B30 | 0x548ca8 | — |
| block_31 | BlockNode | B31 | 0x548e40 | — |
| block_32 | BlockNode | B32 | 0x548ccc | — |
| block_33 | BlockNode | B33 | 0x548e44 | — |
| block_34 | BlockNode | B34 | 0x549040 | — |
| stmt_0 | StmtNode | load | 0x548bc4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x548bc4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | load | 0x548bcc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x548bcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x548bcc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0xb0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x548bd0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x548bd0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_14 | StmtNode | load | 0x548bd4 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x548bd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x548bd4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000149, 8), (const, 0xb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x548bd8 | 11 |
| expr_23 | ExprNode | None (ram, 0x548bec, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x548bdc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x548be0 | 13 |
| expr_27 | ExprNode | None (ram, 0x548bf4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x548be4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000cdf, 2) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x548be4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_32 | StmtNode | assignment | 0x548be4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x198, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x548be4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000171, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x548be4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x10000161, 8), (const, 0xf8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x548be4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000070e, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548be4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000cdf, 2), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x548be8 | 21 |
| expr_43 | ExprNode | None (ram, 0x548bf8, 1) | — | — |
| stmt_44 | StmtNode | load | 0x548bec | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000f19, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x548bec | 23 |
| expr_47 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_48 | StmtNode | assignment | 0x548bec | 24 |
| expr_49 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x198, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x548bec | 25 |
| expr_51 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x10000181, 8), (const, 0x228, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x548bec | 26 |
| expr_53 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x1000071e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x548bec | 27 |
| expr_55 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x10000a07, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x548bec | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000bef, 8), (const, 0x6c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x548bec | 29 |
| expr_59 | ExprNode | (unique, 0x10000f19, 8) (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x548bf0 | 30 |
| expr_61 | ExprNode | None (ram, 0x548bf8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x548bf4 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | load | 0x548bf8 | 32 |
| expr_65 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x548bf8 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 1) (unique, 0x4a100, 1), (register, 0x40a8, 1), (unique, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x548bf8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x548bfc | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x31, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x548bfc | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x548c04 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x548c04 | 38 |
| expr_77 | ExprNode | None (ram, 0x548cdc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x548c14 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x548c1c | 40 |
| expr_81 | ExprNode | None (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | load | 0x548c20 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x548c20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x548c20 | 43 |
| expr_87 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x548c20 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072e, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x548c30 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x548c30 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x548c30 | 47 |
| expr_95 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x100001a9, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x548c30 | 48 |
| expr_97 | ExprNode | (unique, 0x10000a1f, 8) (unique, 0x1000073e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x548c30 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a1f, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x548c34 | 50 |
| expr_101 | ExprNode | (unique, 0x10000ce1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x548c34 | 51 |
| expr_103 | ExprNode | (unique, 0x10000ce9, 8) (unique, 0x10000ce1, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x548c34 | 52 |
| expr_105 | ExprNode | (unique, 0x10000cf1, 8) (unique, 0x10000ce9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x548c34 | 53 |
| expr_107 | ExprNode | (unique, 0x10000cf9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x548c34 | 54 |
| expr_109 | ExprNode | (unique, 0x10000d01, 8) (unique, 0x10000cf9, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x548c34 | 55 |
| expr_111 | ExprNode | (unique, 0x10000d09, 8) (unique, 0x10000d01, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x548c34 | 56 |
| expr_113 | ExprNode | (unique, 0x10000d11, 4) (const, 0x1b1, 4), (unique, 0x10000cf1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x548c34 | 57 |
| expr_115 | ExprNode | (unique, 0x10000d15, 4) (const, 0x1b1, 4), (unique, 0x10000d09, 8) | — | — |
| stmt_116 | StmtNode | store | 0x548c38 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d31, 8), (unique, 0x10000d11, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x548c38 | 59 |
| expr_119 | ExprNode | (unique, 0x10000d19, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x548c38 | 60 |
| expr_121 | ExprNode | (unique, 0x10000d21, 8) (unique, 0x10000d19, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x548c38 | 61 |
| expr_123 | ExprNode | (unique, 0x10000d29, 8) (unique, 0x10000d21, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x548c38 | 62 |
| expr_125 | ExprNode | (unique, 0x10000d31, 8) (unique, 0x10000d29, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x548c38 | 63 |
| expr_127 | ExprNode | (unique, 0x10000d39, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x548c38 | 64 |
| expr_129 | ExprNode | (unique, 0x10000d41, 8) (unique, 0x10000d39, 8), (const, 0x68, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x548c38 | 65 |
| expr_131 | ExprNode | (unique, 0x10000d49, 8) (unique, 0x10000d41, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x548c38 | 66 |
| expr_133 | ExprNode | (unique, 0x10000d51, 8) (unique, 0x10000d49, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x548c38 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d51, 8), (unique, 0x10000d15, 4) | — | — |
| stmt_136 | StmtNode | load | 0x548c3c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x548c3c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_140 | StmtNode | load | 0x548c40 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x548c40 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x548c44 | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000756, 8) | — | — |
| stmt_146 | StmtNode | load | 0x548c44 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x548c44 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x548c44 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x548c44 | 76 |
| expr_153 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x548c44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000756, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x548c44 | 78 |
| expr_157 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x548c44 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000075e, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x548c48 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x548c48 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x548c4c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x548c50 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x548c54 | 84 |
| expr_169 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x548c54 | 85 |
| expr_171 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000111, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_172 | StmtNode | load | 0x548c54 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000f91, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x548c54 | 87 |
| expr_175 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0x8449fc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x548c54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000f91, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x548c58 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x548c5c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x548c60 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x548c64 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | call | 0x548c6c | 93 |
| expr_187 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000f99, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_188 | StmtNode | assignment | 0x548c6c | 94 |
| expr_189 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x548c6c | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x548c6c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x548c6c | 97 |
| expr_195 | ExprNode | (unique, 0x10000f99, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x548c70 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x548c70 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_200 | StmtNode | load | 0x548c74 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x548c74 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_204 | StmtNode | call | 0x548c78 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x548c88 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x548c90 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x548c9c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x548ca0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x548ca0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x548ca0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x10000229, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x548ca0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000a37, 8) (unique, 0x1000076e, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x548ca0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a37, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x548ca4 | 111 |
| expr_223 | ExprNode | None (ram, 0x548ca8, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x548ca4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x548ca4 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x548ca8 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x548ca8 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x548ca8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x548cac | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x428c0000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x548cb0 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | store | 0x548cb4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x548cb4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x548cb4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000077e, 8) (unique, 0x10000239, 8), (const, 0x68, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x548cb4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000a47, 8) (unique, 0x1000077e, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x548cb4 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a47, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x548cb8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x548cb8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | store | 0x548cbc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fa1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x548cbc | 127 |
| expr_255 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x548cbc | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x180, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x548cbc | 129 |
| expr_259 | ExprNode | (unique, 0x10000fa1, 8) (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | load | 0x548cc0 | 130 |
| expr_261 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x548cc0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x548cc0 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x548cc8 | 133 |
| expr_267 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000fa9, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x548cc8 | 134 |
| expr_269 | ExprNode | None (ram, 0x548e40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x548cc8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000fa9, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x548cd4 | 136 |
| expr_273 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x548cd4 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000121, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_276 | StmtNode | load | 0x548cd4 | 138 |
| expr_277 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000fb1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x548cd4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x844a5c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x548cd4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000fb1, 8) (unique, 0xe300, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x548cd8 | 141 |
| expr_283 | ExprNode | None (ram, 0x548e44, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x548cdc | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x548cdc | 143 |
| expr_287 | ExprNode | None (ram, 0x548d00, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x548ce0 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x548ce0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x548ce0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000796, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x548ce0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000796, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x548ce4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x548ce4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x548ce4 | 150 |
| expr_301 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x10000279, 8), (const, 0x68, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x548ce4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a5f, 8) (unique, 0x100007a6, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x548ce4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a5f, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x548ce8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000d59, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x548ce8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000d61, 8) (unique, 0x10000d59, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x548ce8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000d69, 8) (unique, 0x10000d61, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x548ce8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000d71, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x548ce8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000d79, 8) (unique, 0x10000d71, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x548ce8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000d81, 8) (unique, 0x10000d79, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x548ce8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000d89, 4) (const, 0x1b1, 4), (unique, 0x10000d69, 8) | — | — |
| stmt_320 | StmtNode | load | 0x548ce8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000d8d, 4) (const, 0x1b1, 4), (unique, 0x10000d81, 8) | — | — |
| stmt_322 | StmtNode | store | 0x548cec | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000da9, 8), (unique, 0x10000d89, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x548cec | 162 |
| expr_325 | ExprNode | (unique, 0x10000d91, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x548cec | 163 |
| expr_327 | ExprNode | (unique, 0x10000d99, 8) (unique, 0x10000d91, 8), (const, 0x68, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x548cec | 164 |
| expr_329 | ExprNode | (unique, 0x10000da1, 8) (unique, 0x10000d99, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x548cec | 165 |
| expr_331 | ExprNode | (unique, 0x10000da9, 8) (unique, 0x10000da1, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x548cec | 166 |
| expr_333 | ExprNode | (unique, 0x10000db1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x548cec | 167 |
| expr_335 | ExprNode | (unique, 0x10000db9, 8) (unique, 0x10000db1, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x548cec | 168 |
| expr_337 | ExprNode | (unique, 0x10000dc1, 8) (unique, 0x10000db9, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x548cec | 169 |
| expr_339 | ExprNode | (unique, 0x10000dc9, 8) (unique, 0x10000dc1, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x548cec | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dc9, 8), (unique, 0x10000d8d, 4) | — | — |
| stmt_342 | StmtNode | load | 0x548cf0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x548cf0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x548cf4 | 173 |
| expr_347 | ExprNode | (register, 0x40a0, 4) (const, 0xbf, 4) | — | — |
| stmt_348 | StmtNode | store | 0x548cf8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f21, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x548cf8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x548cf8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8), (const, 0x180, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x548cf8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000f21, 8) (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x548cfc | 178 |
| expr_357 | ExprNode | None (ram, 0x549040, 1) | — | — |
| stmt_358 | StmtNode | load | 0x548d00 | 179 |
| expr_359 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x548d00 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x548d04 | 181 |
| expr_363 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x548d04 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x548d08 | 183 |
| expr_367 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x548d0c | 184 |
| expr_369 | ExprNode | None (ram, 0x548e7c, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x548d10 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x548d14 | 186 |
| expr_373 | ExprNode | None (ram, 0x548f04, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x548d18 | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x548d18 | 188 |
| expr_377 | ExprNode | None (ram, 0x548f8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | load | 0x548d1c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007c6, 8) | — | — |
| stmt_380 | StmtNode | load | 0x548d1c | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x548d1c | 191 |
| expr_383 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x548d1c | 192 |
| expr_385 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x548d1c | 193 |
| expr_387 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x548d1c | 194 |
| expr_389 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x548d1c | 195 |
| expr_391 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d1, 8), (const, 0x68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x548d1c | 196 |
| expr_393 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100002e9, 8), (const, 0x68, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x548d1c | 197 |
| expr_395 | ExprNode | (unique, 0x10000a6f, 8) (unique, 0x100007d6, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x548d1c | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a6f, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | load | 0x548d20 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x548d20 | 200 |
| expr_401 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x548d20 | 201 |
| expr_403 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100002f9, 8), (const, 0x68, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x548d20 | 202 |
| expr_405 | ExprNode | (unique, 0x10000a7f, 8) (unique, 0x100007e6, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x548d20 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a7f, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x548d2c | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x548d30 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x548d30 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x548d34 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x548d34 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x548d38 | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3db851ec, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x548d3c | 210 |
| expr_421 | ExprNode | None (ram, 0x548d80, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | load | 0x548d40 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x548d40 | 212 |
| expr_425 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x548d40 | 213 |
| expr_427 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x548d40 | 214 |
| expr_429 | ExprNode | (unique, 0x10000a8f, 8) (unique, 0x100007f6, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x548d40 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a8f, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | load | 0x548d50 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_434 | StmtNode | load | 0x548d50 | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x548d50 | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x548d50 | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_440 | StmtNode | load | 0x548d54 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x548d54 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_444 | StmtNode | load | 0x548d58 | 222 |
| expr_445 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x548d58 | 223 |
| expr_447 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x548d58 | 224 |
| expr_449 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x548d58 | 225 |
| expr_451 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_452 | StmtNode | load | 0x548d5c | 226 |
| expr_453 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x548d5c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x548d60 | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x548d64 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x548d68 | 230 |
| expr_461 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x548d6c | 231 |
| expr_463 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x40a00000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x548bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x548bcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x548bcc | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x548bcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000131, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0xb0, 8) | inferred |
| 5 | 0x548bd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x548bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 7 | 0x548bd4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x548bd4 | (unique, 0x10000149, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x548bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000149, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000149, 8), (const, 0xb0, 8) | inferred |
| 10 | 0x548bd8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x548bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x548bec, 1) |  | (ram, 0x548bec, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x548bdc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 13 | 0x548be0 | if ((register, 0x108, 1)) goto (ram, 0x548bf4, 1) |  | (ram, 0x548bf4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x548be4 | (unique, 0x10000cdf, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000cdf, 2) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 15 | 0x548be4 | (unique, 0x10000159, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 16 | 0x548be4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x198, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x198, 8) | inferred |
| 17 | 0x548be4 | (unique, 0x10000171, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x548be4 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x10000161, 8), (const, 0xf8, 8)) | (unique, 0x1000070e, 8) | (unique, 0x10000161, 8), (const, 0xf8, 8) | inferred |
| 19 | 0x548be4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000070e, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000070e, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x548be4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000cdf, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000cdf, 2), (const, 0x0, 4) | inferred |
| 21 | 0x548be8 | branch((ram, 0x548bf8, 1)) |  | (ram, 0x548bf8, 1) | inferred |
| 22 | 0x548bec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000f19, 8) | exact |
| 23 | 0x548bec | (unique, 0x10000179, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 24 | 0x548bec | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x198, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x198, 8) | inferred |
| 25 | 0x548bec | (unique, 0x1000071e, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x228, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000181, 8), (const, 0x228, 8) | inferred |
| 26 | 0x548bec | (unique, 0x10000a07, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x548bec | (unique, 0x10000bef, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x10, 8)) | (unique, 0x10000bef, 8) | (unique, 0x10000a07, 8), (const, 0x10, 8) | inferred |
| 28 | 0x548bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bef, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bef, 8), (const, 0x6c, 8) | inferred |
| 29 | 0x548bec | (unique, 0x10000f19, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000f19, 8) | (unique, 0xbc00, 8) | inferred |
| 30 | 0x548bf0 | branch((ram, 0x548bf8, 1)) |  | (ram, 0x548bf8, 1) | inferred |
| 31 | 0x548bf4 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x548bf8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x548bf8 | (register, 0x40a8, 1) = phi((unique, 0x4a100, 1), (register, 0x40a8, 1), (unique, 0x4a100, 1)) | (register, 0x40a8, 1) | (unique, 0x4a100, 1), (register, 0x40a8, 1), (unique, 0x4a100, 1) | inferred |
| 34 | 0x548bf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 35 | 0x548bfc | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x31, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x31, 4) | exact |
| 36 | 0x548bfc | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 37 | 0x548c04 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 38 | 0x548c04 | if ((unique, 0x1d00, 1)) goto (ram, 0x548cdc, 1) |  | (ram, 0x548cdc, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x548c14 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x548c1c | goto *((register, 0x4050, 4)) |  | (register, 0x4050, 4) | inferred |
| 41 | 0x548c20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x548c20 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x548c20 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 44 | 0x548c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072e, 8), (const, 0x8, 8) | inferred |
| 45 | 0x548c30 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x548c30 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x548c30 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x68, 8)) | (unique, 0x1000073e, 8) | (unique, 0x100001a9, 8), (const, 0x68, 8) | inferred |
| 48 | 0x548c30 | (unique, 0x10000a1f, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x0, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x1000073e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x548c30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a1f, 8), (const, 0x8, 8) | inferred |
| 50 | 0x548c34 | (unique, 0x10000ce1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000ce1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x548c34 | (unique, 0x10000ce9, 8) = ptrsub((unique, 0x10000ce1, 8), (const, 0x0, 8)) | (unique, 0x10000ce9, 8) | (unique, 0x10000ce1, 8), (const, 0x0, 8) | inferred |
| 52 | 0x548c34 | (unique, 0x10000cf1, 8) = ptrsub((unique, 0x10000ce9, 8), (const, 0x0, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x10000ce9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x548c34 | (unique, 0x10000cf9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000cf9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x548c34 | (unique, 0x10000d01, 8) = ptrsub((unique, 0x10000cf9, 8), (const, 0x0, 8)) | (unique, 0x10000d01, 8) | (unique, 0x10000cf9, 8), (const, 0x0, 8) | inferred |
| 55 | 0x548c34 | (unique, 0x10000d09, 8) = ptrsub((unique, 0x10000d01, 8), (const, 0x4, 8)) | (unique, 0x10000d09, 8) | (unique, 0x10000d01, 8), (const, 0x4, 8) | inferred |
| 56 | 0x548c34 | (unique, 0x10000d11, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d11, 4) | (const, 0x1b1, 4), (unique, 0x10000cf1, 8) | exact |
| 57 | 0x548c34 | (unique, 0x10000d15, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d15, 4) | (const, 0x1b1, 4), (unique, 0x10000d09, 8) | exact |
| 58 | 0x548c38 | *((unique, 0x10000d31, 8)) = (unique, 0x10000d11, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d31, 8), (unique, 0x10000d11, 4) | exact |
| 59 | 0x548c38 | (unique, 0x10000d19, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000d19, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x548c38 | (unique, 0x10000d21, 8) = ptrsub((unique, 0x10000d19, 8), (const, 0x68, 8)) | (unique, 0x10000d21, 8) | (unique, 0x10000d19, 8), (const, 0x68, 8) | inferred |
| 61 | 0x548c38 | (unique, 0x10000d29, 8) = ptrsub((unique, 0x10000d21, 8), (const, 0x0, 8)) | (unique, 0x10000d29, 8) | (unique, 0x10000d21, 8), (const, 0x0, 8) | inferred |
| 62 | 0x548c38 | (unique, 0x10000d31, 8) = ptrsub((unique, 0x10000d29, 8), (const, 0x0, 8)) | (unique, 0x10000d31, 8) | (unique, 0x10000d29, 8), (const, 0x0, 8) | inferred |
| 63 | 0x548c38 | (unique, 0x10000d39, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000d39, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x548c38 | (unique, 0x10000d41, 8) = ptrsub((unique, 0x10000d39, 8), (const, 0x68, 8)) | (unique, 0x10000d41, 8) | (unique, 0x10000d39, 8), (const, 0x68, 8) | inferred |
| 65 | 0x548c38 | (unique, 0x10000d49, 8) = ptrsub((unique, 0x10000d41, 8), (const, 0x0, 8)) | (unique, 0x10000d49, 8) | (unique, 0x10000d41, 8), (const, 0x0, 8) | inferred |
| 66 | 0x548c38 | (unique, 0x10000d51, 8) = ptrsub((unique, 0x10000d49, 8), (const, 0x4, 8)) | (unique, 0x10000d51, 8) | (unique, 0x10000d49, 8), (const, 0x4, 8) | inferred |
| 67 | 0x548c38 | *((unique, 0x10000d51, 8)) = (unique, 0x10000d15, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d51, 8), (unique, 0x10000d15, 4) | exact |
| 68 | 0x548c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x548c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 70 | 0x548c40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x548c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x548c44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000756, 8) | exact |
| 73 | 0x548c44 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 74 | 0x548c44 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 75 | 0x548c44 | (unique, 0x100001f9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x548c44 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 77 | 0x548c44 | (unique, 0x10000756, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x548c44 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 79 | 0x548c44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000075e, 8), (const, 0x4, 8) | inferred |
| 80 | 0x548c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x548c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 82 | 0x548c4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 83 | 0x548c50 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 84 | 0x548c54 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 85 | 0x548c54 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000111, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000111, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 86 | 0x548c54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f91, 8) | exact |
| 87 | 0x548c54 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x8449fc, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x8449fc, 8) | inferred |
| 88 | 0x548c54 | (unique, 0x10000f91, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000f91, 8) | (unique, 0x1a5600, 8) | inferred |
| 89 | 0x548c58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x548c5c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x548c60 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x548c64 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x548c6c | (ram, 0x3229c0, 8)((unique, 0x10000f99, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000f99, 8), (VARIABLE, 0x0, 12) | inferred |
| 94 | 0x548c6c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 95 | 0x548c6c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x548c6c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x548c6c | (unique, 0x10000f99, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000f99, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 98 | 0x548c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x548c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 100 | 0x548c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x548c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 102 | 0x548c78 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 103 | 0x548c88 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 104 | 0x548c90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 105 | 0x548c9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 106 | 0x548ca0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x548ca0 | (unique, 0x10000229, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x548ca0 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x68, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000229, 8), (const, 0x68, 8) | inferred |
| 109 | 0x548ca0 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x1000076e, 8), (const, 0x0, 8) | inferred |
| 110 | 0x548ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a37, 8), (const, 0x8, 8) | inferred |
| 111 | 0x548ca4 | if ((register, 0x108, 1)) goto (ram, 0x548ca8, 1) |  | (ram, 0x548ca8, 1), (register, 0x108, 1) | inferred |
| 112 | 0x548ca4 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 113 | 0x548ca4 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 114 | 0x548ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x548ca8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 116 | 0x548ca8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x548cac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x428c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x428c0000, 4) | inferred |
| 118 | 0x548cb0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x548cb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 120 | 0x548cb4 | (unique, 0x10000239, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x548cb4 | (unique, 0x1000077e, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x68, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000239, 8), (const, 0x68, 8) | inferred |
| 122 | 0x548cb4 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x1000077e, 8), (const, 0x0, 8) | inferred |
| 123 | 0x548cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a47, 8), (const, 0x8, 8) | inferred |
| 124 | 0x548cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x548cb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 126 | 0x548cbc | *((unique, 0xc200, 8)) = (unique, 0x10000fa1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fa1, 8) | exact |
| 127 | 0x548cbc | (unique, 0x10000251, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x548cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x180, 8) | inferred |
| 129 | 0x548cbc | (unique, 0x10000fa1, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fa1, 8) | (register, 0x4040, 8) | inferred |
| 130 | 0x548cc0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x548cc0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 132 | 0x548cc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 133 | 0x548cc8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000fa9, 8), (const, 0x4, 8)) | (unique, 0x1d00, 1) | (unique, 0x10000fa9, 8), (const, 0x4, 8) | inferred |
| 134 | 0x548cc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x548e40, 1) |  | (ram, 0x548e40, 1), (unique, 0x1d00, 1) | inferred |
| 135 | 0x548cc8 | (unique, 0x10000fa9, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fa9, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x548cd4 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 137 | 0x548cd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000121, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 138 | 0x548cd4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000fb1, 8) | exact |
| 139 | 0x548cd4 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x844a5c, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x844a5c, 8) | inferred |
| 140 | 0x548cd4 | (unique, 0x10000fb1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000fb1, 8) | (unique, 0xe300, 8) | inferred |
| 141 | 0x548cd8 | branch((ram, 0x548e44, 1)) |  | (ram, 0x548e44, 1) | inferred |
| 142 | 0x548cdc | (unique, 0x31300, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 143 | 0x548cdc | if ((unique, 0x31300, 1)) goto (ram, 0x548d00, 1) |  | (ram, 0x548d00, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x548ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x548ce0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x548ce0 | (unique, 0x10000796, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 147 | 0x548ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (const, 0x8, 8) | inferred |
| 148 | 0x548ce4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 149 | 0x548ce4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x548ce4 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x68, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000279, 8), (const, 0x68, 8) | inferred |
| 151 | 0x548ce4 | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x0, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x100007a6, 8), (const, 0x0, 8) | inferred |
| 152 | 0x548ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a5f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5f, 8), (const, 0x8, 8) | inferred |
| 153 | 0x548ce8 | (unique, 0x10000d59, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000d59, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x548ce8 | (unique, 0x10000d61, 8) = ptrsub((unique, 0x10000d59, 8), (const, 0x0, 8)) | (unique, 0x10000d61, 8) | (unique, 0x10000d59, 8), (const, 0x0, 8) | inferred |
| 155 | 0x548ce8 | (unique, 0x10000d69, 8) = ptrsub((unique, 0x10000d61, 8), (const, 0x0, 8)) | (unique, 0x10000d69, 8) | (unique, 0x10000d61, 8), (const, 0x0, 8) | inferred |
| 156 | 0x548ce8 | (unique, 0x10000d71, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000d71, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 157 | 0x548ce8 | (unique, 0x10000d79, 8) = ptrsub((unique, 0x10000d71, 8), (const, 0x0, 8)) | (unique, 0x10000d79, 8) | (unique, 0x10000d71, 8), (const, 0x0, 8) | inferred |
| 158 | 0x548ce8 | (unique, 0x10000d81, 8) = ptrsub((unique, 0x10000d79, 8), (const, 0x4, 8)) | (unique, 0x10000d81, 8) | (unique, 0x10000d79, 8), (const, 0x4, 8) | inferred |
| 159 | 0x548ce8 | (unique, 0x10000d89, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d89, 4) | (const, 0x1b1, 4), (unique, 0x10000d69, 8) | exact |
| 160 | 0x548ce8 | (unique, 0x10000d8d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d8d, 4) | (const, 0x1b1, 4), (unique, 0x10000d81, 8) | exact |
| 161 | 0x548cec | *((unique, 0x10000da9, 8)) = (unique, 0x10000d89, 4) |  | (const, 0x1b1, 4), (unique, 0x10000da9, 8), (unique, 0x10000d89, 4) | exact |
| 162 | 0x548cec | (unique, 0x10000d91, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000d91, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x548cec | (unique, 0x10000d99, 8) = ptrsub((unique, 0x10000d91, 8), (const, 0x68, 8)) | (unique, 0x10000d99, 8) | (unique, 0x10000d91, 8), (const, 0x68, 8) | inferred |
| 164 | 0x548cec | (unique, 0x10000da1, 8) = ptrsub((unique, 0x10000d99, 8), (const, 0x0, 8)) | (unique, 0x10000da1, 8) | (unique, 0x10000d99, 8), (const, 0x0, 8) | inferred |
| 165 | 0x548cec | (unique, 0x10000da9, 8) = ptrsub((unique, 0x10000da1, 8), (const, 0x0, 8)) | (unique, 0x10000da9, 8) | (unique, 0x10000da1, 8), (const, 0x0, 8) | inferred |
| 166 | 0x548cec | (unique, 0x10000db1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000db1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x548cec | (unique, 0x10000db9, 8) = ptrsub((unique, 0x10000db1, 8), (const, 0x68, 8)) | (unique, 0x10000db9, 8) | (unique, 0x10000db1, 8), (const, 0x68, 8) | inferred |
| 168 | 0x548cec | (unique, 0x10000dc1, 8) = ptrsub((unique, 0x10000db9, 8), (const, 0x0, 8)) | (unique, 0x10000dc1, 8) | (unique, 0x10000db9, 8), (const, 0x0, 8) | inferred |
| 169 | 0x548cec | (unique, 0x10000dc9, 8) = ptrsub((unique, 0x10000dc1, 8), (const, 0x4, 8)) | (unique, 0x10000dc9, 8) | (unique, 0x10000dc1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x548cec | *((unique, 0x10000dc9, 8)) = (unique, 0x10000d8d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dc9, 8), (unique, 0x10000d8d, 4) | exact |
| 171 | 0x548cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x548cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 173 | 0x548cf4 | (register, 0x40a0, 4) = copy((const, 0xbf, 4)) | (register, 0x40a0, 4) | (const, 0xbf, 4) | inferred |
| 174 | 0x548cf8 | *((unique, 0xc200, 8)) = (unique, 0x10000f21, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f21, 8) | exact |
| 175 | 0x548cf8 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x548cf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8), (const, 0x180, 8) | inferred |
| 177 | 0x548cf8 | (unique, 0x10000f21, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f21, 8) | (register, 0x4040, 8) | inferred |
| 178 | 0x548cfc | branch((ram, 0x549040, 1)) |  | (ram, 0x549040, 1) | inferred |
| 179 | 0x548d00 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x548d00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 181 | 0x548d04 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 182 | 0x548d04 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 183 | 0x548d08 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 184 | 0x548d0c | if ((register, 0x105, 1)) goto (ram, 0x548e7c, 1) |  | (ram, 0x548e7c, 1), (register, 0x105, 1) | inferred |
| 185 | 0x548d10 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 186 | 0x548d14 | if ((register, 0x108, 1)) goto (ram, 0x548f04, 1) |  | (ram, 0x548f04, 1), (register, 0x108, 1) | inferred |
| 187 | 0x548d18 | (unique, 0x31300, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 188 | 0x548d18 | if ((unique, 0x31300, 1)) goto (ram, 0x548f8c, 1) |  | (ram, 0x548f8c, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x548d1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007c6, 8) | exact |
| 190 | 0x548d1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 191 | 0x548d1c | (unique, 0x100002d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x548d1c | (unique, 0x100002e1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 193 | 0x548d1c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x548d1c | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 195 | 0x548d1c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d1, 8), (const, 0x68, 8) | inferred |
| 196 | 0x548d1c | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x68, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100002e9, 8), (const, 0x68, 8) | inferred |
| 197 | 0x548d1c | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x100007d6, 8), (const, 0x0, 8) | inferred |
| 198 | 0x548d1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a6f, 8), (const, 0x4, 8) | inferred |
| 199 | 0x548d20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x548d20 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x548d20 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x68, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100002f9, 8), (const, 0x68, 8) | inferred |
| 202 | 0x548d20 | (unique, 0x10000a7f, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x548d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a7f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a7f, 8), (const, 0x8, 8) | inferred |
| 204 | 0x548d2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x548d30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x548d30 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x548d34 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 208 | 0x548d34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x548d38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3db851ec, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3db851ec, 4) | inferred |
| 210 | 0x548d3c | if ((register, 0x100, 1)) goto (ram, 0x548d80, 1) |  | (ram, 0x548d80, 1), (register, 0x100, 1) | inferred |
| 211 | 0x548d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x548d40 | (unique, 0x10000309, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x548d40 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 214 | 0x548d40 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 215 | 0x548d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a8f, 8), (const, 0x18, 8) | inferred |
| 216 | 0x548d50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 217 | 0x548d50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x548d50 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 219 | 0x548d50 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 220 | 0x548d54 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x548d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 222 | 0x548d58 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x548d58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x548d58 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 225 | 0x548d58 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 226 | 0x548d5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x548d5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 228 | 0x548d60 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc0c00000, 4) | inferred |
| 229 | 0x548d64 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0c00000, 4) | inferred |
| 230 | 0x548d68 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0xc0c00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc0c00000, 4) | inferred |
| 231 | 0x548d6c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x40a00000, 4) | inferred |
| 232 | 0x548d6c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x548d70 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x40a00000, 4) | inferred |
| 234 | 0x548d70 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x548d74 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x40a00000, 4) | inferred |
| 236 | 0x548d74 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x548d78 | (ram, 0x3229c0, 8)((unique, 0x10000f81, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000f81, 8), (VARIABLE, 0x0, 12) | inferred |
| 238 | 0x548d78 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 239 | 0x548d78 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x548d78 | (unique, 0x10000f81, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000f81, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 241 | 0x548d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x548d7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 243 | 0x548d80 | *((unique, 0xc200, 8)) = (unique, 0x10000f89, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f89, 8) | exact |
| 244 | 0x548d80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 245 | 0x548d80 | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 246 | 0x548d80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000351, 8), (const, 0x180, 8) | inferred |
| 247 | 0x548d80 | (unique, 0x10000f89, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f89, 8) | (register, 0x4040, 8) | inferred |
| 248 | 0x548d84 | (register, 0x40a0, 4) = copy((const, 0x6a, 4)) | (register, 0x40a0, 4) | (const, 0x6a, 4) | inferred |
| 249 | 0x548d88 | branch((ram, 0x549040, 1)) |  | (ram, 0x549040, 1) | inferred |
| 250 | 0x548d94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000080e, 8) | exact |
| 251 | 0x548d94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 252 | 0x548d94 | (unique, 0x10000361, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x548d94 | (unique, 0x10000371, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 254 | 0x548d94 | (unique, 0x10000379, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x548d94 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 256 | 0x548d94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000361, 8), (const, 0x68, 8) | inferred |
| 257 | 0x548d94 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x68, 8)) | (unique, 0x1000081e, 8) | (unique, 0x10000379, 8), (const, 0x68, 8) | inferred |
| 258 | 0x548d94 | (unique, 0x10000a9f, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x0, 8)) | (unique, 0x10000a9f, 8) | (unique, 0x1000081e, 8), (const, 0x0, 8) | inferred |
| 259 | 0x548d94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a9f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a9f, 8), (const, 0x4, 8) | inferred |
| 260 | 0x548d98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 261 | 0x548d98 | (unique, 0x10000389, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 262 | 0x548d98 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x68, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000389, 8), (const, 0x68, 8) | inferred |
| 263 | 0x548d98 | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x1000082e, 8), (const, 0x0, 8) | inferred |
| 264 | 0x548d98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aaf, 8), (const, 0x8, 8) | inferred |
| 265 | 0x548d9c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 266 | 0x548da0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 267 | 0x548da4 | *((unique, 0x1000083e, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083e, 8), (register, 0x5020, 4) | exact |
| 268 | 0x548da4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 269 | 0x548da4 | (unique, 0x10000399, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 270 | 0x548da4 | (unique, 0x100003a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 271 | 0x548da4 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 272 | 0x548da4 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 273 | 0x548da4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000399, 8), (const, 0x68, 8) | inferred |
| 274 | 0x548da4 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x68, 8)) | (unique, 0x1000084e, 8) | (unique, 0x100003b1, 8), (const, 0x68, 8) | inferred |
| 275 | 0x548da4 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x1000084e, 8), (const, 0x0, 8) | inferred |
| 276 | 0x548da4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000abf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000abf, 8), (const, 0x4, 8) | inferred |
| 277 | 0x548da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x548da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 279 | 0x548dac | (register, 0x40a0, 4) = copy((const, 0x78, 4)) | (register, 0x40a0, 4) | (const, 0x78, 4) | inferred |
| 280 | 0x548db0 | *((unique, 0xc200, 8)) = (unique, 0x10000f59, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f59, 8) | exact |
| 281 | 0x548db0 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 282 | 0x548db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c9, 8), (const, 0x180, 8) | inferred |
| 283 | 0x548db0 | (unique, 0x10000f59, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f59, 8) | (register, 0x4040, 8) | inferred |
| 284 | 0x548db4 | branch((ram, 0x549040, 1)) |  | (ram, 0x549040, 1) | inferred |
| 285 | 0x548db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x548db8 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 287 | 0x548db8 | (unique, 0x10000866, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 288 | 0x548db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000866, 8), (const, 0x8, 8) | inferred |
| 289 | 0x548dc4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 290 | 0x548dc4 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 291 | 0x548dc4 | (unique, 0x10000876, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x68, 8)) | (unique, 0x10000876, 8) | (unique, 0x100003e9, 8), (const, 0x68, 8) | inferred |
| 292 | 0x548dc4 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 293 | 0x548dc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ad7, 8), (const, 0x8, 8) | inferred |
| 294 | 0x548dc8 | (unique, 0x10000dd1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000dd1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 295 | 0x548dc8 | (unique, 0x10000dd9, 8) = ptrsub((unique, 0x10000dd1, 8), (const, 0x0, 8)) | (unique, 0x10000dd9, 8) | (unique, 0x10000dd1, 8), (const, 0x0, 8) | inferred |
| 296 | 0x548dc8 | (unique, 0x10000de1, 8) = ptrsub((unique, 0x10000dd9, 8), (const, 0x0, 8)) | (unique, 0x10000de1, 8) | (unique, 0x10000dd9, 8), (const, 0x0, 8) | inferred |
| 297 | 0x548dc8 | (unique, 0x10000de9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000de9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 298 | 0x548dc8 | (unique, 0x10000df1, 8) = ptrsub((unique, 0x10000de9, 8), (const, 0x0, 8)) | (unique, 0x10000df1, 8) | (unique, 0x10000de9, 8), (const, 0x0, 8) | inferred |
| 299 | 0x548dc8 | (unique, 0x10000df9, 8) = ptrsub((unique, 0x10000df1, 8), (const, 0x4, 8)) | (unique, 0x10000df9, 8) | (unique, 0x10000df1, 8), (const, 0x4, 8) | inferred |
| 300 | 0x548dc8 | (unique, 0x10000e01, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e01, 4) | (const, 0x1b1, 4), (unique, 0x10000de1, 8) | exact |
| 301 | 0x548dc8 | (unique, 0x10000e05, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e05, 4) | (const, 0x1b1, 4), (unique, 0x10000df9, 8) | exact |
| 302 | 0x548dcc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 303 | 0x548dd0 | *((unique, 0x10000e21, 8)) = (unique, 0x10000e01, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e21, 8), (unique, 0x10000e01, 4) | exact |
| 304 | 0x548dd0 | (unique, 0x10000e09, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000e09, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 305 | 0x548dd0 | (unique, 0x10000e11, 8) = ptrsub((unique, 0x10000e09, 8), (const, 0x68, 8)) | (unique, 0x10000e11, 8) | (unique, 0x10000e09, 8), (const, 0x68, 8) | inferred |
| 306 | 0x548dd0 | (unique, 0x10000e19, 8) = ptrsub((unique, 0x10000e11, 8), (const, 0x0, 8)) | (unique, 0x10000e19, 8) | (unique, 0x10000e11, 8), (const, 0x0, 8) | inferred |
| 307 | 0x548dd0 | (unique, 0x10000e21, 8) = ptrsub((unique, 0x10000e19, 8), (const, 0x0, 8)) | (unique, 0x10000e21, 8) | (unique, 0x10000e19, 8), (const, 0x0, 8) | inferred |
| 308 | 0x548dd0 | (unique, 0x10000e29, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000e29, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 309 | 0x548dd0 | (unique, 0x10000e31, 8) = ptrsub((unique, 0x10000e29, 8), (const, 0x68, 8)) | (unique, 0x10000e31, 8) | (unique, 0x10000e29, 8), (const, 0x68, 8) | inferred |
| 310 | 0x548dd0 | (unique, 0x10000e39, 8) = ptrsub((unique, 0x10000e31, 8), (const, 0x0, 8)) | (unique, 0x10000e39, 8) | (unique, 0x10000e31, 8), (const, 0x0, 8) | inferred |
| 311 | 0x548dd0 | (unique, 0x10000e41, 8) = ptrsub((unique, 0x10000e39, 8), (const, 0x4, 8)) | (unique, 0x10000e41, 8) | (unique, 0x10000e39, 8), (const, 0x4, 8) | inferred |
| 312 | 0x548dd0 | *((unique, 0x10000e41, 8)) = (unique, 0x10000e05, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e41, 8), (unique, 0x10000e05, 4) | exact |
| 313 | 0x548dd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x548dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 315 | 0x548dd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000088e, 8) | exact |
| 316 | 0x548dd8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 317 | 0x548dd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 318 | 0x548dd8 | (unique, 0x10000431, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x548dd8 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 320 | 0x548dd8 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 321 | 0x548dd8 | (unique, 0x10000896, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 322 | 0x548dd8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000896, 8), (const, 0x4, 8) | inferred |
| 323 | 0x548ddc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 324 | 0x548de0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 325 | 0x548de4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 326 | 0x548de8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 327 | 0x548df4 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 328 | 0x548e00 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 329 | 0x548e08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 330 | 0x548e08 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 331 | 0x548e14 | (ram, 0x3229c0, 8)((unique, 0x10000f29, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000f29, 8), (VARIABLE, 0x0, 12) | inferred |
| 332 | 0x548e14 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 333 | 0x548e14 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x548e14 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 335 | 0x548e14 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 336 | 0x548e14 | (unique, 0x10000f29, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000f29, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 337 | 0x548e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x548e18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 339 | 0x548e1c | *((unique, 0xc200, 8)) = (unique, 0x10000f31, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f31, 8) | exact |
| 340 | 0x548e1c | (unique, 0x10000451, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 341 | 0x548e1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000451, 8), (const, 0x180, 8) | inferred |
| 342 | 0x548e1c | (unique, 0x10000f31, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f31, 8) | (register, 0x4040, 8) | inferred |
| 343 | 0x548e20 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 344 | 0x548e20 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 345 | 0x548e20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 346 | 0x548e28 | (unique, 0x1d00, 1) = int_less((unique, 0x10000f39, 8), (const, 0x4, 8)) | (unique, 0x1d00, 1) | (unique, 0x10000f39, 8), (const, 0x4, 8) | inferred |
| 347 | 0x548e28 | if ((unique, 0x1d00, 1)) goto (ram, 0x548e60, 1) |  | (ram, 0x548e60, 1), (unique, 0x1d00, 1) | inferred |
| 348 | 0x548e28 | (unique, 0x10000f39, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f39, 8) | (register, 0x4040, 8) | inferred |
| 349 | 0x548e34 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 350 | 0x548e34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 351 | 0x548e34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000f41, 8) | exact |
| 352 | 0x548e34 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x844a4c, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x844a4c, 8) | inferred |
| 353 | 0x548e34 | (unique, 0x10000f41, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000f41, 8) | (unique, 0xe300, 8) | inferred |
| 354 | 0x548e40 | (register, 0x40a0, 4) = copy((const, 0xf, 4)) | (register, 0x40a0, 4) | (const, 0xf, 4) | inferred |
| 355 | 0x548e44 | (register, 0x40a0, 4) = phi((unique, 0x49a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x49a00, 4), (register, 0x40a0, 4) | inferred |
| 356 | 0x548e44 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 357 | 0x548e48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000fb9, 8) | exact |
| 358 | 0x548e48 | (unique, 0x10000fb9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fb9, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x548e50 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8000000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000000000000000, 8) | inferred |
| 360 | 0x548e54 | *((unique, 0x10000fc1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000fc1, 8), (register, 0x4048, 8) | exact |
| 361 | 0x548e54 | (unique, 0x10000fc1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fc1, 8) | (unique, 0x23700, 8) | inferred |
| 362 | 0x548e58 | (ram, 0x328750, 8)((register, 0x4008, 8)) |  | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 363 | 0x548e5c | branch((ram, 0x549040, 1)) |  | (ram, 0x549040, 1) | inferred |
| 364 | 0x548e60 | (register, 0x40a0, 4) = copy((const, 0xf, 4)) | (register, 0x40a0, 4) | (const, 0xf, 4) | inferred |
| 365 | 0x548e64 | (unique, 0x100006f9, 1) = int_equal((register, 0x40a8, 1), (const, 0x0, 1)) | (unique, 0x100006f9, 1) | (register, 0x40a8, 1), (const, 0x0, 1) | inferred |
| 366 | 0x548e64 | if ((unique, 0x100006f9, 1)) goto (ram, 0x549040, 1) |  | (ram, 0x549040, 1), (unique, 0x100006f9, 1) | inferred |
| 367 | 0x548e64 | (unique, 0x100006fa, 4) = phi((register, 0x40a0, 4), (unique, 0x49a00, 4)) | (unique, 0x100006fa, 4) | (register, 0x40a0, 4), (unique, 0x49a00, 4) | inferred |
| 368 | 0x548e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 369 | 0x548e6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000f49, 8) | exact |
| 370 | 0x548e6c | (unique, 0x10000f49, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f49, 8) | (unique, 0x23700, 8) | inferred |
| 371 | 0x548e70 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8000000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000000000000000, 8) | inferred |
| 372 | 0x548e74 | *((unique, 0x10000f51, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f51, 8), (register, 0x4048, 8) | exact |
| 373 | 0x548e74 | (unique, 0x10000f51, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f51, 8) | (unique, 0x23700, 8) | inferred |
| 374 | 0x548e78 | branch((ram, 0x549040, 1)) |  | (ram, 0x549040, 1) | inferred |
| 375 | 0x548e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008ae, 8) | exact |
| 376 | 0x548e7c | (unique, 0x10000479, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x548e7c | (unique, 0x10000489, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x548e7c | (unique, 0x100008ae, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 379 | 0x548e7c | (register, 0x4040, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (unique, 0x10000479, 8), (const, 0x68, 8) | inferred |
| 380 | 0x548e88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 381 | 0x548e88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 382 | 0x548e88 | (unique, 0x10000491, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x548e88 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 384 | 0x548e88 | (unique, 0x100008be, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x68, 8)) | (unique, 0x100008be, 8) | (unique, 0x10000491, 8), (const, 0x68, 8) | inferred |
| 385 | 0x548e88 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x68, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100004a1, 8), (const, 0x68, 8) | inferred |
| 386 | 0x548e88 | (unique, 0x10000aef, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x0, 8)) | (unique, 0x10000aef, 8) | (unique, 0x100008be, 8), (const, 0x0, 8) | inferred |
| 387 | 0x548e88 | (unique, 0x10000aff, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x0, 8)) | (unique, 0x10000aff, 8) | (unique, 0x100008ce, 8), (const, 0x0, 8) | inferred |
| 388 | 0x548e88 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000aef, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000aef, 8), (const, 0x4, 8) | inferred |
| 389 | 0x548e88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000aff, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000aff, 8), (const, 0x8, 8) | inferred |
| 390 | 0x548e8c | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x548e90 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 392 | 0x548e90 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x548e94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 394 | 0x548e94 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 395 | 0x548e9c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3db851ec, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x3db851ec, 4) | inferred |
| 396 | 0x548e9c | if ((unique, 0x2b00, 1)) goto (ram, 0x548f94, 1) |  | (ram, 0x548f94, 1), (unique, 0x2b00, 1) | inferred |
| 397 | 0x548eb0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 398 | 0x548eb4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 399 | 0x548eb8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 400 | 0x548ebc | *((unique, 0x100008de, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008de, 8), (register, 0x5000, 4) | exact |
| 401 | 0x548ebc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 402 | 0x548ebc | (unique, 0x100004b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 403 | 0x548ebc | (unique, 0x100004c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 404 | 0x548ebc | (unique, 0x100004c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 405 | 0x548ebc | (unique, 0x100008de, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 406 | 0x548ebc | (unique, 0xef00, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b1, 8), (const, 0x68, 8) | inferred |
| 407 | 0x548ebc | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x68, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100004c9, 8), (const, 0x68, 8) | inferred |
| 408 | 0x548ebc | (unique, 0x10000b0f, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x10000b0f, 8) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 409 | 0x548ebc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000b0f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000b0f, 8), (const, 0x4, 8) | inferred |
| 410 | 0x548ec0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 411 | 0x548ec0 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 412 | 0x548ec0 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x68, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100004d9, 8), (const, 0x68, 8) | inferred |
| 413 | 0x548ec0 | (unique, 0x10000b1f, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x100008fe, 8), (const, 0x0, 8) | inferred |
| 414 | 0x548ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b1f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b1f, 8), (const, 0x8, 8) | inferred |
| 415 | 0x548ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x548ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 417 | 0x548ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 418 | 0x548ecc | (unique, 0x100004f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 419 | 0x548ecc | (unique, 0x1000090e, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 420 | 0x548ecc | (unique, 0x10000b2f, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x0, 8)) | (unique, 0x10000b2f, 8) | (unique, 0x1000090e, 8), (const, 0x0, 8) | inferred |
| 421 | 0x548ecc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b2f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b2f, 8), (const, 0x18, 8) | inferred |
| 422 | 0x548ed0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 423 | 0x548ed0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 424 | 0x548ed0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 425 | 0x548ed0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 426 | 0x548ed4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x548ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 428 | 0x548ed8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 429 | 0x548ed8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 430 | 0x548ed8 | (unique, 0x10000519, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 431 | 0x548ed8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 432 | 0x548edc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x548edc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 434 | 0x548ee0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x40a00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40a00000, 4) | inferred |
| 435 | 0x548ee4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x40a00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 436 | 0x548ee8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x40a00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x40a00000, 4) | inferred |
| 437 | 0x548eec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40c00000, 4) | inferred |
| 438 | 0x548eec | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 439 | 0x548ef0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40c00000, 4) | inferred |
| 440 | 0x548ef0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x548ef4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x40c00000, 4) | inferred |
| 442 | 0x548ef4 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 443 | 0x548ef8 | (ram, 0x3229c0, 8)((unique, 0x10000f69, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000f69, 8), (VARIABLE, 0x0, 12) | inferred |
| 444 | 0x548ef8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 445 | 0x548ef8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x548ef8 | (unique, 0x10000f69, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000f69, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 447 | 0x548efc | (register, 0x40a0, 4) = copy((const, 0x19, 4)) | (register, 0x40a0, 4) | (const, 0x19, 4) | inferred |
| 448 | 0x548f00 | branch((ram, 0x549040, 1)) |  | (ram, 0x549040, 1) | inferred |
| 449 | 0x548f04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000091e, 8) | exact |
| 450 | 0x548f04 | (unique, 0x10000531, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 451 | 0x548f04 | (unique, 0x10000541, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x548f04 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 453 | 0x548f04 | (register, 0x4040, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (unique, 0x10000531, 8), (const, 0x68, 8) | inferred |
| 454 | 0x548f10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 455 | 0x548f10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 456 | 0x548f10 | (unique, 0x10000549, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 457 | 0x548f10 | (unique, 0x10000559, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x548f10 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x68, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000549, 8), (const, 0x68, 8) | inferred |
| 459 | 0x548f10 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x68, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000559, 8), (const, 0x68, 8) | inferred |
| 460 | 0x548f10 | (unique, 0x10000b3f, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x10000b3f, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 461 | 0x548f10 | (unique, 0x10000b4f, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x10000b4f, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 462 | 0x548f10 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b3f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b3f, 8), (const, 0x4, 8) | inferred |
| 463 | 0x548f10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b4f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b4f, 8), (const, 0x8, 8) | inferred |
| 464 | 0x548f14 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 465 | 0x548f18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 466 | 0x548f18 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 467 | 0x548f1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 468 | 0x548f1c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x548f24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x3db851ec, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x3db851ec, 4) | inferred |
| 470 | 0x548f24 | if ((unique, 0x2b00, 1)) goto (ram, 0x548fec, 1) |  | (ram, 0x548fec, 1), (unique, 0x2b00, 1) | inferred |
| 471 | 0x548f34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 472 | 0x548f38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 473 | 0x548f3c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 474 | 0x548f40 | *((unique, 0x1000094e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094e, 8), (register, 0x5000, 4) | exact |
| 475 | 0x548f40 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 476 | 0x548f40 | (unique, 0x10000569, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 477 | 0x548f40 | (unique, 0x10000579, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 478 | 0x548f40 | (unique, 0x10000581, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 479 | 0x548f40 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 480 | 0x548f40 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000569, 8), (const, 0x68, 8) | inferred |
| 481 | 0x548f40 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x68, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000581, 8), (const, 0x68, 8) | inferred |
| 482 | 0x548f40 | (unique, 0x10000b5f, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 8)) | (unique, 0x10000b5f, 8) | (unique, 0x1000095e, 8), (const, 0x0, 8) | inferred |
| 483 | 0x548f40 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000b5f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000b5f, 8), (const, 0x4, 8) | inferred |
| 484 | 0x548f44 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 485 | 0x548f44 | (unique, 0x10000591, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 486 | 0x548f44 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x68, 8)) | (unique, 0x1000096e, 8) | (unique, 0x10000591, 8), (const, 0x68, 8) | inferred |
| 487 | 0x548f44 | (unique, 0x10000b6f, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x0, 8)) | (unique, 0x10000b6f, 8) | (unique, 0x1000096e, 8), (const, 0x0, 8) | inferred |
| 488 | 0x548f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b6f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b6f, 8), (const, 0x8, 8) | inferred |
| 489 | 0x548f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x548f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 491 | 0x548f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x548f54 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 493 | 0x548f54 | (unique, 0x1000097e, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x1000097e, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 494 | 0x548f54 | (unique, 0x10000b7f, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 8)) | (unique, 0x10000b7f, 8) | (unique, 0x1000097e, 8), (const, 0x0, 8) | inferred |
| 495 | 0x548f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b7f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b7f, 8), (const, 0x18, 8) | inferred |
| 496 | 0x548f58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 497 | 0x548f58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 498 | 0x548f58 | (unique, 0x100005b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x548f58 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x548bac\n0x548bd8"]
    BB1["Block 1\n0x548bec\n0x548bf0"]
    BB2["Block 2\n0x548bdc\n0x548be0"]
    BB3["Block 3\n0x548bf4\n0x548bf4"]
    BB4["Block 4\n0x548be4\n0x548be8"]
    BB5["Block 5\n0x548bf8\n0x548c04"]
    BB6["Block 6\n0x548cdc\n0x548cdc"]
    BB7["Block 7\n0x548c08\n0x548c1c"]
    BB8["Block 8\n0x548ce0\n0x548cfc"]
    BB9["Block 9\n0x548db8\n0x548e28"]
    BB10["Block 10\n0x548e60\n0x548e64"]
    BB11["Block 11\n0x548e2c\n0x548e38"]
    BB12["Block 12\n0x548e64\n0x548e64"]
    BB13["Block 13\n0x548e68\n0x548e78"]
    BB14["Block 14\n0x548d8c\n0x548db4"]
    BB15["Block 15\n0x548d00\n0x548d0c"]
    BB16["Block 16\n0x548e7c\n0x548e9c"]
    BB17["Block 17\n0x548f94\n0x548fe8"]
    BB18["Block 18\n0x548ea0\n0x548f00"]
    BB19["Block 19\n0x548d10\n0x548d14"]
    BB20["Block 20\n0x548f04\n0x548f24"]
    BB21["Block 21\n0x548fec\n0x54903c"]
    BB22["Block 22\n0x548f28\n0x548f88"]
    BB23["Block 23\n0x548d18\n0x548d18"]
    BB24["Block 24\n0x548f8c\n0x548f90"]
    BB25["Block 25\n0x548d1c\n0x548d3c"]
    BB26["Block 26\n0x548d40\n0x548d7c"]
    BB27["Block 27\n0x548d80\n0x548d88"]
    BB28["Block 28\n0x548c20\n0x548ca4"]
    BB29["Block 29\n0x548ca4\n0x548ca4"]
    BB30["Block 30\n0x548ca8\n0x548cc8"]
    BB31["Block 31\n0x548e40\n0x548e40"]
    BB32["Block 32\n0x548ccc\n0x548cd8"]
    BB33["Block 33\n0x548e44\n0x548e5c"]
    BB34["Block 34\n0x549040\n0x549054"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB8
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB15
    BB7 -->|"switch case"| BB14
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB8 -->|"fallthrough"| BB34
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"fallthrough"| BB34
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB34
    BB18 -->|"fallthrough"| BB34
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548bac | 0x548bd8 | 0 | 2 |
| 1 | 0x548bec | 0x548bf0 | 1 | 1 |
| 2 | 0x548bdc | 0x548be0 | 1 | 2 |
| 3 | 0x548bf4 | 0x548bf4 | 1 | 1 |
| 4 | 0x548be4 | 0x548be8 | 1 | 1 |
| 5 | 0x548bf8 | 0x548c04 | 3 | 2 |
| 6 | 0x548cdc | 0x548cdc | 1 | 2 |
| 7 | 0x548c08 | 0x548c1c | 1 | 5 |
| 8 | 0x548ce0 | 0x548cfc | 2 | 1 |
| 9 | 0x548db8 | 0x548e28 | 1 | 2 |
| 10 | 0x548e60 | 0x548e64 | 1 | 1 |
| 11 | 0x548e2c | 0x548e38 | 1 | 1 |
| 12 | 0x548e64 | 0x548e64 | 2 | 2 |
| 13 | 0x548e68 | 0x548e78 | 1 | 1 |
| 14 | 0x548d8c | 0x548db4 | 1 | 1 |
| 15 | 0x548d00 | 0x548d0c | 2 | 2 |
| 16 | 0x548e7c | 0x548e9c | 1 | 2 |
| 17 | 0x548f94 | 0x548fe8 | 1 | 1 |
| 18 | 0x548ea0 | 0x548f00 | 1 | 1 |
| 19 | 0x548d10 | 0x548d14 | 1 | 2 |
| 20 | 0x548f04 | 0x548f24 | 1 | 2 |
| 21 | 0x548fec | 0x54903c | 1 | 1 |
| 22 | 0x548f28 | 0x548f88 | 1 | 1 |
| 23 | 0x548d18 | 0x548d18 | 1 | 2 |
| 24 | 0x548f8c | 0x548f90 | 1 | 1 |
| 25 | 0x548d1c | 0x548d3c | 1 | 2 |
| 26 | 0x548d40 | 0x548d7c | 1 | 1 |
| 27 | 0x548d80 | 0x548d88 | 2 | 1 |
| 28 | 0x548c20 | 0x548ca4 | 1 | 2 |
| 29 | 0x548ca4 | 0x548ca4 | 1 | 1 |
| 30 | 0x548ca8 | 0x548cc8 | 2 | 2 |
| 31 | 0x548e40 | 0x548e40 | 1 | 1 |
| 32 | 0x548ccc | 0x548cd8 | 1 | 1 |
| 33 | 0x548e44 | 0x548e5c | 2 | 1 |
| 34 | 0x549040 | 0x549054 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x548bac\n0x548bdb"]
    BB1["Block 1\n0x548bdc\n0x548be3"]
    BB2["Block 2\n0x548be4\n0x548beb"]
    BB3["Block 3\n0x548bec\n0x548bf3"]
    BB4["Block 4\n0x548bf4\n0x548bf7"]
    BB5["Block 5\n0x548bf8\n0x548c07"]
    BB6["Block 6\n0x548c08\n0x548c1b"]
    BB7["Block 7\n0x548c1c\n0x548c1f"]
    BB8["Block 8\n0x548c20\n0x548ccb"]
    BB9["Block 9\n0x548ccc\n0x548cdb"]
    BB10["Block 10\n0x548cdc\n0x548cdf"]
    BB11["Block 11\n0x548ce0\n0x548cff"]
    BB12["Block 12\n0x548d00\n0x548d0f"]
    BB13["Block 13\n0x548d10\n0x548d17"]
    BB14["Block 14\n0x548d18\n0x548d1b"]
    BB15["Block 15\n0x548d1c\n0x548d3f"]
    BB16["Block 16\n0x548d40\n0x548d7f"]
    BB17["Block 17\n0x548d80\n0x548d8b"]
    BB18["Block 18\n0x548d8c\n0x548db7"]
    BB19["Block 19\n0x548db8\n0x548e2b"]
    BB20["Block 20\n0x548e2c\n0x548e3b"]
    BB21["Block 21\n0x548e3c\n0x548e3f"]
    BB22["Block 22\n0x548e40\n0x548e43"]
    BB23["Block 23\n0x548e44\n0x548e5f"]
    BB24["Block 24\n0x548e60\n0x548e67"]
    BB25["Block 25\n0x548e68\n0x548e7b"]
    BB26["Block 26\n0x548e7c\n0x548e9f"]
    BB27["Block 27\n0x548ea0\n0x548f03"]
    BB28["Block 28\n0x548f04\n0x548f27"]
    BB29["Block 29\n0x548f28\n0x548f8b"]
    BB30["Block 30\n0x548f8c\n0x548f93"]
    BB31["Block 31\n0x548f94\n0x548feb"]
    BB32["Block 32\n0x548fec\n0x54903f"]
    BB33["Block 33\n0x549040\n0x549057"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB18
    BB7 -->|"COMPUTED JUMP"| BB19
    BB7 -->|"COMPUTED JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB23
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB33
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB33
    BB18 -->|"UNCONDITIONAL JUMP"| BB33
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548bac | 0x548bdb | 12 |
| 1 | 0x548bdc | 0x548be3 | 2 |
| 2 | 0x548be4 | 0x548beb | 2 |
| 3 | 0x548bec | 0x548bf3 | 2 |
| 4 | 0x548bf4 | 0x548bf7 | 1 |
| 5 | 0x548bf8 | 0x548c07 | 4 |
| 6 | 0x548c08 | 0x548c1b | 5 |
| 7 | 0x548c1c | 0x548c1f | 1 |
| 8 | 0x548c20 | 0x548ccb | 43 |
| 9 | 0x548ccc | 0x548cdb | 4 |
| 10 | 0x548cdc | 0x548cdf | 1 |
| 11 | 0x548ce0 | 0x548cff | 8 |
| 12 | 0x548d00 | 0x548d0f | 4 |
| 13 | 0x548d10 | 0x548d17 | 2 |
| 14 | 0x548d18 | 0x548d1b | 1 |
| 15 | 0x548d1c | 0x548d3f | 9 |
| 16 | 0x548d40 | 0x548d7f | 16 |
| 17 | 0x548d80 | 0x548d8b | 3 |
| 18 | 0x548d8c | 0x548db7 | 11 |
| 19 | 0x548db8 | 0x548e2b | 29 |
| 20 | 0x548e2c | 0x548e3b | 4 |
| 21 | 0x548e3c | 0x548e3f | 1 |
| 22 | 0x548e40 | 0x548e43 | 1 |
| 23 | 0x548e44 | 0x548e5f | 7 |
| 24 | 0x548e60 | 0x548e67 | 2 |
| 25 | 0x548e68 | 0x548e7b | 5 |
| 26 | 0x548e7c | 0x548e9f | 9 |
| 27 | 0x548ea0 | 0x548f03 | 25 |
| 28 | 0x548f04 | 0x548f27 | 9 |
| 29 | 0x548f28 | 0x548f8b | 25 |
| 30 | 0x548f8c | 0x548f93 | 2 |
| 31 | 0x548f94 | 0x548feb | 22 |
| 32 | 0x548fec | 0x54903f | 21 |
| 33 | 0x549040 | 0x549057 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 7 | 14 |
| 5 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 7 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 5 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 5 | 0..4 | 28, 15, 14, 9, 8 | out_edges=5 |
| jump_table_candidate | 7 | 0x548c1c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d31, 8) |
| global_write | addr: (unique, 0x10000d51, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000da9, 8) |
| global_write | addr: (unique, 0x10000dc9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000083e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e21, 8) |
| global_write | addr: (unique, 0x10000e41, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000fc1, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x10000f51, 8) |
| global_write | addr: (unique, 0x100008de, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |

## Call Graph

```mermaid
flowchart LR
    CalcForcesAndAnims["CalcForcesAndAnims"]
    CalcForcesAndAnims_caller["CalcForcesAndAnims"]
    CalcForcesAndAnims_caller --> CalcForcesAndAnims
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
    rand_callee["rand"]
    CalcForcesAndAnims -->|"call"| rand_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
    rand_callee["rand"]
    CalcForcesAndAnims -->|"call"| rand_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
    IsPlayer_callee["IsPlayer"]
    CalcForcesAndAnims -->|"call"| IsPlayer_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    CalcForcesAndAnims -->|"call"| ApplyMoveForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcForcesAndAnims` | `CEventKnockOffBike` | `0x322700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x548c6c` | No | Yes | ApplyMoveForce |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x548c78` | No | Yes | rand |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x548d78` | No | Yes | ApplyMoveForce |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x548de8` | No | Yes | rand |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x548e14` | No | Yes | ApplyMoveForce |
| `IsPlayer` | `CPed` | `0x328750` | `0x548e58` | No | Yes | IsPlayer |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x548ef8` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x548f80` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x548fe0` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x549038` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942430` | — | — | DATA | No | Yes |
| `0x32270c` | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | COMPUTED_CALL | Yes | Yes |
| `0x874610` | — | — | INDIRECTION | No | Yes |
| `0x8bfda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventKnockOffBike::CalcForcesAndAnims | CEventKnockOffBike | WRITE | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
