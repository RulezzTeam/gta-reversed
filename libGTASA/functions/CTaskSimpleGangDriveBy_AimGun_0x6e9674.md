# Function: `AimGun`

> **Qualified Name:** `CTaskSimpleGangDriveBy::AimGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9674` |
| **Signature** | `void AimGun(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x6e9674` .. `0x6e9a53` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8627
DWARF DIE: eb641f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AimGun(CTaskSimpleGangDriveBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9674
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void AimGun(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: PointGunInDirection @ 0x323a20 | CPedIK
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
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
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8627
   DWARF DIE: eb641f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AimGun(CTaskSimpleGangDriveBy * this, CPed * pPed) */

void __thiscall CTaskSimpleGangDriveBy::AimGun(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  CMatrix *pCVar6;
  ulong uVar7;
  CVehicle *pCVar8;
  CVector *v;
  CPed *this_00;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float __x;
  float fVar13;
  float fVar14;
  CVector CVar15;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CVector vecAimAt@[???]
                       Unresolved local var: CVector vecAimFrom@[???]
                       Unresolved local var: float desiredPitch@[???]
                       Unresolved local var: float desiredYaw@[???]
                       Unresolved local var: bool bApplyPitchToRoll@[???] */
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags & 0xfffffffb;
  local_60.x = 0.0;
  local_60.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_60.z = 0.0;
  bVar5 = CPed::IsPlayer(pPed);
  if (bVar5) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: CVector vecStart@[???] */
    uVar7 = (ulong)TheCamera.ActiveCam;
    sVar2 = TheCamera.Cams[uVar7].Mode;
    if (sVar2 == 0x31) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar9 = (pCVar1->m_translate).super_RwV3d.y - TheCamera.Cams[uVar7].Source.super_RwV3d.y;
      fVar10 = (pCVar1->m_translate).super_RwV3d.x - TheCamera.Cams[uVar7].Source.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (pCVar1->m_translate).super_RwV3d.z - TheCamera.Cams[uVar7].Source.super_RwV3d.z;
      fVar10 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) + 20.0;
    }
    else {
      if (sVar2 != 0x37) {
        return;
      }
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      fVar10 = 20.0;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    CVar15.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
    CVar15.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + 0.0;
    CVar15.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + 0.7;
    CCamera::Find3rdPersonCamTargetVector
              (&TheCamera,fVar10,CVar15,(CVector *)&local_70,(CVector *)&local_60);
  }
  else {
    v = &this->m_vecCoords;
    fVar10 = (v->super_RwV3d).x;
    this_00 = (CPed *)this->m_pTargetEntity;
    if (this_00 == (CPed *)0x0) {
      if (((fVar10 != 0.0) || ((this->m_vecCoords).super_RwV3d.y != 0.0)) ||
         ((this->m_vecCoords).super_RwV3d.z != 0.0)) {
        local_60.z = (this->m_vecCoords).super_RwV3d.z;
        local_60.x = (v->super_RwV3d).x;
        local_60.y = (v->super_RwV3d).y;
      }
    }
    else if (((fVar10 == 0.0) && ((this->m_vecCoords).super_RwV3d.y == 0.0)) &&
            ((this->m_vecCoords).super_RwV3d.z == 0.0)) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3) {
        CPed::GetBonePosition(this_00,&local_60,3,false);
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        local_60.z = (pCVar1->m_translate).super_RwV3d.z;
        local_60.x = (pCVar1->m_translate).super_RwV3d.x;
        local_60.y = (pCVar1->m_translate).super_RwV3d.y;
      }
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar6 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar6 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix((CPlaceable *)this_00);
        CSimpleTransform::UpdateMatrix
                  (&(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                   (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        pCVar6 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      }
      CVar15 = operator*(pCVar6,v);
      local_60.z = CVar15.super_RwV3d.z;
      local_60._0_8_ = CVar15.super_RwV3d._0_8_;
    }
  }
  local_70.x = 0.0;
  local_70.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_70.z = 0.0;
  CPed::GetBonePosition(pPed,&local_70,0x16,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  local_70.x = (pCVar1->m_translate).super_RwV3d.x;
  local_70.y = (pCVar1->m_translate).super_RwV3d.y;
  fVar9 = CGeneral::GetRadianAngleBetweenPoints(local_60.x,local_60.y,local_70.x,local_70.y);
  fVar10 = 0.0;
  if ((pPed->m_pMyVehicle != (CVehicle *)0x0) &&
     (fVar10 = 0.0, pPed->m_pMyVehicle->m_baseVehicleType == 9)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float xD@[???]
                       Unresolved local var: float yD@[???]
                       Unresolved local var: float xyMag@[???]
                       Unresolved local var: float fSideAngle@[???] */
    fVar10 = CGeneral::GetRadianAngleBetweenPoints
                       (local_60.z,
                        SQRT((local_70.y - local_60.y) * (local_70.y - local_60.y) +
                             (local_70.x - local_60.x) * (local_70.x - local_60.x)),local_70.z,0.0);
    pCVar8 = pPed->m_pMyVehicle;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar6 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar6 == (CMatrix *)0x0) {
      fVar11 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar11 = atan2f(-pCVar6->xy,pCVar6->yy);
    }
                    /* Begin: inline float Sin(float f) */
    fVar11 = sinf(fVar9 - fVar11);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar6 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar14 = *(float *)&pCVar8[1].super_CPhysical.m_pMovingListNode;
    if (pCVar6 == (CMatrix *)0x0) {
      fVar12 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar12 = atan2f(-pCVar6->xy,pCVar6->yy);
    }
                    /* Begin: inline float Cos(float f) */
    fVar12 = cosf(fVar9 - fVar12);
    fVar13 = ((pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy;
    if ((fVar13 < -1.0) || (fVar13 <= 1.0)) {
      __x = -1.0;
      if (-1.0 <= fVar13) {
        __x = fVar13;
      }
    }
    else {
      __x = 1.0;
    }
                    /* Begin: inline float ASin(float f) */
    fVar13 = asinf(__x);
    fVar10 = fVar10 + fVar14 * fVar11 + fVar13 * fVar12;
  }
  bVar5 = false;
  uVar4 = (int)this->m_pAnim->m_animId - 0xe7;
  if (uVar4 < 8) {
    uVar3 = 1 << (ulong)(uVar4 & 0x1f);
    if ((uVar3 & 0x21) == 0) {
      if ((uVar3 & 0x12) == 0) {
        if ((1 << (ulong)(uVar4 & 0x1f) & 0x88U) != 0) {
          bVar5 = false;
          fVar10 = -fVar10;
          fVar9 = fVar9 + -3.1415927;
        }
        goto LAB_006e99dc;
      }
      fVar11 = 1.5707964;
    }
    else {
      fVar11 = -1.5707964;
      fVar10 = -fVar10;
    }
    fVar9 = fVar9 + fVar11;
    bVar5 = true;
  }
LAB_006e99dc:
  CPedIK::PointGunInDirection(&pPed->m_ik,fVar9,fVar10,bVar5,-1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9674` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e9674` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e9694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6e9694` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e9694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e96a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 6 | `0x6e96a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 7 | `0x6e96a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e96a4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e96a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e96a8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 11 | `0x6e96a8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x6e96a8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x6e96ac` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6e96b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x6e96b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e96b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6e96b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e96b4` | **CBRANCH** | `` | `(ram, 0x6e96f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6e96c4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6e96d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x6e96d0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e96d0` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000014a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e96d0` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000492, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6e96d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fa, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e96d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 26 | `0x6e96d8` | **CBRANCH** | `` | `(ram, 0x6e978c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6e96dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x37, 2)` | Integer inequality comparison (!=) |
| 28 | `0x6e96e0` | **CBRANCH** | `` | `(ram, 0x6e99ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e96e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6e96e4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e96e4` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e96e4` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e96e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000750, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e96ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 35 | `0x6e96f0` | **BRANCH** | `` | `(ram, 0x6e97e0, 1)` | Unconditional jump to target address |
| 36 | `0x6e96f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 37 | `0x6e96f8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e96f8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e96f8` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e96fc` | **LOAD** | `(unique, 0x10000a64, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x6e96fc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e96fc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000a64, 8)` | Type cast without changing bit representation |
| 43 | `0x6e9700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x6e9700` | **CBRANCH** | `` | `(ram, 0x6e9758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6e9704` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 46 | `0x6e9708` | **CBRANCH** | `` | `(ram, 0x6e9724, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6e970c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6e970c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e970c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e970c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000522, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e9710` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 52 | `0x6e9714` | **CBRANCH** | `` | `(ram, 0x6e9724, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6e9718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6e9718` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e9718` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e9718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000532, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e971c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 58 | `0x6e9720` | **CBRANCH** | `` | `(ram, 0x6e9a08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6e9724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6e9724` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e9724` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e9724` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e9724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000770, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e9728` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x6e9728` | **CBRANCH** | `` | `(ram, 0x6e9744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6e9730` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000a6c, 8)` | Direct function call |
| 67 | `0x6e9730` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6e9730` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6e9730` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6e9730` | **CAST** | `(unique, 0x10000a6c, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 71 | `0x6e9734` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6e9734` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e9734` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e9734` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e9734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000780, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e9738` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e9738` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e9738` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e9738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000790, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e973c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x6e973c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6e973c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e973c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6e9740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6e9740` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e9740` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e9740` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e9740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e9744` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6e9744` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6e9744` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6e9744` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6e9748` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 94 | `0x6e9748` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x6e9748` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6e9748` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e9748` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6e974c` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x6e9754` | **BRANCH** | `` | `(ram, 0x6e9820, 1)` | Unconditional jump to target address |
| 100 | `0x6e9758` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 101 | `0x6e975c` | **CBRANCH** | `` | `(ram, 0x6e9778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6e9760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6e9760` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e9760` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e9760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000582, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e9764` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 107 | `0x6e9768` | **CBRANCH** | `` | `(ram, 0x6e9778, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6e976c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6e976c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e976c` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e976c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e9770` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 113 | `0x6e9774` | **CBRANCH** | `` | `(ram, 0x6e9820, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6e9778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x6e9778` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e9778` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e9778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e9780` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e9780` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e9780` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e9780` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e9780` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 123 | `0x6e9780` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c8, 8)` | Load value from memory address |
| 124 | `0x6e9780` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d8, 8)` | Load value from memory address |
| 125 | `0x6e978c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x6e978c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e978c` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e978c` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e978c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e9798` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e9798` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e9798` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e9798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e979c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000938, 8)` | Load value from memory address |
| 135 | `0x6e979c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e979c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000015a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e979c` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x100004aa, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6e979c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d2, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e979c` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e979c` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x100007e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e97a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x6e97a0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e97a0` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000016a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e97a0` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x100004c2, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6e97a0` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100005e2, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e97a0` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e97a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e97a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x6e97a4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e97a4` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x1000017a, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e97a4` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(unique, 0x100004da, 8), (register, 0x4058, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6e97a4` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e97a4` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e97a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e97a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e97ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x6e97b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6e97b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a30, 8), (unique, 0x10000a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6e97b0` | **COPY** | `(unique, 0x10000a30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 160 | `0x6e97b0` | **COPY** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a7d, 8)` | Direct copy/assignment of a value |
| 161 | `0x6e97b0` | **CAST** | `(unique, 0x10000a7d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 162 | `0x6e97b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000810, 8)` | Load value from memory address |
| 163 | `0x6e97b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 164 | `0x6e97b4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e97b4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e97b4` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e97b4` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e97b4` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e97b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e97b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x6e97b8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e97b8` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6e97b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e97bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 175 | `0x6e97c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 176 | `0x6e97c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 177 | `0x6e97c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 178 | `0x6e97cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 179 | `0x6e97cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x6e97d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 181 | `0x6e97d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x6e97d4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 183 | `0x6e97dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 184 | `0x6e97e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6e97e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6e97e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e97e0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e97e0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e97e0` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e97e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e97e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6e97ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6e97ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a20, 8), (unique, 0x10000a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6e97ec` | **COPY** | `(unique, 0x10000a20, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 195 | `0x6e97ec` | **COPY** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a85, 8)` | Direct copy/assignment of a value |
| 196 | `0x6e97ec` | **CAST** | `(unique, 0x10000a85, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 197 | `0x6e97f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000838, 8)` | Load value from memory address |
| 198 | `0x6e97f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 199 | `0x6e97f4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e97f4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e97f4` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e97f4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e97f4` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e97f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000652, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e97f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x6e97f8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e97f8` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e97f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000662, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e9808` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 210 | `0x6e980c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 211 | `0x6e9810` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 212 | `0x6e9818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6e981c` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x10000142, 8), (register, 0x5000, 4), (...` | Direct function call |
| 214 | `0x6e981c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5060, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 215 | `0x6e981c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 216 | `0x6e981c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6e981c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e981c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6e981c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e981c` | **CAST** | `(unique, 0x10000a8d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 221 | `0x6e981c` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 222 | `0x6e9820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6e9820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6e9820` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6e9830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6e9834` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 227 | `0x6e9834` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x6e9834` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x6e9838` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x6e983c` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 231 | `0x6e983c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6e983c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6e983c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6e983c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6e983c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6e9840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x6e9840` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e9840` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6e9840` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6e9840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000850, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6e9844` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6e9844` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6e9844` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6e9844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000860, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6e9848` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x6e9848` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x6e984c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e9850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x6e9854` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6e9854` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a40, 8), (unique, 0x10000a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6e9854` | **COPY** | `(unique, 0x10000a40, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 252 | `0x6e9854` | **COPY** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000a9d, 8)` | Direct copy/assignment of a value |
| 253 | `0x6e9854` | **CAST** | `(unique, 0x10000a9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x6e9858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 255 | `0x6e9858` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6e9858` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6e9858` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6e9860` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x6e9860` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6e9860` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6e9860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6e986c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffff...` | Direct function call |
| 263 | `0x6e986c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6e986c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6e986c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6e986c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6e986c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5060, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6e986c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6e9870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x6e9870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6e9878` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x6e9878` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x6e987c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x6e987c` | **CBRANCH** | `` | `(ram, 0x6e9958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6e987c` | **COPY** | `(unique, 0x10000a50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 276 | `0x6e9880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x6e9880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6e9884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 279 | `0x6e9888` | **CBRANCH** | `` | `(ram, 0x6e9958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6e9888` | **COPY** | `(unique, 0x10000a54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 281 | `0x6e9890` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x6e9890` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x6e9898` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| 284 | `0x6e989c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| 285 | `0x6e98a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 286 | `0x6e98a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 287 | `0x6e98a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x6e98ac` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 289 | `0x6e98b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffa8, 4), (register, 0x5020...` | Direct function call |
| 290 | `0x6e98b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6e98b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6e98b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6e98b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6e98b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6e98b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6e98b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x6e98b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6e98c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x6e98c0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6e98c0` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6e98c0` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6e98c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000880, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6e98c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x6e98c4` | **CBRANCH** | `` | `(ram, 0x6e98d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6e98c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 306 | `0x6e98c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 307 | `0x6e98c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6e98c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6e98cc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 310 | `0x6e98d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 311 | `0x6e98d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e98d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e98d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6e98d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6e98d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6e98d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6e98d4` | **BRANCH** | `` | `(ram, 0x6e98dc, 1)` | Unconditional jump to target address |
| 318 | `0x6e98d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x6e98d8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6e98d8` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6e98d8` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6e98d8` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x10000890, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6e98d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000970, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6e98dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 325 | `0x6e98dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6e98dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6e98dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6e98dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6e98dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6e98dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6e98dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6e98e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 333 | `0x6e98e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6e98e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e98e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6e98e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6e98e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6e98e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6e98e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x6e98e4` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6e98e4` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6e98e4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6e98e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6e98e8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 345 | `0x6e98e8` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x6e98e8` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6e98e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6e98e8` | **CAST** | `(unique, 0x10000aa5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 349 | `0x6e98f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 350 | `0x6e98f0` | **CBRANCH** | `` | `(ram, 0x6e9904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6e98f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 352 | `0x6e98f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 353 | `0x6e98f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6e98f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6e98f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 356 | `0x6e98fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 357 | `0x6e98fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6e98fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6e98fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6e98fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6e98fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6e98fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6e9900` | **BRANCH** | `` | `(ram, 0x6e9908, 1)` | Unconditional jump to target address |
| 364 | `0x6e9904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x6e9904` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6e9904` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6e9904` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6e9904` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x100008b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6e9904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000988, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e9908` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 371 | `0x6e9908` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6e9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6e9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6e9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6e9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6e9908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6e9908` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6e990c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 379 | `0x6e990c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x6e9910` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 381 | `0x6e9910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6e9910` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6e9910` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6e9910` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6e9910` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6e9910` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6e9914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x6e9914` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6e9914` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6e9914` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6e9914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6e9918` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 393 | `0x6e9920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x6e9920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e9924` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 396 | `0x6e9928` | **CBRANCH** | `` | `(ram, 0x6e9940, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 397 | `0x6e9934` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 398 | `0x6e9934` | **CBRANCH** | `` | `(ram, 0x6e9940, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6e9938` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 400 | `0x6e993c` | **BRANCH** | `` | `(ram, 0x6e994c, 1)` | Unconditional jump to target address |
| 401 | `0x6e993c` | **COPY** | `(unique, 0x10000a58, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 402 | `0x6e9940` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 403 | `0x6e9944` | **CBRANCH** | `` | `(ram, 0x6e994c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6e9944` | **COPY** | `(unique, 0x10000a5c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 405 | `0x6e9948` | **COPY** | `(unique, 0x10000a60, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 406 | `0x6e994c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a58, 4), (unique, 0x10000a5c, 4), (unique, 0x10000a60...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6e9950` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5020, 4)` | Direct function call |
| 408 | `0x6e9950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6e9950` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6e9950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6e9950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6e9950` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6e9950` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6e9954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 415 | `0x6e9954` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 416 | `0x6e9958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x6e9958` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a50, 4), (unique, 0x10000a54, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6e9958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6e9958` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6e9958` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6e9958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6e9958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6e9958` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6e9958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6e995c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 426 | `0x6e9960` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 427 | `0x6e9960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6e9964` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xe7, 4)` | Integer subtraction |
| 429 | `0x6e9964` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 430 | `0x6e996c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 431 | `0x6e996c` | **CBRANCH** | `` | `(ram, 0x6e99dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 432 | `0x6e9974` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 433 | `0x6e9974` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x6e9974` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 435 | `0x6e997c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x21, 4)` | Bitwise AND |
| 436 | `0x6e9980` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 437 | `0x6e9980` | **CBRANCH** | `` | `(ram, 0x6e99bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6e9988` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x12, 4)` | Bitwise AND |
| 439 | `0x6e998c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 440 | `0x6e998c` | **CBRANCH** | `` | `(ram, 0x6e99cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6e9994` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 442 | `0x6e9994` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 443 | `0x6e9994` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 444 | `0x6e999c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x88, 4)` | Bitwise AND |
| 445 | `0x6e99a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 446 | `0x6e99a0` | **CBRANCH** | `` | `(ram, 0x6e99dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 447 | `0x6e99ac` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 448 | `0x6e99b0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 449 | `0x6e99b4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 450 | `0x6e99b8` | **BRANCH** | `` | `(ram, 0x6e99dc, 1)` | Unconditional jump to target address |
| 451 | `0x6e99c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| 452 | `0x6e99c4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 453 | `0x6e99c8` | **BRANCH** | `` | `(ram, 0x6e99d4, 1)` | Unconditional jump to target address |
| 454 | `0x6e99d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 455 | `0x6e99d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 456 | `0x6e99d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6e99d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6e99d8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 459 | `0x6e99dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6e99dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6e99dc` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6e99e8` | **CALL** | `` | `(ram, 0x323a20, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (reg...` | Direct function call |
| 463 | `0x6e99e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6e99e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6e99e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6e99e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6e99e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6e99e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6e99ec` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 470 | `0x6e9a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 471 | `0x6e9a04` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 472 | `0x6e9a04` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 473 | `0x6e9a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 474 | `0x6e9a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 475 | `0x6e9a08` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6e9a08` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6e9a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000702, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6e9a0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a74, 1), (const, 0x7, 1)` | Bitwise AND |
| 479 | `0x6e9a0c` | **CAST** | `(unique, 0x10000a74, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 480 | `0x6e9a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 481 | `0x6e9a14` | **CBRANCH** | `` | `(ram, 0x6e9a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x6e9a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6e9a28` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 484 | `0x6e9a28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6e9a28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6e9a28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6e9a2c` | **BRANCH** | `` | `(ram, 0x6e9820, 1)` | Unconditional jump to target address |
| 488 | `0x6e9a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x6e9a30` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6e9a30` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6e9a30` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6e9a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6e9a34` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6e9a34` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6e9a34` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6e9a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6e9a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6e9a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 499 | `0x6e9a40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x6e9a40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a10, 8), (unique, 0x10000a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6e9a40` | **COPY** | `(unique, 0x10000a10, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 502 | `0x6e9a40` | **COPY** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000a75, 8)` | Direct copy/assignment of a value |
| 503 | `0x6e9a40` | **CAST** | `(unique, 0x10000a75, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 504 | `0x6e9a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x6e9a44` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6e9a44` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6e9a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000732, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e9a4c` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6e9a4c` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6e9a4c` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0x100009e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6e9a4c` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6e9a4c` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6e9a4c` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6e9a4c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 515 | `0x6e9a4c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f0, 8)` | Load value from memory address |
| 516 | `0x6e9a4c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8)` | Load value from memory address |
| 517 | `0x6e9a50` | **BRANCH** | `` | `(ram, 0x6e9784, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 3666 | 3615 |
| fVar14 | (register, 0x5160, 4) | ? | — | 402 | 437 | 35 |
| __x | (unique, 0x10000a58, 4) | ? | — | 3133 | 3905 | 772 |
| __x | (unique, 0x10000a5c, 4) | ? | — | 3133 | 3906 | 773 |
| __x | (unique, 0x10000a60, 4) | ? | — | 3133 | 3907 | 774 |
| __x | (register, 0x5020, 4) | ? | — | 501 | 3133 | 2632 |
| this | (register, 0x4000, 8) | ? | — | 3611 | 3685 | 74 |
| fVar13 | (register, 0x5000, 4) | ? | — | 501 | 502 | 1 |
| fVar13 | (register, 0x5040, 4) | ? | — | 452 | 3907 | 3455 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3213 | 3883 | 670 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3213 | 3213 | 0 |
| this_00 | (register, 0x40b0, 8) | ? | — | 801 | 3909 | 3108 |
| fVar9 | (register, 0x5000, 4) | ? | — | 268 | 3075 | 2807 |
| fVar9 | (register, 0x5020, 4) | ? | — | 753 | 763 | 10 |
| fVar9 | (register, 0x5100, 4) | ? | — | 581 | 3075 | 2494 |
| fVar9 | (register, 0x5100, 4) | ? | — | 565 | 3075 | 2510 |
| fVar9 | (register, 0x5100, 4) | ? | — | 636 | 3075 | 2439 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 364 | 3682 | 3318 |
| local_60 | (register, 0x4040, 8) | ? | — | 3272 | 3892 | 620 |
| local_60 | (register, 0x4040, 8) | ? | — | 3272 | 3880 | 608 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3257 | 3873 | 616 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3257 | 3276 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3259 | 3260 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3260 | 3276 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3261 | 3276 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3261 | 3261 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3256 | 3272 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3262 | 3272 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3263 | 3272 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3249 | 3264 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3250 | 3273 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3265 | 3275 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3266 | 3275 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3267 | 3275 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3267 | 3274 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3268 | 3274 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3269 | 3274 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3269 | 3270 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3270 | 3273 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3271 | 3273 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3271 | 3271 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3258 | 3272 | 14 |
| v | (register, 0x40a8, 8) | ? | — | 881 | 3878 | 2997 |
| fVar12 | (register, 0x5000, 4) | ? | — | 432 | 3124 | 2692 |
| fVar12 | (register, 0x5000, 4) | ? | — | 430 | 3124 | 2694 |
| fVar12 | (register, 0x5000, 4) | ? | — | 673 | 3124 | 2451 |
| fVar12 | (register, 0x5000, 4) | ? | — | 440 | 502 | 62 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 881 | 3256 | 2375 |
| CVar15 | (VARIABLE, 0x10, 12) | ? | — | 186 | 1063 | 877 |
| fVar10 | (unique, 0x10000a50, 4) | ? | — | 3082 | 3903 | 821 |
| fVar10 | (unique, 0x10000a54, 4) | ? | — | 3082 | 3904 | 822 |
| fVar10 | (register, 0x5000, 4) | ? | — | 794 | 3028 | 2234 |
| fVar10 | (register, 0x5000, 4) | ? | — | 758 | 773 | 15 |
| fVar10 | (register, 0x5000, 4) | ? | — | 186 | 3005 | 2819 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1905 | 3005 | 1100 |
| fVar10 | (register, 0x5000, 4) | ? | — | 787 | 3005 | 2218 |
| fVar10 | (register, 0x5000, 4) | ? | — | 362 | 438 | 76 |
| fVar10 | (register, 0x5020, 4) | ? | — | 581 | 3083 | 2502 |
| fVar10 | (register, 0x5020, 4) | ? | — | 560 | 3084 | 2524 |
| fVar10 | (register, 0x5020, 4) | ? | — | 503 | 3082 | 2579 |
| fVar10 | (register, 0x5020, 4) | ? | — | 560 | 3083 | 2523 |
| fVar10 | (register, 0x5020, 4) | ? | — | 3083 | 3084 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 649 | 3084 | 2435 |
| fVar11 | (register, 0x5000, 4) | ? | — | 392 | 3108 | 2716 |
| fVar11 | (register, 0x5000, 4) | ? | — | 390 | 3108 | 2718 |
| fVar11 | (register, 0x5000, 4) | ? | — | 679 | 3108 | 2429 |
| fVar11 | (register, 0x5000, 4) | ? | — | 398 | 437 | 39 |
| fVar11 | (register, 0x5000, 4) | ? | — | 636 | 3174 | 2538 |
| fVar11 | (register, 0x5000, 4) | ? | — | 631 | 3174 | 2543 |
| fVar11 | (register, 0x5000, 4) | ? | — | 644 | 3174 | 2530 |
| fVar11 | (register, 0x5040, 4) | ? | — | 768 | 775 | 7 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 67 | 85 | 18 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 529 | 537 | 8 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1221 | 3889 | 2668 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1225 | 3644 | 2419 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1223 | 3652 | 2429 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1227 | 3662 | 2435 |
| pCVar1 | (unique, 0x10000a10, 8) | ? | — | 1221 | 3895 | 2674 |
| pCVar1 | (unique, 0x10000a18, 8) | ? | — | 1221 | 3896 | 2675 |
| pCVar1 | (unique, 0x10000a20, 8) | ? | — | 1223 | 3897 | 2674 |
| pCVar1 | (unique, 0x10000a28, 8) | ? | — | 1223 | 3898 | 2675 |
| pCVar1 | (unique, 0x10000a30, 8) | ? | — | 1225 | 3899 | 2674 |
| pCVar1 | (unique, 0x10000a38, 8) | ? | — | 1225 | 3900 | 2675 |
| pCVar1 | (unique, 0x10000a40, 8) | ? | — | 1227 | 3901 | 2674 |
| pCVar1 | (unique, 0x10000a48, 8) | ? | — | 1227 | 3902 | 2675 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 881 | 1549 | 668 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 860 | 1549 | 689 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 878 | 1549 | 671 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 923 | 3694 | 2771 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 208 | 3660 | 3452 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 369 | 3670 | 3301 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 400 | 3679 | 3279 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 119 | 3646 | 3527 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 93 | 1702 | 1609 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 685 | 3640 | 2955 |
| uVar7 | (register, 0x4058, 8) | ? | — | 63 | 3744 | 3681 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 511 | 542 | 31 |
| bVar5 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar5 | (register, 0x4008, 1) | ? | — | 581 | 3565 | 2984 |
| bVar5 | (register, 0x4008, 1) | ? | — | 3562 | 3565 | 3 |
| bVar5 | (register, 0x4008, 1) | ? | — | 3563 | 3565 | 2 |
| bVar5 | (register, 0x4008, 1) | ? | — | 3564 | 3565 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __x | (register, 0x5020, 4) | 0x6e994c | CALL@0x6e9950 |
| fVar9 | (register, 0x5100, 4) | 0x6e99dc | CALL@0x6e99e8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9744 | INDIRECT@0x6e9748 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9820 | INDIRECT@0x6e983c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e98dc | INDIRECT@0x6e98e0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9908 | INDIRECT@0x6e9910 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6e9958 | INDIRECT@0x6e99e8 |
| fVar12 | (register, 0x5000, 4) | 0x6e9908 | FLOAT_SUB@0x6e9908 |
| fVar10 | (register, 0x5000, 4) | 0x6e97e0 | CALL@0x6e981c |
| fVar10 | (register, 0x5020, 4) | 0x6e99dc | CALL@0x6e99e8 |
| fVar10 | (register, 0x5020, 4) | 0x6e9958 | FLOAT_NEG@0x6e99c4, FLOAT_NEG@0x6e99b0, MULTIEQUAL@0x6e99d4, MULTIEQUAL@0x6e99dc, MULTI... |
| fVar10 | (register, 0x5020, 4) | 0x6e99d4 | MULTIEQUAL@0x6e99dc |
| fVar11 | (register, 0x5000, 4) | 0x6e98dc | FLOAT_SUB@0x6e98dc |
| fVar11 | (register, 0x5000, 4) | 0x6e99d4 | FLOAT_ADD@0x6e99d4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e9a40 | PTRSUB@0x6e9a44, PTRSUB@0x6e9a4c, PTRSUB@0x6e9a4c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e97b0 | PTRSUB@0x6e97b4, PTRSUB@0x6e97b4, PTRSUB@0x6e97b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e97ec | PTRSUB@0x6e97f4, PTRSUB@0x6e97f4, PTRSUB@0x6e97f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e9854 | PTRSUB@0x6e9858, PTRSUB@0x6e9860 |
| pCVar6 | (register, 0x4000, 8) | 0x6e9744 | CALL@0x6e9748 |
| pCVar6 | (register, 0x4048, 8) | 0x6e97e0 | PTRSUB@0x6e97e0, INT_NOTEQUAL@0x6e97e4 |
| bVar5 | (register, 0x4008, 1) | 0x6e99dc | CALL@0x6e99e8 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 289

## Decompiler AST

Nodes: 1089 | Edges: 1088

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9674 | — |
| block_1 | BlockNode | B1 | 0x6e96f4 | — |
| block_2 | BlockNode | B2 | 0x6e9758 | — |
| block_3 | BlockNode | B3 | 0x6e9760 | — |
| block_4 | BlockNode | B4 | 0x6e976c | — |
| block_5 | BlockNode | B5 | 0x6e9778 | — |
| block_6 | BlockNode | B6 | 0x6e9704 | — |
| block_7 | BlockNode | B7 | 0x6e970c | — |
| block_8 | BlockNode | B8 | 0x6e9718 | — |
| block_9 | BlockNode | B9 | 0x6e9724 | — |
| block_10 | BlockNode | B10 | 0x6e972c | — |
| block_11 | BlockNode | B11 | 0x6e9744 | — |
| block_12 | BlockNode | B12 | 0x6e9a08 | — |
| block_13 | BlockNode | B13 | 0x6e9a18 | — |
| block_14 | BlockNode | B14 | 0x6e9a30 | — |
| block_15 | BlockNode | B15 | 0x6e9a40 | — |
| block_16 | BlockNode | B16 | 0x6e9a40 | — |
| block_17 | BlockNode | B17 | 0x6e96b8 | — |
| block_18 | BlockNode | B18 | 0x6e978c | — |
| block_19 | BlockNode | B19 | 0x6e97b0 | — |
| block_20 | BlockNode | B20 | 0x6e97b0 | — |
| block_21 | BlockNode | B21 | 0x6e96dc | — |
| block_22 | BlockNode | B22 | 0x6e99ec | — |
| block_23 | BlockNode | B23 | 0x6e96e4 | — |
| block_24 | BlockNode | B24 | 0x6e97e0 | — |
| block_25 | BlockNode | B25 | 0x6e97ec | — |
| block_26 | BlockNode | B26 | 0x6e97ec | — |
| block_27 | BlockNode | B27 | 0x6e9820 | — |
| block_28 | BlockNode | B28 | 0x6e9854 | — |
| block_29 | BlockNode | B29 | 0x6e9854 | — |
| block_30 | BlockNode | B30 | 0x6e9880 | — |
| block_31 | BlockNode | B31 | 0x6e988c | — |
| block_32 | BlockNode | B32 | 0x6e98d8 | — |
| block_33 | BlockNode | B33 | 0x6e98c8 | — |
| block_34 | BlockNode | B34 | 0x6e98dc | — |
| block_35 | BlockNode | B35 | 0x6e9904 | — |
| block_36 | BlockNode | B36 | 0x6e98f4 | — |
| block_37 | BlockNode | B37 | 0x6e9908 | — |
| block_38 | BlockNode | B38 | 0x6e992c | — |
| block_39 | BlockNode | B39 | 0x6e9940 | — |
| block_40 | BlockNode | B40 | 0x6e9948 | — |
| block_41 | BlockNode | B41 | 0x6e9938 | — |
| block_42 | BlockNode | B42 | 0x6e994c | — |
| block_43 | BlockNode | B43 | 0x6e9958 | — |
| block_44 | BlockNode | B44 | 0x6e9970 | — |
| block_45 | BlockNode | B45 | 0x6e99bc | — |
| block_46 | BlockNode | B46 | 0x6e9984 | — |
| block_47 | BlockNode | B47 | 0x6e9990 | — |
| block_48 | BlockNode | B48 | 0x6e99a4 | — |
| block_49 | BlockNode | B49 | 0x6e99cc | — |
| block_50 | BlockNode | B50 | 0x6e99d4 | — |
| block_51 | BlockNode | B51 | 0x6e99dc | — |
| stmt_0 | StmtNode | assignment | 0x6e9674 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e9674 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e9694 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e9694 | 3 |
| expr_7 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e9694 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e96a0 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6e96a4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e96a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e96a4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e96a4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e96a8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6e96a8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e96a8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e96ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6e96b0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e96b0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e96b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e96b0 | 17 |
| expr_35 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6e96b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6e96f4, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e96c4 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6e96d0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e96d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e96d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000014a, 8), (const, 0x178, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e96d0 | 23 |
| expr_47 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x10000492, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x6e96d0 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004fa, 8), (const, 0xe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e96d4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x31, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x6e96d8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6e978c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e96dc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x37, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x6e96e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6e99ec, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6e96e4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e96e4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e96e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e96e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000750, 8) (unique, 0x1000050a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e96e4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000750, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e96ec | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6e96f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6e97e0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6e96f8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e96f8 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e96f8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001da, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e96f8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6e96fc | 40 |
| expr_81 | ExprNode | (unique, 0x10000a64, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e96fc | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e96fc | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000a64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e9700 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6e9700 | 44 |
| expr_89 | ExprNode | None (ram, 0x6e9758, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e9704 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6e9708 | 46 |
| expr_93 | ExprNode | None (ram, 0x6e9724, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6e970c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e970c | 48 |
| expr_97 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e970c | 49 |
| expr_99 | ExprNode | (unique, 0x10000522, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e970c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000522, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e9710 | 51 |
| expr_103 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6e9714 | 52 |
| expr_105 | ExprNode | None (ram, 0x6e9724, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6e9718 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e9718 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e9718 | 55 |
| expr_111 | ExprNode | (unique, 0x10000532, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e9718 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000532, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e971c | 57 |
| expr_115 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6e9720 | 58 |
| expr_117 | ExprNode | None (ram, 0x6e9a08, 1), (register, 0x101, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6e9724 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e9724 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e9724 | 61 |
| expr_123 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e9724 | 62 |
| expr_125 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000542, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e9724 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000770, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e9728 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6e9728 | 65 |
| expr_131 | ExprNode | None (ram, 0x6e9744, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6e9730 | 66 |
| expr_133 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000a6c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e9730 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x361, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e9730 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x361, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e9730 | 69 |
| expr_139 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x361, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e9730 | 70 |
| expr_141 | ExprNode | (unique, 0x10000a6c, 8) (register, 0x40b0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6e9734 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e9734 | 72 |
| expr_145 | ExprNode | (unique, 0x1000021a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e9734 | 73 |
| expr_147 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e9734 | 74 |
| expr_149 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000552, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e9734 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000780, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e9738 | 76 |
| expr_153 | ExprNode | (unique, 0x1000022a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e9738 | 77 |
| expr_155 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e9738 | 78 |
| expr_157 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e9738 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000790, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6e973c | 80 |
| expr_161 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e973c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e973c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x36c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e973c | 83 |
| expr_167 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x36c, 4) | — | — |
| stmt_168 | StmtNode | load | 0x6e9740 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e9740 | 85 |
| expr_171 | ExprNode | (unique, 0x1000023a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e9740 | 86 |
| expr_173 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e9740 | 87 |
| expr_175 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e9740 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a0, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e9744 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e9744 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6e9744 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6e9744 | 92 |
| expr_185 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6e9748 | 93 |
| expr_187 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_188 | StmtNode | assignment | 0x6e9748 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e9748 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x371, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e9748 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x371, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e9748 | 97 |
| expr_195 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x371, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e974c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6e9754 | 99 |
| expr_199 | ExprNode | None (ram, 0x6e9820, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e9758 | 100 |
| expr_201 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6e975c | 101 |
| expr_203 | ExprNode | None (ram, 0x6e9778, 1), (register, 0x101, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6e9760 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e9760 | 103 |
| expr_207 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e9760 | 104 |
| expr_209 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e9760 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000582, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e9764 | 106 |
| expr_213 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6e9768 | 107 |
| expr_215 | ExprNode | None (ram, 0x6e9778, 1), (register, 0x101, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6e976c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e976c | 109 |
| expr_219 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e976c | 110 |
| expr_221 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e976c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000592, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e9770 | 112 |
| expr_225 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6e9774 | 113 |
| expr_227 | ExprNode | None (ram, 0x6e9820, 1), (register, 0x101, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6e9778 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e9778 | 115 |
| expr_231 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e9778 | 116 |
| expr_233 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e9778 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e9780 | 118 |
| expr_237 | ExprNode | (unique, 0x100009c0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e9780 | 119 |
| expr_239 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x100009c0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e9780 | 120 |
| expr_241 | ExprNode | (unique, 0x100009d0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e9780 | 121 |
| expr_243 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x100009d0, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e9780 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | load | 0x6e9780 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100009c8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6e9780 | 124 |
| expr_249 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100009d8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6e978c | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e978c | 126 |
| expr_253 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e978c | 127 |
| expr_255 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e978c | 128 |
| expr_257 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100005b2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e978c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c8, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e9798 | 130 |
| expr_261 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e9798 | 131 |
| expr_263 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e9798 | 132 |
| expr_265 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x100005c2, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e9798 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007d8, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6e979c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000938, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e979c | 135 |
| expr_271 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e979c | 136 |
| expr_273 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x1000015a, 8), (const, 0x178, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e979c | 137 |
| expr_275 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x100004aa, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x6e979c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d2, 8), (const, 0x174, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e979c | 139 |
| expr_279 | ExprNode | (unique, 0x100007e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e979c | 140 |
| expr_281 | ExprNode | (unique, 0x10000938, 8) (unique, 0x100007e8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6e97a0 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e97a0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e97a0 | 143 |
| expr_287 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x1000016a, 8), (const, 0x178, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e97a0 | 144 |
| expr_289 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100004c2, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x6e97a0 | 145 |
| expr_291 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100005e2, 8), (const, 0x174, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e97a0 | 146 |
| expr_293 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e97a0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f0, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6e97a4 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e97a4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e97a4 | 150 |
| expr_301 | ExprNode | (unique, 0x100004da, 8) (unique, 0x1000017a, 8), (const, 0x178, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e97a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100004da, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x6e97a4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005fa, 8), (const, 0x174, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e97a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000800, 8) (unique, 0x10000602, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e97a4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000800, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e97a8 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e97ac | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6e97b0 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e97b0 | 158 |
| expr_317 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a30, 8), (unique, 0x10000a38, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e97b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000a30, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e97b0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x10000a7d, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e97b0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a7d, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | load | 0x6e97b4 | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000810, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6e97b4 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e97b4 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e97b4 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e97b4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000612, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e97b4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e97b4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000810, 8) (unique, 0x10000612, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e97b4 | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000061a, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6e97b8 | 170 |
| expr_341 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e97b8 | 171 |
| expr_343 | ExprNode | (unique, 0x100002da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e97b8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e97b8 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062a, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e97bc | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e97c0 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e97c4 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e97c8 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e97cc | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e97cc | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e97d0 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e97d0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e97d4 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e97dc | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e97e0 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e97e0 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e97e0 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e97e0 | 187 |
| expr_375 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e97e0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e97e0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000828, 8) (unique, 0x1000063a, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e97e0 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x10000828, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e97e4 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6e97ec | 192 |
| expr_385 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e97ec | 193 |
| expr_387 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a20, 8), (unique, 0x10000a28, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e97ec | 194 |
| expr_389 | ExprNode | (unique, 0x10000a20, 8) (register, 0x4040, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e97ec | 195 |
| expr_391 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000a85, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e97ec | 196 |
| expr_393 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6e97f4 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000838, 8) | — | — |
| stmt_396 | StmtNode | load | 0x6e97f4 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e97f4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000302, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e97f4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e97f4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e97f4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e97f4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000838, 8) (unique, 0x1000064a, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e97f4 | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000652, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6e97f8 | 205 |
| expr_411 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e97f8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e97f8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e97f8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000662, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e9808 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e980c | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e9810 | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f333333, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e9818 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_426 | StmtNode | call | 0x6e981c | 213 |
| expr_427 | ExprNode | None (ram, 0x330000, 8), (unique, 0x10000142, 8), (register, 0x5000, 4), (VAR... | — | — |
| stmt_428 | StmtNode | assignment | 0x6e981c | 214 |
| expr_429 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x5060, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e981c | 215 |
| expr_431 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e981c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xba, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e981c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xba, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e981c | 218 |
| expr_437 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xba, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e981c | 219 |
| expr_439 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e981c | 220 |
| expr_441 | ExprNode | (unique, 0x10000a8d, 8) (register, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e981c | 221 |
| expr_443 | ExprNode | (unique, 0x10000a95, 8) (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e9820 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6e9820 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9674 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x6e9674 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x6e9694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6e9694 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 4 | 0x6e9694 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6e96a0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 6 | 0x6e96a4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 7 | 0x6e96a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x6e96a4 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100001aa, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 9 | 0x6e96a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6e96a8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 11 | 0x6e96a8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x6e96a8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x6e96ac | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6e96b0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6e96b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x33, 4) | inferred |
| 16 | 0x6e96b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x33, 4) | inferred |
| 17 | 0x6e96b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x33, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x33, 4) | inferred |
| 18 | 0x6e96b4 | if ((register, 0x4000, 1)) goto (ram, 0x6e96f4, 1) |  | (ram, 0x6e96f4, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x6e96c4 | (register, 0x4058, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4058, 8) | (ram, 0xcba92f, 1) | inferred |
| 20 | 0x6e96d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x6e96d0 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 22 | 0x6e96d0 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x178, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000014a, 8), (const, 0x178, 8) | inferred |
| 23 | 0x6e96d0 | (unique, 0x100004fa, 8) = ptradd((unique, 0x10000492, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100004fa, 8) | (unique, 0x10000492, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 24 | 0x6e96d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fa, 8), (const, 0xe, 8) | inferred |
| 25 | 0x6e96d4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 26 | 0x6e96d8 | if ((register, 0x108, 1)) goto (ram, 0x6e978c, 1) |  | (ram, 0x6e978c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6e96dc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x37, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x37, 2) | inferred |
| 28 | 0x6e96e0 | if ((register, 0x108, 1)) goto (ram, 0x6e99ec, 1) |  | (ram, 0x6e99ec, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6e96e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6e96e4 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e96e4 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6e96e4 | (unique, 0x10000750, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e96e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000750, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6e96ec | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 35 | 0x6e96f0 | branch((ram, 0x6e97e0, 1)) |  | (ram, 0x6e97e0, 1) | inferred |
| 36 | 0x6e96f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 37 | 0x6e96f8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 38 | 0x6e96f8 | (unique, 0x100001da, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e96f8 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6e96fc | (unique, 0x10000a64, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a64, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x6e96fc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 42 | 0x6e96fc | (register, 0x40b0, 8) = cast((unique, 0x10000a64, 8)) | (register, 0x40b0, 8) | (unique, 0x10000a64, 8) | inferred |
| 43 | 0x6e9700 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e9700 | if ((unique, 0x31600, 1)) goto (ram, 0x6e9758, 1) |  | (ram, 0x6e9758, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6e9704 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x6e9708 | if ((register, 0x101, 1)) goto (ram, 0x6e9724, 1) |  | (ram, 0x6e9724, 1), (register, 0x101, 1) | inferred |
| 47 | 0x6e970c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6e970c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 49 | 0x6e970c | (unique, 0x10000522, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e970c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000522, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6e9710 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x6e9714 | if ((register, 0x101, 1)) goto (ram, 0x6e9724, 1) |  | (ram, 0x6e9724, 1), (register, 0x101, 1) | inferred |
| 53 | 0x6e9718 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6e9718 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 55 | 0x6e9718 | (unique, 0x10000532, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e9718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000532, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6e971c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x6e9720 | if ((register, 0x101, 1)) goto (ram, 0x6e9a08, 1) |  | (ram, 0x6e9a08, 1), (register, 0x101, 1) | inferred |
| 59 | 0x6e9724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6e9724 | (unique, 0x1000020a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e9724 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e9724 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e9724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000770, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6e9728 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e9728 | if ((unique, 0x31400, 1)) goto (ram, 0x6e9744, 1) |  | (ram, 0x6e9744, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x6e9730 | (ram, 0x325610, 8)((unique, 0x10000a6c, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000a6c, 8) | inferred |
| 67 | 0x6e9730 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x361, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x361, 4) | inferred |
| 68 | 0x6e9730 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x361, 4) | inferred |
| 69 | 0x6e9730 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x361, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x361, 4) | inferred |
| 70 | 0x6e9730 | (unique, 0x10000a6c, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000a6c, 8) | (register, 0x40b0, 8) | inferred |
| 71 | 0x6e9734 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6e9734 | (unique, 0x1000021a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6e9734 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e9734 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e9734 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000780, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6e9738 | (unique, 0x1000022a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e9738 | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e9738 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e9738 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000790, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6e973c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x6e973c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x36c, 4) | inferred |
| 82 | 0x6e973c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x36c, 4) | inferred |
| 83 | 0x6e973c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x36c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x36c, 4) | inferred |
| 84 | 0x6e9740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6e9740 | (unique, 0x1000023a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e9740 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6e9740 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6e9740 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a0, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6e9744 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x6e9744 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 91 | 0x6e9744 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 92 | 0x6e9744 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 93 | 0x6e9748 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 94 | 0x6e9748 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 95 | 0x6e9748 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x371, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x371, 4) | inferred |
| 96 | 0x6e9748 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x371, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x371, 4) | inferred |
| 97 | 0x6e9748 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x371, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x371, 4) | inferred |
| 98 | 0x6e974c | (stack, 0xffffffffffffffa0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 99 | 0x6e9754 | branch((ram, 0x6e9820, 1)) |  | (ram, 0x6e9820, 1) | inferred |
| 100 | 0x6e9758 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 101 | 0x6e975c | if ((register, 0x101, 1)) goto (ram, 0x6e9778, 1) |  | (ram, 0x6e9778, 1), (register, 0x101, 1) | inferred |
| 102 | 0x6e9760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6e9760 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 104 | 0x6e9760 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e9760 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000582, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6e9764 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x6e9768 | if ((register, 0x101, 1)) goto (ram, 0x6e9778, 1) |  | (ram, 0x6e9778, 1), (register, 0x101, 1) | inferred |
| 108 | 0x6e976c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6e976c | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 110 | 0x6e976c | (unique, 0x10000592, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e976c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000592, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6e9770 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x6e9774 | if ((register, 0x101, 1)) goto (ram, 0x6e9820, 1) |  | (ram, 0x6e9820, 1), (register, 0x101, 1) | inferred |
| 114 | 0x6e9778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x6e9778 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 116 | 0x6e9778 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6e9778 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6e9780 | (unique, 0x100009c0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100009c0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e9780 | (unique, 0x100009c8, 8) = ptrsub((unique, 0x100009c0, 8), (const, 0x0, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e9780 | (unique, 0x100009d0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100009d0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6e9780 | (unique, 0x100009d8, 8) = ptrsub((unique, 0x100009d0, 8), (const, 0x4, 8)) | (unique, 0x100009d8, 8) | (unique, 0x100009d0, 8), (const, 0x4, 8) | inferred |
| 122 | 0x6e9780 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 123 | 0x6e9780 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100009c8, 8) | exact |
| 124 | 0x6e9780 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100009d8, 8) | exact |
| 125 | 0x6e978c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x6e978c | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e978c | (unique, 0x100005b2, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6e978c | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100005b2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6e978c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c8, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6e9798 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e9798 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6e9798 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100005c2, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e9798 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d8, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6e979c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000938, 8) | exact |
| 135 | 0x6e979c | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 136 | 0x6e979c | (unique, 0x100004aa, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x178, 8)) | (unique, 0x100004aa, 8) | (unique, 0x1000015a, 8), (const, 0x178, 8) | inferred |
| 137 | 0x6e979c | (unique, 0x100005d2, 8) = ptradd((unique, 0x100004aa, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100005d2, 8) | (unique, 0x100004aa, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 138 | 0x6e979c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d2, 8), (const, 0x174, 8) | inferred |
| 139 | 0x6e979c | (unique, 0x100007e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e979c | (unique, 0x10000938, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x0, 8)) | (unique, 0x10000938, 8) | (unique, 0x100007e8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6e97a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x6e97a0 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 143 | 0x6e97a0 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x178, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000016a, 8), (const, 0x178, 8) | inferred |
| 144 | 0x6e97a0 | (unique, 0x100005e2, 8) = ptradd((unique, 0x100004c2, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100004c2, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 145 | 0x6e97a0 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x174, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100005e2, 8), (const, 0x174, 8) | inferred |
| 146 | 0x6e97a0 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6e97a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f0, 8), (const, 0x4, 8) | inferred |
| 148 | 0x6e97a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x6e97a4 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 150 | 0x6e97a4 | (unique, 0x100004da, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x178, 8)) | (unique, 0x100004da, 8) | (unique, 0x1000017a, 8), (const, 0x178, 8) | inferred |
| 151 | 0x6e97a4 | (unique, 0x100005fa, 8) = ptradd((unique, 0x100004da, 8), (register, 0x4058, 8), (const, 0x228, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100004da, 8), (register, 0x4058, 8), (const, 0x228, 8) | inferred |
| 152 | 0x6e97a4 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x174, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x174, 8) | inferred |
| 153 | 0x6e97a4 | (unique, 0x10000800, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6e97a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000800, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6e97a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 156 | 0x6e97ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6e97b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 158 | 0x6e97b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000a30, 8), (unique, 0x10000a38, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a30, 8), (unique, 0x10000a38, 8) | inferred |
| 159 | 0x6e97b0 | (unique, 0x10000a30, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a30, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x6e97b0 | (unique, 0x10000a38, 8) = copy((unique, 0x10000a7d, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a7d, 8) | inferred |
| 161 | 0x6e97b0 | (unique, 0x10000a7d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a7d, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x6e97b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000810, 8) | exact |
| 163 | 0x6e97b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 164 | 0x6e97b4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6e97b4 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6e97b4 | (unique, 0x10000612, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6e97b4 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6e97b4 | (unique, 0x10000810, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6e97b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6e97b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x6e97b8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6e97b8 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6e97b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062a, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6e97bc | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x6e97c0 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x6e97c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x6e97c8 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x6e97cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x6e97cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x6e97d0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 181 | 0x6e97d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x6e97d4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x6e97dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 184 | 0x6e97e0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 185 | 0x6e97e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x6e97e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 187 | 0x6e97e0 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6e97e0 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e97e0 | (unique, 0x10000828, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e97e0 | (register, 0x4040, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000828, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6e97e4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6e97ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 193 | 0x6e97ec | (unique, 0x3b500, 8) = phi((unique, 0x10000a20, 8), (unique, 0x10000a28, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a20, 8), (unique, 0x10000a28, 8) | inferred |
| 194 | 0x6e97ec | (unique, 0x10000a20, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a20, 8) | (register, 0x4040, 8) | inferred |
| 195 | 0x6e97ec | (unique, 0x10000a28, 8) = copy((unique, 0x10000a85, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000a85, 8) | inferred |
| 196 | 0x6e97ec | (unique, 0x10000a85, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a85, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x6e97f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000838, 8) | exact |
| 198 | 0x6e97f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 199 | 0x6e97f4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6e97f4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6e97f4 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6e97f4 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6e97f4 | (unique, 0x10000838, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e97f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000652, 8), (const, 0x4, 8) | inferred |
| 205 | 0x6e97f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x6e97f8 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e97f8 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e97f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000662, 8), (const, 0x8, 8) | inferred |
| 209 | 0x6e9808 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 210 | 0x6e980c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 211 | 0x6e9810 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x3f333333, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f333333, 4) | inferred |
| 212 | 0x6e9818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 213 | 0x6e981c | (ram, 0x330000, 8)((unique, 0x10000142, 8), (register, 0x5000, 4), (VARIABLE, 0x10, 12), (unique, 0x10000a8d, 8), (unique, 0x10000a95, 8)) |  | (ram, 0x330000, 8), (unique, 0x10000142, 8), (register, 0x5000, 4),... | inferred |
| 214 | 0x6e981c | (VARIABLE, 0x10, 12) = piece((register, 0x5060, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x5060, 4), (VARIABLE, 0x20, 8) | inferred |
| 215 | 0x6e981c | (VARIABLE, 0x20, 8) = piece((register, 0x5040, 4), (register, 0x5020, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x6e981c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xba, 4) | inferred |
| 217 | 0x6e981c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xba, 4) | inferred |
| 218 | 0x6e981c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xba, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xba, 4) | inferred |
| 219 | 0x6e981c | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 220 | 0x6e981c | (unique, 0x10000a8d, 8) = cast((register, 0x8, 8)) | (unique, 0x10000a8d, 8) | (register, 0x8, 8) | inferred |
| 221 | 0x6e981c | (unique, 0x10000a95, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a95, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x6e9820 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 223 | 0x6e9820 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4), (stack, 0xff... | inferred |
| 224 | 0x6e9820 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 225 | 0x6e9830 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 226 | 0x6e9834 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 227 | 0x6e9834 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x6e9834 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x6e9838 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x6e983c | (ram, 0x31c100, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x16, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 231 | 0x6e983c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xce, 4) | inferred |
| 232 | 0x6e983c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 233 | 0x6e983c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xce, 4) | inferred |
| 234 | 0x6e983c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | inferred |
| 235 | 0x6e983c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xce, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xce, 4) | inferred |
| 236 | 0x6e9840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x6e9840 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6e9840 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6e9840 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6e9840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000850, 8), (const, 0x18, 8) | inferred |
| 241 | 0x6e9844 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6e9844 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6e9844 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6e9844 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000860, 8), (const, 0x8, 8) | inferred |
| 245 | 0x6e9848 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6e9848 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 247 | 0x6e984c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 248 | 0x6e9850 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6e9854 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 250 | 0x6e9854 | (unique, 0x3b500, 8) = phi((unique, 0x10000a40, 8), (unique, 0x10000a48, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a40, 8), (unique, 0x10000a48, 8) | inferred |
| 251 | 0x6e9854 | (unique, 0x10000a40, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a40, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x6e9854 | (unique, 0x10000a48, 8) = copy((unique, 0x10000a9d, 8)) | (unique, 0x10000a48, 8) | (unique, 0x10000a9d, 8) | inferred |
| 253 | 0x6e9854 | (unique, 0x10000a9d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x6e9858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 255 | 0x6e9858 | (unique, 0x10000362, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6e9858 | (unique, 0x10000692, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6e9858 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6e9860 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x6e9860 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6e9860 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6e9860 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069a, 8), (const, 0x4, 8) | inferred |
| 262 | 0x6e986c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x48f00, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffa0, 4), (stack, 0xfffff... | inferred |
| 263 | 0x6e986c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10c, 4) | inferred |
| 264 | 0x6e986c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10c, 4) | inferred |
| 265 | 0x6e986c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4) | inferred |
| 266 | 0x6e986c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0x10c, 4) | inferred |
| 267 | 0x6e986c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5060, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5060, 4), (const, 0x10c, 4) | inferred |
| 268 | 0x6e986c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10c, 4) | inferred |
| 269 | 0x6e9870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x6e9870 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 271 | 0x6e9878 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 272 | 0x6e9878 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 273 | 0x6e987c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6e987c | if ((unique, 0x31600, 1)) goto (ram, 0x6e9958, 1) |  | (ram, 0x6e9958, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x6e987c | (unique, 0x10000a50, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a50, 4) | (register, 0x5020, 4) | inferred |
| 276 | 0x6e9880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x6e9880 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 278 | 0x6e9884 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 279 | 0x6e9888 | if ((register, 0x108, 1)) goto (ram, 0x6e9958, 1) |  | (ram, 0x6e9958, 1), (register, 0x108, 1) | inferred |
| 280 | 0x6e9888 | (unique, 0x10000a54, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a54, 4) | (register, 0x5020, 4) | inferred |
| 281 | 0x6e9890 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6e9890 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 283 | 0x6e9898 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 284 | 0x6e989c | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 285 | 0x6e98a4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 286 | 0x6e98a8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x6e98a8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x6e98ac | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 289 | 0x6e98b4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffa8, 4), (register, 0x5020, 4), (stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffa8, 4), (register, 0x50... | inferred |
| 290 | 0x6e98b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16a, 4) | inferred |
| 291 | 0x6e98b4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4) | inferred |
| 292 | 0x6e98b4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4) | inferred |
| 293 | 0x6e98b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16a, 4) | inferred |
| 294 | 0x6e98b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16a, 4) | inferred |
| 295 | 0x6e98b4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16a, 4) | inferred |
| 296 | 0x6e98b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x6e98b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 298 | 0x6e98c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x6e98c0 | (unique, 0x10000392, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6e98c0 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6e98c0 | (unique, 0x10000880, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6e98c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000880, 8), (const, 0x18, 8) | inferred |
| 303 | 0x6e98c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6e98c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e98d8, 1) |  | (ram, 0x6e98d8, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x6e98c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 306 | 0x6e98c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 307 | 0x6e98c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 308 | 0x6e98c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 309 | 0x6e98cc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x6e98d0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x6e98d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x186, 4) | inferred |
| 312 | 0x6e98d0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x186, 4) | inferred |
| 313 | 0x6e98d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x186, 4) | inferred |
| 314 | 0x6e98d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x186, 4) | inferred |
| 315 | 0x6e98d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x186, 4) | inferred |
| 316 | 0x6e98d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x186, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x186, 4) | inferred |
| 317 | 0x6e98d4 | branch((ram, 0x6e98dc, 1)) |  | (ram, 0x6e98dc, 1) | inferred |
| 318 | 0x6e98d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x6e98d8 | (unique, 0x100003b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6e98d8 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6e98d8 | (unique, 0x10000890, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 322 | 0x6e98d8 | (unique, 0x10000970, 8) = ptrsub((unique, 0x10000890, 8), (const, 0x8, 8)) | (unique, 0x10000970, 8) | (unique, 0x10000890, 8), (const, 0x8, 8) | inferred |
| 323 | 0x6e98d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000970, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000970, 8), (const, 0xc, 8) | inferred |
| 324 | 0x6e98dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x6e98dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x6e98dc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 327 | 0x6e98dc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 328 | 0x6e98dc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 329 | 0x6e98dc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 330 | 0x6e98dc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 331 | 0x6e98dc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 332 | 0x6e98e0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 333 | 0x6e98e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18e, 4) | inferred |
| 334 | 0x6e98e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18e, 4) | inferred |
| 335 | 0x6e98e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18e, 4) | inferred |
| 336 | 0x6e98e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18e, 4) | inferred |
| 337 | 0x6e98e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18e, 4) | inferred |
| 338 | 0x6e98e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x18e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x18e, 4) | inferred |
| 339 | 0x6e98e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x6e98e4 | (unique, 0x100003c2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6e98e4 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6e98e4 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6e98e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a0, 8), (const, 0x18, 8) | inferred |
| 344 | 0x6e98e8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000aa5, 8) | exact |
| 345 | 0x6e98e8 | (unique, 0x100003d2, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100003d2, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 346 | 0x6e98e8 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6e98e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003da, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (const, 0xe0, 8) | inferred |
| 348 | 0x6e98e8 | (unique, 0x10000aa5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aa5, 8) | (unique, 0xc000, 8) | inferred |
| 349 | 0x6e98f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6e98f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e9904, 1) |  | (ram, 0x6e9904, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x6e98f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 352 | 0x6e98f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 353 | 0x6e98f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 354 | 0x6e98f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 355 | 0x6e98f8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 356 | 0x6e98fc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 357 | 0x6e98fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4) | inferred |
| 358 | 0x6e98fc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ae, 4) | inferred |
| 359 | 0x6e98fc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ae, 4) | inferred |
| 360 | 0x6e98fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4) | inferred |
| 361 | 0x6e98fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4) | inferred |
| 362 | 0x6e98fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ae, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ae, 4) | inferred |
| 363 | 0x6e9900 | branch((ram, 0x6e9908, 1)) |  | (ram, 0x6e9908, 1) | inferred |
| 364 | 0x6e9904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x6e9904 | (unique, 0x100003fa, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6e9904 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6e9904 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6e9904 | (unique, 0x10000988, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x8, 8)) | (unique, 0x10000988, 8) | (unique, 0x100008b0, 8), (const, 0x8, 8) | inferred |
| 369 | 0x6e9904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000988, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000988, 8), (const, 0xc, 8) | inferred |
| 370 | 0x6e9908 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x6e9908 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x6e9908 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 373 | 0x6e9908 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 374 | 0x6e9908 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 375 | 0x6e9908 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 376 | 0x6e9908 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 377 | 0x6e9908 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 378 | 0x6e990c | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x6e990c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x6e9910 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 381 | 0x6e9910 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4) | inferred |
| 382 | 0x6e9910 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1b8, 4) | inferred |
| 383 | 0x6e9910 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4) | inferred |
| 384 | 0x6e9910 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4) | inferred |
| 385 | 0x6e9910 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4) | inferred |
| 386 | 0x6e9910 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b8, 4) | inferred |
| 387 | 0x6e9914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x6e9914 | (unique, 0x1000040a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6e9914 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6e9914 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 391 | 0x6e9914 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c0, 8), (const, 0x18, 8) | inferred |
| 392 | 0x6e9918 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 393 | 0x6e9920 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x6e9920 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 395 | 0x6e9924 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 396 | 0x6e9928 | if ((register, 0x100, 1)) goto (ram, 0x6e9940, 1) |  | (ram, 0x6e9940, 1), (register, 0x100, 1) | inferred |
| 397 | 0x6e9934 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 398 | 0x6e9934 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e9940, 1) |  | (ram, 0x6e9940, 1), (unique, 0x2b00, 1) | inferred |
| 399 | 0x6e9938 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 400 | 0x6e993c | branch((ram, 0x6e994c, 1)) |  | (ram, 0x6e994c, 1) | inferred |
| 401 | 0x6e993c | (unique, 0x10000a58, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a58, 4) | (register, 0x5020, 4) | inferred |
| 402 | 0x6e9940 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 403 | 0x6e9944 | if ((register, 0x100, 1)) goto (ram, 0x6e994c, 1) |  | (ram, 0x6e994c, 1), (register, 0x100, 1) | inferred |
| 404 | 0x6e9944 | (unique, 0x10000a5c, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a5c, 4) | (register, 0x5020, 4) | inferred |
| 405 | 0x6e9948 | (unique, 0x10000a60, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a60, 4) | (register, 0x5040, 4) | inferred |
| 406 | 0x6e994c | (register, 0x5020, 4) = phi((unique, 0x10000a58, 4), (unique, 0x10000a5c, 4), (unique, 0x10000a60, 4)) | (register, 0x5020, 4) | (unique, 0x10000a58, 4), (unique, 0x10000a5c, 4), (unique, 0x10000a... | inferred |
| 407 | 0x6e9950 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5020, 4) | inferred |
| 408 | 0x6e9950 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4) | inferred |
| 409 | 0x6e9950 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1f5, 4) | inferred |
| 410 | 0x6e9950 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4) | inferred |
| 411 | 0x6e9950 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4) | inferred |
| 412 | 0x6e9950 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4) | inferred |
| 413 | 0x6e9950 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f5, 4) | inferred |
| 414 | 0x6e9954 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x6e9954 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 416 | 0x6e9958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x6e9958 | (register, 0x5020, 4) = phi((unique, 0x10000a50, 4), (unique, 0x10000a54, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000a50, 4), (unique, 0x10000a54, 4), (register, 0x5020... | inferred |
| 418 | 0x6e9958 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 419 | 0x6e9958 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 420 | 0x6e9958 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 421 | 0x6e9958 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 422 | 0x6e9958 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 423 | 0x6e9958 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 424 | 0x6e9958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 425 | 0x6e995c | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 426 | 0x6e9960 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 427 | 0x6e9960 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 428 | 0x6e9964 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xe7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xe7, 4) | exact |
| 429 | 0x6e9964 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 430 | 0x6e996c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 431 | 0x6e996c | if ((unique, 0x1d00, 1)) goto (ram, 0x6e99dc, 1) |  | (ram, 0x6e99dc, 1), (unique, 0x1d00, 1) | inferred |
| 432 | 0x6e9974 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 433 | 0x6e9974 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 434 | 0x6e9974 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 435 | 0x6e997c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x21, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x21, 4) | inferred |
| 436 | 0x6e9980 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 437 | 0x6e9980 | if ((unique, 0x31300, 1)) goto (ram, 0x6e99bc, 1) |  | (ram, 0x6e99bc, 1), (unique, 0x31300, 1) | inferred |
| 438 | 0x6e9988 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x12, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x12, 4) | inferred |
| 439 | 0x6e998c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 440 | 0x6e998c | if ((unique, 0x31300, 1)) goto (ram, 0x6e99cc, 1) |  | (ram, 0x6e99cc, 1), (unique, 0x31300, 1) | inferred |
| 441 | 0x6e9994 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 442 | 0x6e9994 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 443 | 0x6e9994 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 444 | 0x6e999c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x88, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x88, 4) | inferred |
| 445 | 0x6e99a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 446 | 0x6e99a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6e99dc, 1) |  | (ram, 0x6e99dc, 1), (unique, 0x31500, 1) | inferred |
| 447 | 0x6e99ac | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 448 | 0x6e99b0 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 449 | 0x6e99b4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 450 | 0x6e99b8 | branch((ram, 0x6e99dc, 1)) |  | (ram, 0x6e99dc, 1) | inferred |
| 451 | 0x6e99c0 | (register, 0x5000, 4) = copy((const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (const, 0xbfc90fdb, 4) | inferred |
| 452 | 0x6e99c4 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 453 | 0x6e99c8 | branch((ram, 0x6e99d4, 1)) |  | (ram, 0x6e99d4, 1) | inferred |
| 454 | 0x6e99d0 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 455 | 0x6e99d4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x6e99d4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 457 | 0x6e99d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x6e99d8 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 459 | 0x6e99dc | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4)... | inferred |
| 460 | 0x6e99dc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 461 | 0x6e99dc | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1)... | inferred |
| 462 | 0x6e99e8 | (ram, 0x323a20, 8)((unique, 0x23700, 8), (register, 0x5100, 4), (register, 0x5020, 4), (register, 0x4008, 1), (const, 0xbf800000, 4)) |  | (ram, 0x323a20, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (r... | inferred |
| 463 | 0x6e99e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x245, 4) | inferred |
| 464 | 0x6e99e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x245, 4) | inferred |
| 465 | 0x6e99e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x245, 4) | inferred |
| 466 | 0x6e99e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x245, 4) | inferred |
| 467 | 0x6e99e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x245, 4) | inferred |
| 468 | 0x6e99e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x245, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x245, 4) | inferred |
| 469 | 0x6e99ec | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 470 | 0x6e9a04 | return  |  | (const, 0x0, 8) | inferred |
| 471 | 0x6e9a04 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 472 | 0x6e9a04 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 473 | 0x6e9a04 | return  |  | (const, 0x0, 8) | inferred |
| 474 | 0x6e9a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 475 | 0x6e9a08 | (unique, 0x10000432, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 476 | 0x6e9a08 | (unique, 0x10000702, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 477 | 0x6e9a08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000702, 8), (const, 0x5a, 8) | inferred |
| 478 | 0x6e9a0c | (unique, 0x24300, 1) = int_and((unique, 0x10000a74, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a74, 1), (const, 0x7, 1) | inferred |
| 479 | 0x6e9a0c | (unique, 0x10000a74, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a74, 1) | (unique, 0x4a100, 1) | inferred |
| 480 | 0x6e9a10 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 481 | 0x6e9a14 | if ((register, 0x108, 1)) goto (ram, 0x6e9a30, 1) |  | (ram, 0x6e9a30, 1), (register, 0x108, 1) | inferred |
| 482 | 0x6e9a18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 483 | 0x6e9a28 | (ram, 0x31c100, 8)((register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (c... | inferred |
| 484 | 0x6e9a28 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x398, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x398, 4) | inferred |
| 485 | 0x6e9a28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x398, 4) | inferred |
| 486 | 0x6e9a28 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x398, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x398, 4) | inferred |
| 487 | 0x6e9a2c | branch((ram, 0x6e9820, 1)) |  | (ram, 0x6e9820, 1) | inferred |
| 488 | 0x6e9a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x6e9a30 | (unique, 0x1000044a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6e9a30 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 491 | 0x6e9a30 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000712, 8), (const, 0x0, 8) | inferred |
| 492 | 0x6e9a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d8, 8), (const, 0x18, 8) | inferred |
| 493 | 0x6e9a34 | (unique, 0x1000045a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 494 | 0x6e9a34 | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6e9a34 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 496 | 0x6e9a34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008e8, 8), (const, 0x8, 8) | inferred |
| 497 | 0x6e9a38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 498 | 0x6e9a3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x6e9a40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9674\n0x6e96b4"]
    BB1["Block 1\n0x6e96f4\n0x6e9700"]
    BB2["Block 2\n0x6e9758\n0x6e975c"]
    BB3["Block 3\n0x6e9760\n0x6e9768"]
    BB4["Block 4\n0x6e976c\n0x6e9774"]
    BB5["Block 5\n0x6e9778\n0x6e9780"]
    BB6["Block 6\n0x6e9704\n0x6e9708"]
    BB7["Block 7\n0x6e970c\n0x6e9714"]
    BB8["Block 8\n0x6e9718\n0x6e9720"]
    BB9["Block 9\n0x6e9724\n0x6e9728"]
    BB10["Block 10\n0x6e972c\n0x6e9740"]
    BB11["Block 11\n0x6e9744\n0x6e9754"]
    BB12["Block 12\n0x6e9a08\n0x6e9a14"]
    BB13["Block 13\n0x6e9a18\n0x6e9a2c"]
    BB14["Block 14\n0x6e9a30\n0x6e9a40"]
    BB15["Block 15\n0x6e9a40\n0x6e9a40"]
    BB16["Block 16\n0x6e9a40\n0x6e9a50"]
    BB17["Block 17\n0x6e96b8\n0x6e96d8"]
    BB18["Block 18\n0x6e978c\n0x6e97b0"]
    BB19["Block 19\n0x6e97b0\n0x6e97b0"]
    BB20["Block 20\n0x6e97b0\n0x6e97dc"]
    BB21["Block 21\n0x6e96dc\n0x6e96e0"]
    BB22["Block 22\n0x6e99ec\n0x6e9a04"]
    BB23["Block 23\n0x6e96e4\n0x6e96f0"]
    BB24["Block 24\n0x6e97e0\n0x6e97ec"]
    BB25["Block 25\n0x6e97ec\n0x6e97ec"]
    BB26["Block 26\n0x6e97ec\n0x6e981c"]
    BB27["Block 27\n0x6e9820\n0x6e9854"]
    BB28["Block 28\n0x6e9854\n0x6e9854"]
    BB29["Block 29\n0x6e9854\n0x6e987c"]
    BB30["Block 30\n0x6e9880\n0x6e9888"]
    BB31["Block 31\n0x6e988c\n0x6e98c4"]
    BB32["Block 32\n0x6e98d8\n0x6e98d8"]
    BB33["Block 33\n0x6e98c8\n0x6e98d4"]
    BB34["Block 34\n0x6e98dc\n0x6e98f0"]
    BB35["Block 35\n0x6e9904\n0x6e9904"]
    BB36["Block 36\n0x6e98f4\n0x6e9900"]
    BB37["Block 37\n0x6e9908\n0x6e9928"]
    BB38["Block 38\n0x6e992c\n0x6e9934"]
    BB39["Block 39\n0x6e9940\n0x6e9944"]
    BB40["Block 40\n0x6e9948\n0x6e9948"]
    BB41["Block 41\n0x6e9938\n0x6e993c"]
    BB42["Block 42\n0x6e994c\n0x6e9954"]
    BB43["Block 43\n0x6e9958\n0x6e996c"]
    BB44["Block 44\n0x6e9970\n0x6e9980"]
    BB45["Block 45\n0x6e99bc\n0x6e99c8"]
    BB46["Block 46\n0x6e9984\n0x6e998c"]
    BB47["Block 47\n0x6e9990\n0x6e99a0"]
    BB48["Block 48\n0x6e99a4\n0x6e99b8"]
    BB49["Block 49\n0x6e99cc\n0x6e99d0"]
    BB50["Block 50\n0x6e99d4\n0x6e99d8"]
    BB51["Block 51\n0x6e99dc\n0x6e9a04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB51
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB50
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9674 | 0x6e96b4 | 0 | 2 |
| 1 | 0x6e96f4 | 0x6e9700 | 1 | 2 |
| 2 | 0x6e9758 | 0x6e975c | 1 | 2 |
| 3 | 0x6e9760 | 0x6e9768 | 1 | 2 |
| 4 | 0x6e976c | 0x6e9774 | 1 | 2 |
| 5 | 0x6e9778 | 0x6e9780 | 3 | 1 |
| 6 | 0x6e9704 | 0x6e9708 | 1 | 2 |
| 7 | 0x6e970c | 0x6e9714 | 1 | 2 |
| 8 | 0x6e9718 | 0x6e9720 | 1 | 2 |
| 9 | 0x6e9724 | 0x6e9728 | 3 | 2 |
| 10 | 0x6e972c | 0x6e9740 | 1 | 1 |
| 11 | 0x6e9744 | 0x6e9754 | 2 | 1 |
| 12 | 0x6e9a08 | 0x6e9a14 | 1 | 2 |
| 13 | 0x6e9a18 | 0x6e9a2c | 1 | 1 |
| 14 | 0x6e9a30 | 0x6e9a40 | 1 | 2 |
| 15 | 0x6e9a40 | 0x6e9a40 | 1 | 1 |
| 16 | 0x6e9a40 | 0x6e9a50 | 2 | 1 |
| 17 | 0x6e96b8 | 0x6e96d8 | 1 | 2 |
| 18 | 0x6e978c | 0x6e97b0 | 1 | 2 |
| 19 | 0x6e97b0 | 0x6e97b0 | 1 | 1 |
| 20 | 0x6e97b0 | 0x6e97dc | 2 | 1 |
| 21 | 0x6e96dc | 0x6e96e0 | 1 | 2 |
| 22 | 0x6e99ec | 0x6e9a04 | 1 | 0 |
| 23 | 0x6e96e4 | 0x6e96f0 | 1 | 1 |
| 24 | 0x6e97e0 | 0x6e97ec | 2 | 2 |
| 25 | 0x6e97ec | 0x6e97ec | 1 | 1 |
| 26 | 0x6e97ec | 0x6e981c | 2 | 1 |
| 27 | 0x6e9820 | 0x6e9854 | 6 | 2 |
| 28 | 0x6e9854 | 0x6e9854 | 1 | 1 |
| 29 | 0x6e9854 | 0x6e987c | 2 | 2 |
| 30 | 0x6e9880 | 0x6e9888 | 1 | 2 |
| 31 | 0x6e988c | 0x6e98c4 | 1 | 2 |
| 32 | 0x6e98d8 | 0x6e98d8 | 1 | 1 |
| 33 | 0x6e98c8 | 0x6e98d4 | 1 | 1 |
| 34 | 0x6e98dc | 0x6e98f0 | 2 | 2 |
| 35 | 0x6e9904 | 0x6e9904 | 1 | 1 |
| 36 | 0x6e98f4 | 0x6e9900 | 1 | 1 |
| 37 | 0x6e9908 | 0x6e9928 | 2 | 2 |
| 38 | 0x6e992c | 0x6e9934 | 1 | 2 |
| 39 | 0x6e9940 | 0x6e9944 | 2 | 2 |
| 40 | 0x6e9948 | 0x6e9948 | 1 | 1 |
| 41 | 0x6e9938 | 0x6e993c | 1 | 1 |
| 42 | 0x6e994c | 0x6e9954 | 3 | 1 |
| 43 | 0x6e9958 | 0x6e996c | 3 | 2 |
| 44 | 0x6e9970 | 0x6e9980 | 1 | 2 |
| 45 | 0x6e99bc | 0x6e99c8 | 1 | 1 |
| 46 | 0x6e9984 | 0x6e998c | 1 | 2 |
| 47 | 0x6e9990 | 0x6e99a0 | 1 | 2 |
| 48 | 0x6e99a4 | 0x6e99b8 | 1 | 1 |
| 49 | 0x6e99cc | 0x6e99d0 | 1 | 1 |
| 50 | 0x6e99d4 | 0x6e99d8 | 2 | 1 |
| 51 | 0x6e99dc | 0x6e9a04 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9674\n0x6e96b7"]
    BB1["Block 1\n0x6e96b8\n0x6e96db"]
    BB2["Block 2\n0x6e96dc\n0x6e96e3"]
    BB3["Block 3\n0x6e96e4\n0x6e96f3"]
    BB4["Block 4\n0x6e96f4\n0x6e9703"]
    BB5["Block 5\n0x6e9704\n0x6e970b"]
    BB6["Block 6\n0x6e970c\n0x6e9717"]
    BB7["Block 7\n0x6e9718\n0x6e9723"]
    BB8["Block 8\n0x6e9724\n0x6e972b"]
    BB9["Block 9\n0x6e972c\n0x6e9743"]
    BB10["Block 10\n0x6e9744\n0x6e9757"]
    BB11["Block 11\n0x6e9758\n0x6e975f"]
    BB12["Block 12\n0x6e9760\n0x6e976b"]
    BB13["Block 13\n0x6e976c\n0x6e9777"]
    BB14["Block 14\n0x6e9778\n0x6e9783"]
    BB15["Block 15\n0x6e9784\n0x6e978b"]
    BB16["Block 16\n0x6e978c\n0x6e97df"]
    BB17["Block 17\n0x6e97e0\n0x6e981f"]
    BB18["Block 18\n0x6e9820\n0x6e987f"]
    BB19["Block 19\n0x6e9880\n0x6e988b"]
    BB20["Block 20\n0x6e988c\n0x6e98c7"]
    BB21["Block 21\n0x6e98c8\n0x6e98d7"]
    BB22["Block 22\n0x6e98d8\n0x6e98db"]
    BB23["Block 23\n0x6e98dc\n0x6e98f3"]
    BB24["Block 24\n0x6e98f4\n0x6e9903"]
    BB25["Block 25\n0x6e9904\n0x6e9907"]
    BB26["Block 26\n0x6e9908\n0x6e992b"]
    BB27["Block 27\n0x6e992c\n0x6e9937"]
    BB28["Block 28\n0x6e9938\n0x6e993f"]
    BB29["Block 29\n0x6e9940\n0x6e9947"]
    BB30["Block 30\n0x6e9948\n0x6e994b"]
    BB31["Block 31\n0x6e994c\n0x6e9957"]
    BB32["Block 32\n0x6e9958\n0x6e996f"]
    BB33["Block 33\n0x6e9970\n0x6e9983"]
    BB34["Block 34\n0x6e9984\n0x6e998f"]
    BB35["Block 35\n0x6e9990\n0x6e99a3"]
    BB36["Block 36\n0x6e99a4\n0x6e99bb"]
    BB37["Block 37\n0x6e99bc\n0x6e99cb"]
    BB38["Block 38\n0x6e99cc\n0x6e99d3"]
    BB39["Block 39\n0x6e99d4\n0x6e99db"]
    BB40["Block 40\n0x6e99dc\n0x6e99eb"]
    BB41["Block 41\n0x6e99ec\n0x6e9a07"]
    BB42["Block 42\n0x6e9a08\n0x6e9a17"]
    BB43["Block 43\n0x6e9a18\n0x6e9a2f"]
    BB44["Block 44\n0x6e9a30\n0x6e9a53"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB41
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB42
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB18
    BB44 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9674 | 0x6e96b7 | 17 |
| 1 | 0x6e96b8 | 0x6e96db | 9 |
| 2 | 0x6e96dc | 0x6e96e3 | 2 |
| 3 | 0x6e96e4 | 0x6e96f3 | 4 |
| 4 | 0x6e96f4 | 0x6e9703 | 4 |
| 5 | 0x6e9704 | 0x6e970b | 2 |
| 6 | 0x6e970c | 0x6e9717 | 3 |
| 7 | 0x6e9718 | 0x6e9723 | 3 |
| 8 | 0x6e9724 | 0x6e972b | 2 |
| 9 | 0x6e972c | 0x6e9743 | 6 |
| 10 | 0x6e9744 | 0x6e9757 | 5 |
| 11 | 0x6e9758 | 0x6e975f | 2 |
| 12 | 0x6e9760 | 0x6e976b | 3 |
| 13 | 0x6e976c | 0x6e9777 | 3 |
| 14 | 0x6e9778 | 0x6e9783 | 3 |
| 15 | 0x6e9784 | 0x6e978b | 2 |
| 16 | 0x6e978c | 0x6e97df | 21 |
| 17 | 0x6e97e0 | 0x6e981f | 16 |
| 18 | 0x6e9820 | 0x6e987f | 24 |
| 19 | 0x6e9880 | 0x6e988b | 3 |
| 20 | 0x6e988c | 0x6e98c7 | 15 |
| 21 | 0x6e98c8 | 0x6e98d7 | 4 |
| 22 | 0x6e98d8 | 0x6e98db | 1 |
| 23 | 0x6e98dc | 0x6e98f3 | 6 |
| 24 | 0x6e98f4 | 0x6e9903 | 4 |
| 25 | 0x6e9904 | 0x6e9907 | 1 |
| 26 | 0x6e9908 | 0x6e992b | 9 |
| 27 | 0x6e992c | 0x6e9937 | 3 |
| 28 | 0x6e9938 | 0x6e993f | 2 |
| 29 | 0x6e9940 | 0x6e9947 | 2 |
| 30 | 0x6e9948 | 0x6e994b | 1 |
| 31 | 0x6e994c | 0x6e9957 | 3 |
| 32 | 0x6e9958 | 0x6e996f | 6 |
| 33 | 0x6e9970 | 0x6e9983 | 5 |
| 34 | 0x6e9984 | 0x6e998f | 3 |
| 35 | 0x6e9990 | 0x6e99a3 | 5 |
| 36 | 0x6e99a4 | 0x6e99bb | 6 |
| 37 | 0x6e99bc | 0x6e99cb | 4 |
| 38 | 0x6e99cc | 0x6e99d3 | 2 |
| 39 | 0x6e99d4 | 0x6e99db | 2 |
| 40 | 0x6e99dc | 0x6e99eb | 4 |
| 41 | 0x6e99ec | 0x6e9a07 | 7 |
| 42 | 0x6e9a08 | 0x6e9a17 | 4 |
| 43 | 0x6e9a18 | 0x6e9a2f | 6 |
| 44 | 0x6e9a30 | 0x6e9a53 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 17 |
| 17 | 18 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 38 | 41 |
| 37 | 42 |
| 29 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 44 | 50 |
| 43 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGangDriveBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x330000, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| call_arg | callee: (ram, 0x323a20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c100, 8) |

## Call Graph

```mermaid
flowchart LR
    AimGun["AimGun"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AimGun
    IsPlayer_callee["IsPlayer"]
    AimGun -->|"call"| IsPlayer_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AimGun -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AimGun -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    AimGun -->|"call"| operator__callee
    Find3rdPersonCamTargetVector_callee["Find3rdPersonCamTargetVector"]
    AimGun -->|"call"| Find3rdPersonCamTargetVector_callee
    GetBonePosition_callee["GetBonePosition"]
    AimGun -->|"call"| GetBonePosition_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    AimGun -->|"call"| GetRadianAngleBetweenPoints_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    AimGun -->|"call"| GetRadianAngleBetweenPoints_callee
    atan2f_callee["atan2f"]
    AimGun -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    AimGun -->|"call"| sinf_callee
    atan2f_callee["atan2f"]
    AimGun -->|"call"| atan2f_callee
    cosf_callee["cosf"]
    AimGun -->|"call"| cosf_callee
    asinf_callee["asinf"]
    AimGun -->|"call"| asinf_callee
    PointGunInDirection_callee["PointGunInDirection"]
    AimGun -->|"call"| PointGunInDirection_callee
    GetBonePosition_callee["GetBonePosition"]
    AimGun -->|"call"| GetBonePosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e96b0` | No | Yes | IsPlayer |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6e9730` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6e973c` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6e9748` | No | Yes | operator* |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x330000` | `0x6e981c` | No | Yes | Find3rdPersonCamTargetVector |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6e983c` | No | Yes | GetBonePosition |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6e986c` | No | Yes | GetRadianAngleBetweenPoints |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x6e98b4` | No | Yes | GetRadianAngleBetweenPoints |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e98d0` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6e98e0` | No | Yes | sinf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e98fc` | No | Yes | atan2f |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6e9910` | No | Yes | cosf |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x6e9950` | No | Yes | asinf |
| `PointGunInDirection` | `CPedIK` | `0x323a20` | `0x6e99e8` | No | Yes | PointGunInDirection |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6e9a28` | No | Yes | GetBonePosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f0b0` | — | — | INDIRECTION | No | Yes |
| `0x8ebe10` | — | — | DATA | No | Yes |
| `0x6e871c` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
