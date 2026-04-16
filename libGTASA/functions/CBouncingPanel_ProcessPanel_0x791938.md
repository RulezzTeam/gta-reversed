# Function: `ProcessPanel`

> **Qualified Name:** `CBouncingPanel::ProcessPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791938` |
| **Signature** | `void ProcessPanel(CBouncingPanel * this, CVehicle * pVehicle, RwFrame * pNode, CVector vecOldMoveSpeed, CVector vecOldTurnSpeed, float fReturnMult, float fDampMult)` |
| **Return Type** | `void` |
| **Namespace** | `CBouncingPanel` |
| **Class** | `CBouncingPanel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x791938` .. `0x791c97` |

## Function Metadata

**Comment:**

door.cpp:502
DWARF DIE: 112c8c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPanel(CBouncingPanel * this, CVehicle * pVehicle, RwFrame * pNode, CVector vecOldMoveSpeed, CVector vecOldTurnSpeed, float fReturnMult, float fDampMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791938
 * Qualified namespace: CBouncingPanel
 * Class / struct (namespace): CBouncingPanel
 * Signature: void ProcessPanel(CBouncingPanel * this, CVehicle * pVehicle, RwFrame * pNode, CVector vecOldMoveSpeed, CVector vecOldTurnSpeed, float fReturnMult, float fDampMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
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
 * TYPE: float | float
 * TYPE: CBouncingPanel * | CBouncingPanel
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: RwReal * | RwReal
 * TYPE: short | short
 * TYPE: undefined1[80] | undefined1[80
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* door.cpp:502
   DWARF DIE: 112c8c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPanel(CBouncingPanel * this, CVehicle * pVehicle, RwFrame *
   pNode, CVector vecOldMoveSpeed, CVector vecOldTurnSpeed, float fReturnMult, float fDampMult) */

void __thiscall
CBouncingPanel::ProcessPanel
          (CBouncingPanel *this,CVehicle *pVehicle,RwFrame *pNode,CVector vecOldMoveSpeed,
          CVector vecOldTurnSpeed,float fReturnMult,float fDampMult)

{
  short sVar1;
  float *pfVar2;
  RwReal *pRVar3;
  CVector *pCVar4;
  float fVar5;
  RwReal RVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector CVar15;
  CVector local_f0;
  CVector local_e0;
  undefined1[80] auStack_d0 [80];
  CVector local_80;
  
  local_80.super_RwV3d.z = vecOldTurnSpeed.super_RwV3d.z;
  local_80.super_RwV3d.y = vecOldTurnSpeed.super_RwV3d.y;
  local_80.super_RwV3d.x = vecOldTurnSpeed.super_RwV3d.x;
                    /* Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: CVector vecAccel@[???]
                       Unresolved local var: CVector vecVelocity@[???]
                       Unresolved local var: CVector vecOldVelocity@[???]
                       Unresolved local var: float fLimit@[???] */
  CMatrix::CMatrix((CMatrix *)auStack_d0,&pNode->modelling,false);
  CVar14 = Multiply3x3((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                       (CVector *)(auStack_d0 + 0x30));
  local_e0.super_RwV3d.z = CVar14.super_RwV3d.z;
  local_e0.super_RwV3d.y = CVar14.super_RwV3d.y;
  local_e0.super_RwV3d.x = CVar14.super_RwV3d.x;
  CVar14 = CPhysical::GetSpeed(&pVehicle->super_CPhysical,CVar14);
  CVar15 = CrossProduct(&local_80,&local_e0);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_f0.super_RwV3d.x =
       CVar14.super_RwV3d.x - (vecOldMoveSpeed.super_RwV3d.x + CVar15.super_RwV3d.x);
  local_f0.super_RwV3d.y =
       CVar14.super_RwV3d.y - (vecOldMoveSpeed.super_RwV3d.y + CVar15.super_RwV3d.y);
  local_f0.super_RwV3d.z =
       CVar14.super_RwV3d.z - (vecOldMoveSpeed.super_RwV3d.z + CVar15.super_RwV3d.z);
  CVar14 = Multiply3x3(&local_f0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  local_f0.super_RwV3d.z = CVar14.super_RwV3d.z;
  local_f0.super_RwV3d.y = CVar14.super_RwV3d.y;
  local_f0.super_RwV3d.x = CVar14.super_RwV3d.x;
  sVar1 = this->m_nBounceAxis;
  if (sVar1 == 2) {
    fVar8 = this->m_fBounceApplyMult;
    pRVar3 = &(this->m_vecBounceTurnSpeed).super_RwV3d.y;
    fVar11 = -BOUNCE_VEL_CHANGE_LIMIT;
    fVar7 = local_f0.super_RwV3d.y;
    if (local_f0.super_RwV3d.y <= fVar11) {
      fVar7 = fVar11;
    }
    fVar9 = local_f0.super_RwV3d.x;
    if (local_f0.super_RwV3d.x <= fVar11) {
      fVar9 = fVar11;
    }
    fVar11 = (float)NEON_fminnm(BOUNCE_VEL_CHANGE_LIMIT,fVar7);
    fVar7 = (float)NEON_fminnm(BOUNCE_VEL_CHANGE_LIMIT,fVar9);
    RVar6 = (this->m_vecBounceTurnSpeed).super_RwV3d.x + fVar11 * fVar8;
LAB_00791ab4:
    fVar8 = fVar8 * fVar7;
    (this->m_vecBounceTurnSpeed).super_RwV3d.x = RVar6;
LAB_00791abc:
    *pRVar3 = fVar8 + *pRVar3;
  }
  else {
    if (sVar1 == 1) {
      fVar8 = this->m_fBounceApplyMult;
      pRVar3 = &(this->m_vecBounceTurnSpeed).super_RwV3d.z;
      fVar11 = -BOUNCE_VEL_CHANGE_LIMIT;
      fVar7 = local_f0.super_RwV3d.z;
      if (local_f0.super_RwV3d.z <= fVar11) {
        fVar7 = fVar11;
      }
      fVar9 = local_f0.super_RwV3d.y;
      if (local_f0.super_RwV3d.y <= fVar11) {
        fVar9 = fVar11;
      }
      fVar11 = (float)NEON_fminnm(BOUNCE_VEL_CHANGE_LIMIT,fVar7);
      fVar7 = (float)NEON_fminnm(BOUNCE_VEL_CHANGE_LIMIT,fVar9);
      RVar6 = (this->m_vecBounceTurnSpeed).super_RwV3d.x + fVar11 * fVar8;
      goto LAB_00791ab4;
    }
    if (sVar1 == 0) {
      pRVar3 = &(this->m_vecBounceTurnSpeed).super_RwV3d.z;
      fVar8 = -BOUNCE_VEL_CHANGE_LIMIT;
      fVar7 = local_f0.super_RwV3d.z;
      if (local_f0.super_RwV3d.z <= fVar8) {
        fVar7 = fVar8;
      }
      fVar11 = local_f0.super_RwV3d.y;
      if (local_f0.super_RwV3d.y <= fVar8) {
        fVar11 = fVar8;
      }
      fVar7 = (float)NEON_fminnm(BOUNCE_VEL_CHANGE_LIMIT,fVar7);
      fVar8 = (float)NEON_fminnm(BOUNCE_VEL_CHANGE_LIMIT,fVar11);
      fVar8 = this->m_fBounceApplyMult * fVar8;
      (this->m_vecBounceTurnSpeed).super_RwV3d.y =
           (this->m_vecBounceTurnSpeed).super_RwV3d.y + fVar7 * this->m_fBounceApplyMult;
      goto LAB_00791abc;
    }
  }
  fVar7 = CTimer::ms_fTimeStep;
  if ((fReturnMult <= -1.0) || (fDampMult <= -1.0)) {
    if (sVar1 == 2) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
      fVar10 = (this->m_vecBounceAngle).super_RwV3d.y;
      fVar11 = (this->m_vecBounceAngle).super_RwV3d.x;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar8 = (this->m_vecBounceAngle).super_RwV3d.z;
      fVar12 = (this->m_vecBounceTurnSpeed).super_RwV3d.y -
               CTimer::ms_fTimeStep * BOUNCE_HANGING_RETURN_MULT * fVar10;
      fVar13 = (this->m_vecBounceTurnSpeed).super_RwV3d.x -
               CTimer::ms_fTimeStep * BOUNCE_HANGING_RETURN_MULT * fVar11;
      fVar9 = (this->m_vecBounceTurnSpeed).super_RwV3d.z -
              CTimer::ms_fTimeStep * BOUNCE_HANGING_RETURN_MULT * fVar8;
      (this->m_vecBounceTurnSpeed).super_RwV3d.x = fVar13;
      (this->m_vecBounceTurnSpeed).super_RwV3d.y = fVar12;
      (this->m_vecBounceTurnSpeed).super_RwV3d.z = fVar9;
      pfVar2 = &BOUNCE_HANGING_DAMP_MULT;
    }
    else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
      fVar10 = (this->m_vecBounceAngle).super_RwV3d.y;
      fVar11 = (this->m_vecBounceAngle).super_RwV3d.x;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar8 = (this->m_vecBounceAngle).super_RwV3d.z;
      fVar12 = (this->m_vecBounceTurnSpeed).super_RwV3d.y -
               CTimer::ms_fTimeStep * BOUNCE_SPRING_RETURN_MULT * fVar10;
      fVar13 = (this->m_vecBounceTurnSpeed).super_RwV3d.x -
               CTimer::ms_fTimeStep * BOUNCE_SPRING_RETURN_MULT * fVar11;
      fVar9 = (this->m_vecBounceTurnSpeed).super_RwV3d.z -
              CTimer::ms_fTimeStep * BOUNCE_SPRING_RETURN_MULT * fVar8;
      (this->m_vecBounceTurnSpeed).super_RwV3d.x = fVar13;
      (this->m_vecBounceTurnSpeed).super_RwV3d.y = fVar12;
      (this->m_vecBounceTurnSpeed).super_RwV3d.z = fVar9;
      pfVar2 = &BOUNCE_SPRING_DAMP_MULT;
    }
    fDampMult = *pfVar2;
  }
  else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
    fVar10 = (this->m_vecBounceAngle).super_RwV3d.y;
    fVar11 = (this->m_vecBounceAngle).super_RwV3d.x;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar8 = (this->m_vecBounceAngle).super_RwV3d.z;
    fVar12 = (this->m_vecBounceTurnSpeed).super_RwV3d.y -
             CTimer::ms_fTimeStep * fVar10 * fReturnMult;
    fVar13 = (this->m_vecBounceTurnSpeed).super_RwV3d.x -
             CTimer::ms_fTimeStep * fVar11 * fReturnMult;
    fVar9 = (this->m_vecBounceTurnSpeed).super_RwV3d.z - CTimer::ms_fTimeStep * fVar8 * fReturnMult;
    (this->m_vecBounceTurnSpeed).super_RwV3d.x = fVar13;
    (this->m_vecBounceTurnSpeed).super_RwV3d.y = fVar12;
    (this->m_vecBounceTurnSpeed).super_RwV3d.z = fVar9;
  }
                    /* Begin: inline float Pow(float x, float y) */
  pCVar4 = (CVector *)&(this->m_vecBounceAngle).super_RwV3d.y;
  fVar5 = powf(fDampMult,fVar7);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar11 = fVar11 + fVar5 * fVar13 * fVar7;
  fVar8 = fVar8 + fVar5 * fVar9 * fVar7;
  (this->m_vecBounceAngle).super_RwV3d.x = fVar11;
  (this->m_vecBounceTurnSpeed).super_RwV3d.x = fVar5 * fVar13;
  (this->m_vecBounceTurnSpeed).super_RwV3d.y = fVar5 * fVar12;
  (this->m_vecBounceTurnSpeed).super_RwV3d.z = fVar5 * fVar9;
  (this->m_vecBounceAngle).super_RwV3d.y = fVar10 + fVar5 * fVar12 * fVar7;
  (this->m_vecBounceAngle).super_RwV3d.z = fVar8;
  if (sVar1 == 2) {
    pRVar3 = (RwReal *)(auStack_d0 + 0x20);
    auStack_d0._36_4_ = fVar11;
  }
  else if (sVar1 == 1) {
    pRVar3 = (RwReal *)(auStack_d0 + 0x18);
    pCVar4 = &this->m_vecBounceAngle;
    auStack_d0._16_4_ = fVar8;
  }
  else {
    if (sVar1 != 0) goto LAB_00791c64;
    pRVar3 = (RwReal *)(auStack_d0 + 8);
    auStack_d0._4_4_ = fVar8;
  }
  *pRVar3 = (pCVar4->super_RwV3d).x;
LAB_00791c64:
  CMatrix::UpdateRW((CMatrix *)auStack_d0);
  CMatrix::~CMatrix((CMatrix *)auStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791938` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x791938` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x791938` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x791938` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x791938` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x791938` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x791938` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x791964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x791968` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x791968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000081d, 8)` | Type cast without changing bit representation |
| 10 | `0x791990` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 11 | `0x791990` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x791990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x791990` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x791990` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x791990` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5080, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x791990` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x50a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x791990` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x791990` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x791990` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x791990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x791994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x791994` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x791994` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x791994` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x791994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x791998` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x791998` | **PTRADD** | `(unique, 0x10000825, 8)` | `(unique, 0x10000429, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x791998` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000825, 8)` | Type cast without changing bit representation |
| 29 | `0x79199c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x79199c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x79199c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x79199c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x79199c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x79199c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x79199c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x79199c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x79199c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x79199c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79199c` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79199c` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x79199c` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x79199c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7919ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x1000082d, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 44 | `0x7919ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7919ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7919ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7919ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7919ac` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7919ac` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7919ac` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7919ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7919ac` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7919b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7919b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7919c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x7919c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7919c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7919c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7919c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7919c4` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7919c4` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7919c4` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7919c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7919c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 81 | `0x7919cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 82 | `0x7919d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 83 | `0x7919d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x7919d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 85 | `0x7919dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x7919e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7919e8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7919e8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7919e8` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7919e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7919f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 92 | `0x7919f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x7919f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7919f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7919f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7919f0` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7919f0` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7919f0` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7919f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7919fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x7919fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x791a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 114 | `0x791a04` | **CBRANCH** | `` | `(ram, 0x791a50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x791a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 116 | `0x791a0c` | **CBRANCH** | `` | `(ram, 0x791a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x791a10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 118 | `0x791a10` | **CBRANCH** | `` | `(ram, 0x791ac8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x791a1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x791a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x791a20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x791a20` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x791a20` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x791a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000449, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x791a28` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x791a28` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x791a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000459, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x791a2c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(ram, 0x98cfb0, 4)` | Floating-point negation (unary minus) |
| 129 | `0x791a30` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 130 | `0x791a30` | **CBRANCH** | `` | `(ram, 0x791a34, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x791a30` | **COPY** | `(unique, 0x100007d5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 132 | `0x791a30` | **COPY** | `(unique, 0x100007d9, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 133 | `0x791a34` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 134 | `0x791a34` | **CBRANCH** | `` | `(ram, 0x791a38, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x791a34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100007d5, 4), (unique, 0x100007d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x791a34` | **COPY** | `(unique, 0x100007e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 137 | `0x791a34` | **COPY** | `(unique, 0x100007e9, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 138 | `0x791a38` | **CALLOTHER** | `(unique, 0x10000845, 4)` | `(const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x791a38` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007e5, 4), (unique, 0x100007e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x791a38` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| 141 | `0x791a3c` | **CALLOTHER** | `(unique, 0x10000849, 4)` | `(const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x791a3c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| 143 | `0x791a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 144 | `0x791a40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x791a44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 146 | `0x791a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 147 | `0x791a48` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x791a48` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x791a48` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x791a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x791a48` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x791a48` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x791a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x791a4c` | **BRANCH** | `` | `(ram, 0x791abc, 1)` | Unconditional jump to target address |
| 155 | `0x791a58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x791a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x791a5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 158 | `0x791a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x791a5c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x791a5c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x791a64` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x791a64` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x791a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x791a68` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(ram, 0x98cfb0, 4)` | Floating-point negation (unary minus) |
| 165 | `0x791a6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 166 | `0x791a6c` | **CBRANCH** | `` | `(ram, 0x791a70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x791a6c` | **COPY** | `(unique, 0x100007ed, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 168 | `0x791a6c` | **COPY** | `(unique, 0x100007f1, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 169 | `0x791a70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 170 | `0x791a70` | **CBRANCH** | `` | `(ram, 0x791a74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x791a70` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007ed, 4), (unique, 0x100007f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x791a70` | **COPY** | `(unique, 0x100007f5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 173 | `0x791a70` | **COPY** | `(unique, 0x100007f9, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 174 | `0x791a74` | **CALLOTHER** | `(unique, 0x10000835, 4)` | `(const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x791a74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100007f5, 4), (unique, 0x100007f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x791a74` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| 177 | `0x791a78` | **CALLOTHER** | `(unique, 0x10000839, 4)` | `(const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x791a78` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| 179 | `0x791a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 180 | `0x791a7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x791a80` | **BRANCH** | `` | `(ram, 0x791ab4, 1)` | Unconditional jump to target address |
| 182 | `0x791a8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x791a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x791a90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 185 | `0x791a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x791a90` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x791a90` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x791a98` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x791a98` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x791a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000499, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x791a9c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(ram, 0x98cfb0, 4)` | Floating-point negation (unary minus) |
| 192 | `0x791aa0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 193 | `0x791aa0` | **CBRANCH** | `` | `(ram, 0x791aa4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x791aa0` | **COPY** | `(unique, 0x100007dd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 195 | `0x791aa0` | **COPY** | `(unique, 0x100007e1, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 196 | `0x791aa4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 197 | `0x791aa4` | **CBRANCH** | `` | `(ram, 0x791aa8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x791aa4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100007dd, 4), (unique, 0x100007e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x791aa4` | **COPY** | `(unique, 0x100007fd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 200 | `0x791aa4` | **COPY** | `(unique, 0x10000801, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 201 | `0x791aa8` | **CALLOTHER** | `(unique, 0x1000083d, 4)` | `(const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 202 | `0x791aa8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007fd, 4), (unique, 0x10000801, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x791aa8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| 204 | `0x791aac` | **CALLOTHER** | `(unique, 0x10000841, 4)` | `(const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x791aac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| 206 | `0x791ab0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 207 | `0x791ab0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x791ab4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 209 | `0x791ab4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x791ab4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x791ab4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x791ab4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x791ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 214 | `0x791ab8` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x791ab8` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x791ab8` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x791ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x791ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x791ab8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x791ab8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x791abc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 222 | `0x791abc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x791abc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x791abc` | **MULTIEQUAL** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (ram, 0x98cfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x791abc` | **MULTIEQUAL** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x791abc` | **MULTIEQUAL** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x791abc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x791ac0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 229 | `0x791ac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 230 | `0x791ac4` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x791ac4` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x791ac4` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x791ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x791ac8` | **MULTIEQUAL** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (ram, 0x98cfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x791ac8` | **MULTIEQUAL** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x791ac8` | **MULTIEQUAL** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x791ac8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x791ac8` | **COPY** | `(unique, 0x100007c1, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 239 | `0x791ad0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 240 | `0x791ad0` | **CBRANCH** | `` | `(ram, 0x791b24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x791ad8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 242 | `0x791ad8` | **CBRANCH** | `` | `(ram, 0x791b24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x791ae4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 244 | `0x791ae4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x791ae4` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x791ae4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x791aec` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 248 | `0x791aec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x791aec` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x791aec` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x791af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8)` | Load value from memory address |
| 252 | `0x791af4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x791af4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x791af4` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x791af4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x791af4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x791af4` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x791af4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x791af8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x791af8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x791af8` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x791af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x791afc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x791afc` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x791afc` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x791afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x791b00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 268 | `0x791b04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 269 | `0x791b04` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 270 | `0x791b08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 271 | `0x791b0c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 272 | `0x791b0c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 273 | `0x791b10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 274 | `0x791b14` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 275 | `0x791b14` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 276 | `0x791b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 277 | `0x791b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 278 | `0x791b18` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x791b18` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x791b18` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x791b18` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x791b18` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x791b18` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x791b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x791b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x791b18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x791b18` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x791b18` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x791b18` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x791b18` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x791b18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000509, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x791b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 293 | `0x791b1c` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x791b1c` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x791b1c` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x791b1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x791b1c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x791b1c` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x791b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000519, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x791b20` | **BRANCH** | `` | `(ram, 0x791be4, 1)` | Unconditional jump to target address |
| 301 | `0x791b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 302 | `0x791b28` | **CBRANCH** | `` | `(ram, 0x791b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x791b40` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 304 | `0x791b40` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x791b40` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x791b40` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x791b48` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 308 | `0x791b48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x791b48` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x791b48` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x791b50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 312 | `0x791b50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 313 | `0x791b50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x791b50` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x791b50` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x791b50` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x791b50` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x791b50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000549, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x791b54` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x791b54` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x791b54` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x791b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x791b58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x791b58` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x791b58` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x791b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000569, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x791b5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98cfb8, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 328 | `0x791b60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 329 | `0x791b60` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 330 | `0x791b64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98cfb8, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 331 | `0x791b68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cfb8, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 332 | `0x791b6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 333 | `0x791b6c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 334 | `0x791b70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 335 | `0x791b70` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 336 | `0x791b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 337 | `0x791b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 338 | `0x791b74` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x791b74` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x791b74` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x791b74` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x791b74` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x791b74` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x791b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x791b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x791b74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x791b74` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x791b74` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x791b74` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x791b74` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x791b74` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000581, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x791b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 353 | `0x791b78` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x791b78` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x791b78` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x791b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x791b78` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x791b78` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x791b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x791b80` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98cfb4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x791b84` | **BRANCH** | `` | `(ram, 0x791be0, 1)` | Unconditional jump to target address |
| 362 | `0x791b9c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 363 | `0x791b9c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x791b9c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x791b9c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100005a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x791ba4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8)` | Load value from memory address |
| 367 | `0x791ba4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x791ba4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x791ba4` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x791bac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8)` | Load value from memory address |
| 371 | `0x791bac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 372 | `0x791bac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x791bac` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x791bac` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x791bac` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x791bac` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x791bac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x791bb0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x791bb0` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x791bb0` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x791bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x791bb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x791bb4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x791bb4` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x791bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x791bb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98cfac, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 387 | `0x791bbc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 388 | `0x791bbc` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 389 | `0x791bc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x98cfac, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 390 | `0x791bc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cfac, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 391 | `0x791bc8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 392 | `0x791bc8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 393 | `0x791bcc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 394 | `0x791bcc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 395 | `0x791bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 396 | `0x791bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 397 | `0x791bd0` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x791bd0` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x791bd0` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x791bd0` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x791bd0` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x791bd0` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x791bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x791bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x791bd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x791bd0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x791bd0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x791bd0` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x791bd0` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x791bd0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x791bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 412 | `0x791bd4` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x791bd4` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x791bd4` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x791bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x791bd4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x791bd4` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x791bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000609, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x791bdc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98cfa8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x791be0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 421 | `0x791be0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x791be0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x791be0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x791be0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x791be0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x791be0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x791be0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x791be0` | **MULTIEQUAL** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (ram, 0x98cfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x791be0` | **MULTIEQUAL** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x791be0` | **MULTIEQUAL** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x791be0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x791be4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x791be4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x791be4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x791be4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x791be4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x791be4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x791be4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x50e0, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x791be4` | **MULTIEQUAL** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (ram, 0x98cfac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x791be4` | **MULTIEQUAL** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x791be4` | **MULTIEQUAL** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x791be4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x791be4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x791be4` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x791be4` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000619, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x791be4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000084d, 8)` | Type cast without changing bit representation |
| 447 | `0x791bec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5100, 4), (unique, 0x100007c1, 4)` | Direct function call |
| 448 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x791bec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x791bec` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x791bec` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x791bec` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x791bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x791bf0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 465 | `0x791bf4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 466 | `0x791bf8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 467 | `0x791bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x100007c1, 4)` | Floating-point multiplication |
| 468 | `0x791bfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 469 | `0x791c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 470 | `0x791c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x100007c1, 4)` | Floating-point multiplication |
| 471 | `0x791c04` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 472 | `0x791c08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100007c1, 4)` | Floating-point multiplication |
| 473 | `0x791c08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 474 | `0x791c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000629, 8), (register, 0x5020, 4)` | Store value to memory address |
| 475 | `0x791c0c` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x791c0c` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x791c0c` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x791c0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x791c0c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x791c0c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x791c0c` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x791c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000631, 8), (register, 0x5040, 4)` | Store value to memory address |
| 483 | `0x791c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 484 | `0x791c10` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x791c10` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x791c10` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x791c10` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x791c10` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x791c10` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x791c10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x791c10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x791c10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x791c10` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x791c10` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x791c10` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x791c10` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x791c10` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000639, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x791c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 499 | `0x791c14` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x791c14` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x791c14` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x791c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x791c14` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x791c14` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x791c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000649, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x791c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 507 | `0x791c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 508 | `0x791c18` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x791c18` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x791c18` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x791c18` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x791c18` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x791c18` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x791c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x791c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x791c18` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x791c18` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x791c18` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x791c18` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x791c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000659, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x791c18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000669, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x791c1c` | **CBRANCH** | `` | `(ram, 0x791c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 523 | `0x791c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 524 | `0x791c24` | **CBRANCH** | `` | `(ram, 0x791c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x791c28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 526 | `0x791c28` | **CBRANCH** | `` | `(ram, 0x791c64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 527 | `0x791c34` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x791c34` | **PTRADD** | `(unique, 0x10000865, 8)` | `(unique, 0x10000679, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x791c34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000865, 8)` | Type cast without changing bit representation |
| 530 | `0x791c38` | **BRANCH** | `` | `(ram, 0x791c5c, 1)` | Unconditional jump to target address |
| 531 | `0x791c38` | **COPY** | `(unique, 0x100007c5, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 532 | `0x791c38` | **COPY** | `(unique, 0x10000805, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 533 | `0x791c38` | **COPY** | `(unique, 0x10000809, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 534 | `0x791c38` | **COPY** | `(unique, 0x10000811, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 535 | `0x791c40` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x791c40` | **PTRADD** | `(unique, 0x10000855, 8)` | `(unique, 0x10000689, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x791c40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000855, 8)` | Type cast without changing bit representation |
| 538 | `0x791c48` | **BRANCH** | `` | `(ram, 0x791c5c, 1)` | Unconditional jump to target address |
| 539 | `0x791c48` | **COPY** | `(unique, 0x10000819, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 540 | `0x791c54` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x791c54` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000699, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x791c54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000085d, 8)` | Type cast without changing bit representation |
| 543 | `0x791c58` | **COPY** | `(unique, 0x100007cd, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 544 | `0x791c58` | **COPY** | `(unique, 0x1000080d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 545 | `0x791c58` | **COPY** | `(unique, 0x10000815, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 546 | `0x791c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 547 | `0x791c5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x791c5c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100007c5, 8), (unique, 0x100007cd, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x791c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000805, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x791c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000809, 4), (unique, 0x1000080d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x791c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000811, 4), (unique, 0x10000815, 4), (unique, 0x10000819...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x791c5c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x791c5c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x791c60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 555 | `0x791c60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x791c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x791c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x791c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x791c64` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x791c64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000086d, 8)` | Type cast without changing bit representation |
| 561 | `0x791c68` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 562 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x791c68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x791c68` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x791c68` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x791c68` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x791c68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x791c6c` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x791c6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000875, 8)` | Type cast without changing bit representation |
| 580 | `0x791c70` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 581 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x791c70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x791c70` | **INDIRECT** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x791c70` | **INDIRECT** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x791c70` | **INDIRECT** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x791c70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x791c94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 598 | `0x791c94` | **COPY** | `(ram, 0x98cfac, 4)` | `(ram, 0x98cfac, 4)` | Direct copy/assignment of a value |
| 599 | `0x791c94` | **COPY** | `(ram, 0x98cfb0, 4)` | `(ram, 0x98cfb0, 4)` | Direct copy/assignment of a value |
| 600 | `0x791c94` | **COPY** | `(ram, 0x98cfb8, 4)` | `(ram, 0x98cfb8, 4)` | Direct copy/assignment of a value |
| 601 | `0x791c94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 96 | 940 | 844 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 105 | 944 | 839 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 171 | 952 | 781 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 130 | 948 | 818 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 409 | 2409 | 2000 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 374 | 2409 | 2035 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 2409 | 2463 | 54 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 671 | 2463 | 1792 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 763 | 2463 | 1700 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 404 | 2416 | 2012 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 381 | 2416 | 2035 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 2416 | 2464 | 48 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 683 | 2464 | 1781 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 775 | 2464 | 1689 |
| fVar10 | (register, 0x5160, 4) | ? | — | 432 | 2381 | 1949 |
| fVar10 | (register, 0x5160, 4) | ? | — | 325 | 2381 | 2056 |
| fVar10 | (register, 0x5160, 4) | ? | — | 2381 | 2460 | 79 |
| fVar10 | (register, 0x5160, 4) | ? | — | 622 | 2460 | 1838 |
| fVar10 | (register, 0x5160, 4) | ? | — | 714 | 2460 | 1746 |
| this | (register, 0x4000, 8) | ? | — | 2879 | 2965 | 86 |
| fVar11 | (unique, 0x100007e5, 4) | ? | — | 2323 | 3097 | 774 |
| fVar11 | (unique, 0x100007e9, 4) | ? | — | 2323 | 3098 | 775 |
| fVar11 | (register, 0x5020, 4) | ? | — | 914 | 3114 | 2200 |
| fVar11 | (register, 0x5020, 4) | ? | — | 263 | 2323 | 2060 |
| fVar11 | (register, 0x5020, 4) | ? | — | 420 | 3110 | 2690 |
| fVar11 | (register, 0x5040, 4) | ? | — | 846 | 3116 | 2270 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 883 | 3102 | 2219 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 815 | 3104 | 2289 |
| fVar11 | (register, 0x5180, 4) | ? | — | 420 | 2387 | 1967 |
| fVar11 | (register, 0x5180, 4) | ? | — | 333 | 2387 | 2054 |
| fVar11 | (register, 0x5180, 4) | ? | — | 2387 | 2461 | 74 |
| fVar11 | (register, 0x5180, 4) | ? | — | 630 | 2461 | 1831 |
| fVar11 | (register, 0x5180, 4) | ? | — | 722 | 2461 | 1739 |
| pVehicle | (register, 0x4008, 8) | ? | — | 2872 | 3113 | 241 |
| vecOldMoveSpeed | (VARIABLE, 0x0, 12) | ? | — | 933 | 936 | 3 |
| pNode | (register, 0x4010, 8) | ? | — | 2870 | 2870 | 0 |
| fReturnMult | (register, 0x50c0, 4) | ? | — | 305 | 382 | 77 |
| vecOldTurnSpeed | (VARIABLE, 0x10, 12) | ? | — | 959 | 962 | 3 |
| fDampMult | (register, 0x50e0, 4) | ? | — | 320 | 2454 | 2134 |
| fDampMult | (register, 0x5100, 4) | ? | — | 403 | 2454 | 2051 |
| fDampMult | (register, 0x5100, 4) | ? | — | 697 | 2454 | 1757 |
| fVar8 | (register, 0x5000, 4) | ? | — | 280 | 2329 | 2049 |
| fVar8 | (register, 0x5000, 4) | ? | — | 266 | 2329 | 2063 |
| fVar8 | (register, 0x5000, 4) | ? | — | 848 | 2329 | 1481 |
| fVar8 | (register, 0x5000, 4) | ? | — | 266 | 3119 | 2853 |
| fVar8 | (register, 0x5000, 4) | ? | — | 434 | 3107 | 2673 |
| fVar8 | (register, 0x5060, 4) | ? | — | 848 | 1708 | 860 |
| fVar8 | (register, 0x5060, 4) | ? | — | 791 | 1708 | 917 |
| fVar8 | (register, 0x5060, 4) | ? | — | 859 | 1708 | 849 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 233 | 3098 | 2865 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 434 | 2402 | 1968 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 357 | 2402 | 2045 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 2402 | 2462 | 60 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 654 | 2462 | 1808 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 746 | 2462 | 1716 |
| local_e0 | (register, 0x5000, 4) | ? | — | 940 | 2504 | 1564 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2504 | 2505 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2505 | 2506 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2506 | 2507 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2507 | 2508 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2508 | 2509 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2509 | 2509 | 0 |
| fVar9 | (unique, 0x100007f5, 4) | ? | — | 2339 | 3101 | 762 |
| fVar9 | (unique, 0x100007f9, 4) | ? | — | 2339 | 3102 | 763 |
| fVar9 | (unique, 0x100007fd, 4) | ? | — | 2353 | 3103 | 750 |
| fVar9 | (unique, 0x10000801, 4) | ? | — | 2353 | 3104 | 751 |
| fVar9 | (register, 0x5000, 4) | ? | — | 913 | 2339 | 1426 |
| fVar9 | (register, 0x5020, 4) | ? | — | 845 | 2353 | 1508 |
| fVar9 | (register, 0x5120, 4) | ? | — | 414 | 2423 | 2009 |
| fVar9 | (register, 0x5120, 4) | ? | — | 388 | 2423 | 2035 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2423 | 2458 | 35 |
| fVar9 | (register, 0x5120, 4) | ? | — | 685 | 2458 | 1773 |
| fVar9 | (register, 0x5120, 4) | ? | — | 777 | 2458 | 1681 |
| RVar6 | (register, 0x5020, 4) | ? | — | 854 | 2346 | 1492 |
| RVar6 | (register, 0x5020, 4) | ? | — | 847 | 2346 | 1499 |
| RVar6 | (register, 0x5020, 4) | ? | — | 915 | 2346 | 1431 |
| local_f0 | (register, 0x5000, 4) | ? | — | 905 | 3101 | 2196 |
| local_f0 | (register, 0x5000, 4) | ? | — | 146 | 2476 | 2330 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2476 | 2476 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2477 | 2478 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2478 | 2479 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 2479 | 2479 | 0 |
| fVar7 | (unique, 0x100007c1, 4) | ? | — | 403 | 3090 | 2687 |
| fVar7 | (unique, 0x100007d5, 4) | ? | — | 1634 | 3093 | 1459 |
| fVar7 | (unique, 0x100007d9, 4) | ? | — | 1634 | 3094 | 1460 |
| fVar7 | (unique, 0x100007dd, 4) | ? | — | 1635 | 3095 | 1460 |
| fVar7 | (unique, 0x100007e1, 4) | ? | — | 1635 | 3096 | 1461 |
| fVar7 | (unique, 0x100007ed, 4) | ? | — | 2334 | 3099 | 765 |
| fVar7 | (unique, 0x100007f1, 4) | ? | — | 2334 | 3100 | 766 |
| fVar7 | (register, 0x5000, 4) | ? | — | 848 | 2343 | 1495 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2343 | 3117 | 774 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2343 | 3115 | 772 |
| fVar7 | (register, 0x5020, 4) | ? | — | 912 | 2334 | 1422 |
| fVar7 | (register, 0x5040, 4) | ? | — | 844 | 1635 | 791 |
| fVar7 | (register, 0x5040, 4) | ? | — | 262 | 1634 | 1372 |
| fVar7 | (register, 0x5040, 4) | ? | — | 264 | 3118 | 2854 |
| pCVar4 | (unique, 0x100007c5, 8) | ? | — | 1256 | 3091 | 1835 |
| pCVar4 | (unique, 0x100007cd, 8) | ? | — | 1256 | 3092 | 1836 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 1256 | 2970 | 1714 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 1256 | 3120 | 1864 |
| fVar5 | (register, 0x5000, 4) | ? | — | 403 | 414 | 11 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 697 | 1225 | 528 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 694 | 1225 | 531 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 786 | 1225 | 439 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1226 | 3061 | 1835 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1227 | 3064 | 1837 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1227 | 3063 | 1836 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1222 | 3123 | 1901 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1222 | 3122 | 1900 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1222 | 3121 | 1899 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 275 | 1226 | 951 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1226 | 1227 | 1 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 482 | 1222 | 740 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 179 | 603 | 424 |
| local_80 | (register, 0x5060, 4) | ? | — | 962 | 2565 | 1603 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2565 | 2566 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2566 | 2567 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2567 | 2568 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2568 | 2569 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2569 | 2570 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2570 | 2571 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2571 | 2572 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2572 | 2572 | 0 |
| auStack_d0 | (unique, 0x10000805, 4) | ? | — | 2541 | 3105 | 564 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2532 | 2532 | 0 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2532 | 2533 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2533 | 2534 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2534 | 2535 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2535 | 2536 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2536 | 2537 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2537 | 2542 | 5 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2541 | 2542 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2538 | 2542 | 4 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2538 | 2539 | 1 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | ? | — | 2539 | 2539 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBouncingPanel * | 1 |
| pVehicle | CVehicle * | 1 |
| vecOldMoveSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pNode | RwFrame * | 1 |
| fReturnMult | float | 1 |
| vecOldTurnSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fDampMult | float | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x51c0, 4) | 0x791be4 | FLOAT_MULT@0x791bf4 |
| fVar12 | (register, 0x51c0, 4) | 0x791be0 | MULTIEQUAL@0x791be4 |
| fVar13 | (register, 0x51e0, 4) | 0x791be4 | FLOAT_MULT@0x791bf0 |
| fVar13 | (register, 0x51e0, 4) | 0x791be0 | MULTIEQUAL@0x791be4 |
| fVar10 | (register, 0x5160, 4) | 0x791be4 | FLOAT_ADD@0x791c04 |
| fVar10 | (register, 0x5160, 4) | 0x791be0 | MULTIEQUAL@0x791be4 |
| fVar11 | (register, 0x5020, 4) | 0x791a38 | CALLOTHER@0x791a3c |
| fVar11 | (register, 0x5180, 4) | 0x791be4 | FLOAT_ADD@0x791bfc |
| fVar11 | (register, 0x5180, 4) | 0x791be0 | MULTIEQUAL@0x791be4 |
| fDampMult | (register, 0x5100, 4) | 0x791be4 | CALL@0x791bec |
| fVar8 | (register, 0x5000, 4) | 0x791abc | FLOAT_ADD@0x791ac0 |
| fVar8 | (register, 0x5060, 4) | 0x791ab4 | FLOAT_MULT@0x791ab4 |
| fVar8 | (register, 0x51a0, 4) | 0x791be4 | FLOAT_ADD@0x791c08 |
| fVar8 | (register, 0x51a0, 4) | 0x791be0 | MULTIEQUAL@0x791be4 |
| fVar9 | (register, 0x5000, 4) | 0x791a74 | CALLOTHER@0x791a78 |
| fVar9 | (register, 0x5020, 4) | 0x791aa8 | CALLOTHER@0x791aac |
| fVar9 | (register, 0x5120, 4) | 0x791be4 | FLOAT_MULT@0x791bf8 |
| fVar9 | (register, 0x5120, 4) | 0x791be0 | MULTIEQUAL@0x791be4 |
| RVar6 | (register, 0x5020, 4) | 0x791ab4 | STORE@0x791ab8 |
| fVar7 | (register, 0x5000, 4) | 0x791ab4 | FLOAT_MULT@0x791ab4 |
| fVar7 | (register, 0x5020, 4) | 0x791a70 | CALLOTHER@0x791a74 |
| fVar7 | (register, 0x5040, 4) | 0x791aa4 | CALLOTHER@0x791aa8 |
| fVar7 | (register, 0x5040, 4) | 0x791a34 | CALLOTHER@0x791a38 |
| pCVar4 | (register, 0x40a8, 8) | 0x791c5c | PTRSUB@0x791c5c |
| pfVar2 | (register, 0x4040, 8) | 0x791be0 | LOAD@0x791be0 |
| pRVar3 | (register, 0x4040, 8) | 0x791abc | LOAD@0x791abc, STORE@0x791ac4 |
| pRVar3 | (register, 0x4040, 8) | 0x791ab4 | MULTIEQUAL@0x791abc |
| pRVar3 | (register, 0x4040, 8) | 0x791c5c | STORE@0x791c60 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | 0x791c5c | MULTIEQUAL@0x791c64 |
| auStack_d0 | (stack, 0xffffffffffffff34, 4) | 0x791c64 | INDIRECT@0x791c68 |

### SSA Def-Use Graph

Nodes: 135 | Edges: 370

## Decompiler AST

Nodes: 1240 | Edges: 1239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791938 | — |
| block_1 | BlockNode | B1 | 0x791a50 | — |
| block_2 | BlockNode | B2 | 0x791a6c | — |
| block_3 | BlockNode | B3 | 0x791a70 | — |
| block_4 | BlockNode | B4 | 0x791a70 | — |
| block_5 | BlockNode | B5 | 0x791a74 | — |
| block_6 | BlockNode | B6 | 0x791a08 | — |
| block_7 | BlockNode | B7 | 0x791a84 | — |
| block_8 | BlockNode | B8 | 0x791aa0 | — |
| block_9 | BlockNode | B9 | 0x791aa4 | — |
| block_10 | BlockNode | B10 | 0x791aa4 | — |
| block_11 | BlockNode | B11 | 0x791aa8 | — |
| block_12 | BlockNode | B12 | 0x791ab4 | — |
| block_13 | BlockNode | B13 | 0x791a10 | — |
| block_14 | BlockNode | B14 | 0x791a14 | — |
| block_15 | BlockNode | B15 | 0x791a30 | — |
| block_16 | BlockNode | B16 | 0x791a34 | — |
| block_17 | BlockNode | B17 | 0x791a34 | — |
| block_18 | BlockNode | B18 | 0x791a38 | — |
| block_19 | BlockNode | B19 | 0x791abc | — |
| block_20 | BlockNode | B20 | 0x791ac8 | — |
| block_21 | BlockNode | B21 | 0x791ad4 | — |
| block_22 | BlockNode | B22 | 0x791b24 | — |
| block_23 | BlockNode | B23 | 0x791b88 | — |
| block_24 | BlockNode | B24 | 0x791b2c | — |
| block_25 | BlockNode | B25 | 0x791be0 | — |
| block_26 | BlockNode | B26 | 0x791adc | — |
| block_27 | BlockNode | B27 | 0x791be4 | — |
| block_28 | BlockNode | B28 | 0x791c3c | — |
| block_29 | BlockNode | B29 | 0x791c20 | — |
| block_30 | BlockNode | B30 | 0x791c4c | — |
| block_31 | BlockNode | B31 | 0x791c28 | — |
| block_32 | BlockNode | B32 | 0x791c2c | — |
| block_33 | BlockNode | B33 | 0x791c5c | — |
| block_34 | BlockNode | B34 | 0x791c64 | — |
| stmt_0 | StmtNode | assignment | 0x791938 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x791938 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x791938 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x791938 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x791938 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x791938 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x791938 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x791964 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x791968 | 8 |
| expr_17 | ExprNode | (unique, 0x1000081d, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x791968 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000081d, 8) | — | — |
| stmt_20 | StmtNode | call | 0x791990 | 10 |
| expr_21 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_22 | StmtNode | assignment | 0x791990 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x55, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x791990 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x55, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x791990 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x791990 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5060, 4), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x791990 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5080, 4), (const, 0x55, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x791990 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x50a0, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x791990 | 17 |
| expr_35 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x791990 | 18 |
| expr_37 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x791990 | 19 |
| expr_39 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x791990 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | load | 0x791994 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x791994 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x791994 | 23 |
| expr_47 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x791994 | 24 |
| expr_49 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x791994 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006b1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x791998 | 26 |
| expr_53 | ExprNode | (unique, 0x10000429, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x791998 | 27 |
| expr_55 | ExprNode | (unique, 0x10000825, 8) (unique, 0x10000429, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x791998 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000825, 8) | — | — |
| stmt_58 | StmtNode | call | 0x79199c | 29 |
| expr_59 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_60 | StmtNode | assignment | 0x79199c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79199c | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79199c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79199c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79199c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79199c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79199c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79199c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x79199c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79199c | 39 |
| expr_79 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79199c | 40 |
| expr_81 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x79199c | 41 |
| expr_83 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x79199c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | call | 0x7919ac | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x1000082d, 8), (VARIABLE, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x7919ac | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7919ac | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7919ac | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7919ac | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7919ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7919ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5040, 4), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7919ac | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7919ac | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x69, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7919ac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7919ac | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7919ac | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x69, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7919ac | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7919ac | 56 |
| expr_113 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x69, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7919ac | 57 |
| expr_115 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7919ac | 58 |
| expr_117 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7919ac | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7919ac | 60 |
| expr_121 | ExprNode | (unique, 0x1000082d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7919b0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7919b4 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7919c4 | 63 |
| expr_127 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_128 | StmtNode | assignment | 0x7919c4 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7919c4 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7919c4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7919c4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7919c4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7919c4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7919c4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7919c4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7919c4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7919c4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7919c4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7919c4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7919c4 | 76 |
| expr_153 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7919c4 | 77 |
| expr_155 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7919c4 | 78 |
| expr_157 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7919c4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7919c8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7919cc | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7919d0 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7919d4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7919d8 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7919dc | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7919e8 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7919e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000119, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7919e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7919e8 | 89 |
| expr_179 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7919e8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c1, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | call | 0x7919f0 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (register, 0x8, 8), (register, 0x4008... | — | — |
| stmt_184 | StmtNode | assignment | 0x7919f0 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7919f0 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7919f0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7919f0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff10, 4) (register, 0x5000, 4), (const, 0xab, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7919f0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff14, 4) (register, 0x5020, 4), (const, 0xab, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7919f0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff18, 4) (register, 0x5040, 4), (const, 0xab, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7919f0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7919f0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7919f0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7919f0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7919f0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7919f0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xab, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7919f0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7919f0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7919f0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7919f0 | 107 |
| expr_215 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0xab, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7919f0 | 108 |
| expr_217 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7919f0 | 109 |
| expr_219 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0xab, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7919f0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xab, 4) | — | — |
| stmt_222 | StmtNode | load | 0x7919fc | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7919fc | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x791a00 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x791a04 | 114 |
| expr_229 | ExprNode | None (ram, 0x791a50, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x791a08 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x791a0c | 116 |
| expr_233 | ExprNode | None (ram, 0x791a84, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x791a10 | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x791a10 | 118 |
| expr_237 | ExprNode | None (ram, 0x791ac8, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | load | 0x791a1c | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x791a1c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x791a20 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x791a20 | 122 |
| expr_245 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x791a20 | 123 |
| expr_247 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x791a20 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000449, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x791a28 | 125 |
| expr_251 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x791a28 | 126 |
| expr_253 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x791a28 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000459, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x791a2c | 128 |
| expr_257 | ExprNode | (register, 0x50a0, 4) (ram, 0x98cfb0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x791a30 | 129 |
| expr_259 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x791a30 | 130 |
| expr_261 | ExprNode | None (ram, 0x791a34, 1), (unique, 0x177b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x791a30 | 131 |
| expr_263 | ExprNode | (unique, 0x100007d5, 4) (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x791a30 | 132 |
| expr_265 | ExprNode | (unique, 0x100007d9, 4) (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x791a34 | 133 |
| expr_267 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x791a34 | 134 |
| expr_269 | ExprNode | None (ram, 0x791a38, 1), (unique, 0x177b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x791a34 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (unique, 0x100007d5, 4), (unique, 0x100007d9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x791a34 | 136 |
| expr_273 | ExprNode | (unique, 0x100007e5, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x791a34 | 137 |
| expr_275 | ExprNode | (unique, 0x100007e9, 4) (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x791a38 | 138 |
| expr_277 | ExprNode | (unique, 0x10000845, 4) (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x50... | — | — |
| stmt_278 | StmtNode | assignment | 0x791a38 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (unique, 0x100007e5, 4), (unique, 0x100007e9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x791a38 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (unique, 0x10000845, 4) | — | — |
| stmt_282 | StmtNode | call | 0x791a3c | 141 |
| expr_283 | ExprNode | (unique, 0x10000849, 4) (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x50... | — | — |
| stmt_284 | StmtNode | assignment | 0x791a3c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x10000849, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x791a40 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x791a40 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x791a44 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | store | 0x791a48 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x791a48 | 147 |
| expr_295 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x110, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x791a48 | 148 |
| expr_297 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x110, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x791a48 | 149 |
| expr_299 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0x110, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x791a48 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x110, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x791a48 | 151 |
| expr_303 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x791a48 | 152 |
| expr_305 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x791a48 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000469, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x791a4c | 154 |
| expr_309 | ExprNode | None (ram, 0x791abc, 1) | — | — |
| stmt_310 | StmtNode | load | 0x791a58 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x791a58 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x791a5c | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x791a5c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x791a5c | 159 |
| expr_319 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x791a5c | 160 |
| expr_321 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x791a64 | 161 |
| expr_323 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x791a64 | 162 |
| expr_325 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x791a64 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000481, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x791a68 | 164 |
| expr_329 | ExprNode | (register, 0x50a0, 4) (ram, 0x98cfb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x791a6c | 165 |
| expr_331 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x791a6c | 166 |
| expr_333 | ExprNode | None (ram, 0x791a70, 1), (unique, 0x177b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x791a6c | 167 |
| expr_335 | ExprNode | (unique, 0x100007ed, 4) (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x791a6c | 168 |
| expr_337 | ExprNode | (unique, 0x100007f1, 4) (register, 0x50a0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x791a70 | 169 |
| expr_339 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x791a70 | 170 |
| expr_341 | ExprNode | None (ram, 0x791a74, 1), (unique, 0x177b00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x791a70 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (unique, 0x100007ed, 4), (unique, 0x100007f1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x791a70 | 172 |
| expr_345 | ExprNode | (unique, 0x100007f5, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x791a70 | 173 |
| expr_347 | ExprNode | (unique, 0x100007f9, 4) (register, 0x50a0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x791a74 | 174 |
| expr_349 | ExprNode | (unique, 0x10000835, 4) (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x50... | — | — |
| stmt_350 | StmtNode | assignment | 0x791a74 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (unique, 0x100007f5, 4), (unique, 0x100007f9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x791a74 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (unique, 0x10000835, 4) | — | — |
| stmt_354 | StmtNode | call | 0x791a78 | 177 |
| expr_355 | ExprNode | (unique, 0x10000839, 4) (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x50... | — | — |
| stmt_356 | StmtNode | assignment | 0x791a78 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x10000839, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x791a7c | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x791a7c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x791a80 | 181 |
| expr_363 | ExprNode | None (ram, 0x791ab4, 1) | — | — |
| stmt_364 | StmtNode | load | 0x791a8c | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x791a8c | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | load | 0x791a90 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x791a90 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x791a90 | 186 |
| expr_373 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x791a90 | 187 |
| expr_375 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x791a98 | 188 |
| expr_377 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x791a98 | 189 |
| expr_379 | ExprNode | (unique, 0x10000499, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x791a98 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000499, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x791a9c | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (ram, 0x98cfb0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x791aa0 | 192 |
| expr_385 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x791aa0 | 193 |
| expr_387 | ExprNode | None (ram, 0x791aa4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x791aa0 | 194 |
| expr_389 | ExprNode | (unique, 0x100007dd, 4) (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x791aa0 | 195 |
| expr_391 | ExprNode | (unique, 0x100007e1, 4) (register, 0x50a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x791aa4 | 196 |
| expr_393 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x791aa4 | 197 |
| expr_395 | ExprNode | None (ram, 0x791aa8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x791aa4 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (unique, 0x100007dd, 4), (unique, 0x100007e1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x791aa4 | 199 |
| expr_399 | ExprNode | (unique, 0x100007fd, 4) (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x791aa4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000801, 4) (register, 0x50a0, 4) | — | — |
| stmt_402 | StmtNode | call | 0x791aa8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000083d, 4) (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x50... | — | — |
| stmt_404 | StmtNode | assignment | 0x791aa8 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (unique, 0x100007fd, 4), (unique, 0x10000801, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x791aa8 | 203 |
| expr_407 | ExprNode | (register, 0x5040, 4) (unique, 0x1000083d, 4) | — | — |
| stmt_408 | StmtNode | call | 0x791aac | 204 |
| expr_409 | ExprNode | (unique, 0x10000841, 4) (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x50... | — | — |
| stmt_410 | StmtNode | assignment | 0x791aac | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (unique, 0x10000841, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x791ab0 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x791ab0 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x791ab4 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x791ab4 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x791ab4 | 210 |
| expr_421 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x791ab4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x791ab4 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | store | 0x791ab8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x791ab8 | 214 |
| expr_429 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x356, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x791ab8 | 215 |
| expr_431 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x356, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x791ab8 | 216 |
| expr_433 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (const, 0x356, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x791ab8 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x356, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x791ab8 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x791ab8 | 219 |
| expr_439 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x791ab8 | 220 |
| expr_441 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | load | 0x791abc | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x791abc | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x791abc | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x791abc | 224 |
| expr_449 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (ram, 0x98cfac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x791abc | 225 |
| expr_451 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x791abc | 226 |
| expr_453 | ExprNode | (ram, 0x98cfb8, 4) (ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x791abc | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x791ac0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | store | 0x791ac4 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x791ac4 | 230 |
| expr_461 | ExprNode | (ram, 0x98cfac, 4) (ram, 0x98cfac, 4), (const, 0x11e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x791ac4 | 231 |
| expr_463 | ExprNode | (ram, 0x98cfb0, 4) (ram, 0x98cfb0, 4), (const, 0x11e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791938 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x791938 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x791938 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x791938 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x791938 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x791938 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x791938 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 7 | 0x791964 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 8 | 0x791968 | (unique, 0x1000081d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x1000081d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 9 | 0x791968 | (unique, 0x23700, 8) = cast((unique, 0x1000081d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000081d, 8) | inferred |
| 10 | 0x791990 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 11 | 0x791990 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x55, 4) | inferred |
| 12 | 0x791990 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x55, 4) | inferred |
| 13 | 0x791990 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x55, 4) | inferred |
| 14 | 0x791990 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x55, 4) | inferred |
| 15 | 0x791990 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5080, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5080, 4), (const, 0x55, 4) | inferred |
| 16 | 0x791990 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x50a0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x50a0, 4), (const, 0x55, 4) | inferred |
| 17 | 0x791990 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x55, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x55, 4) | inferred |
| 18 | 0x791990 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x55, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x55, 4) | inferred |
| 19 | 0x791990 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x55, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x55, 4) | inferred |
| 20 | 0x791990 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55, 4) | inferred |
| 21 | 0x791994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x791994 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x791994 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 24 | 0x791994 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 25 | 0x791994 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x791998 | (unique, 0x10000429, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000429, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 27 | 0x791998 | (unique, 0x10000825, 8) = ptradd((unique, 0x10000429, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000825, 8) | (unique, 0x10000429, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 28 | 0x791998 | (unique, 0x23700, 8) = cast((unique, 0x10000825, 8)) | (unique, 0x23700, 8) | (unique, 0x10000825, 8) | inferred |
| 29 | 0x79199c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x79199c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 31 | 0x79199c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 32 | 0x79199c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 33 | 0x79199c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x60, 4) | inferred |
| 34 | 0x79199c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x60, 4) | inferred |
| 35 | 0x79199c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x60, 4) | inferred |
| 36 | 0x79199c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x60, 4) | inferred |
| 37 | 0x79199c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x60, 4) | inferred |
| 38 | 0x79199c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x60, 4) | inferred |
| 39 | 0x79199c | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x60, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x60, 4) | inferred |
| 40 | 0x79199c | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x60, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x60, 4) | inferred |
| 41 | 0x79199c | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x60, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x60, 4) | inferred |
| 42 | 0x79199c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 43 | 0x7919ac | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x1000082d, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x1000082d, 8), (VARIABLE, 0x0, 12) | inferred |
| 44 | 0x7919ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 45 | 0x7919ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 46 | 0x7919ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 47 | 0x7919ac | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x69, 4) | inferred |
| 48 | 0x7919ac | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5020, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4), (const, 0x69, 4) | inferred |
| 49 | 0x7919ac | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5040, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4), (const, 0x69, 4) | inferred |
| 50 | 0x7919ac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x69, 4) | inferred |
| 51 | 0x7919ac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x69, 4) | inferred |
| 52 | 0x7919ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x69, 4) | inferred |
| 53 | 0x7919ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x69, 4) | inferred |
| 54 | 0x7919ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x69, 4) | inferred |
| 55 | 0x7919ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | inferred |
| 56 | 0x7919ac | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x69, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x69, 4) | inferred |
| 57 | 0x7919ac | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x69, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x69, 4) | inferred |
| 58 | 0x7919ac | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x69, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x69, 4) | inferred |
| 59 | 0x7919ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 60 | 0x7919ac | (unique, 0x1000082d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000082d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 61 | 0x7919b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x7919b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 63 | 0x7919c4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x7919c4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 65 | 0x7919c4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 66 | 0x7919c4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 67 | 0x7919c4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x82, 4) | inferred |
| 68 | 0x7919c4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x82, 4) | inferred |
| 69 | 0x7919c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x82, 4) | inferred |
| 70 | 0x7919c4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x82, 4) | inferred |
| 71 | 0x7919c4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x82, 4) | inferred |
| 72 | 0x7919c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x82, 4) | inferred |
| 73 | 0x7919c4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | inferred |
| 74 | 0x7919c4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | inferred |
| 75 | 0x7919c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 76 | 0x7919c4 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x82, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x82, 4) | inferred |
| 77 | 0x7919c4 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x82, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x82, 4) | inferred |
| 78 | 0x7919c4 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x82, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x82, 4) | inferred |
| 79 | 0x7919c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x82, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x82, 4) | inferred |
| 80 | 0x7919c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x7919cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x7919d0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x7919d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x7919d8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x7919dc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x7919e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7919e8 | (unique, 0x10000119, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7919e8 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7919e8 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7919e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c1, 8), (const, 0x18, 8) | inferred |
| 91 | 0x7919f0 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x7919f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 93 | 0x7919f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 94 | 0x7919f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 95 | 0x7919f0 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0xab, 4) | inferred |
| 96 | 0x7919f0 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0xab, 4) | inferred |
| 97 | 0x7919f0 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0xab, 4) | inferred |
| 98 | 0x7919f0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xab, 4) | inferred |
| 99 | 0x7919f0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xab, 4) | inferred |
| 100 | 0x7919f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xab, 4) | inferred |
| 101 | 0x7919f0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xab, 4) | inferred |
| 102 | 0x7919f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xab, 4) | inferred |
| 103 | 0x7919f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xab, 4) | inferred |
| 104 | 0x7919f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | inferred |
| 105 | 0x7919f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | inferred |
| 106 | 0x7919f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | inferred |
| 107 | 0x7919f0 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0xab, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0xab, 4) | inferred |
| 108 | 0x7919f0 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0xab, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0xab, 4) | inferred |
| 109 | 0x7919f0 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0xab, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0xab, 4) | inferred |
| 110 | 0x7919f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xab, 4) | inferred |
| 111 | 0x7919fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x7919fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 113 | 0x791a00 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 114 | 0x791a04 | if ((register, 0x108, 1)) goto (ram, 0x791a50, 1) |  | (ram, 0x791a50, 1), (register, 0x108, 1) | inferred |
| 115 | 0x791a08 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 116 | 0x791a0c | if ((register, 0x108, 1)) goto (ram, 0x791a84, 1) |  | (ram, 0x791a84, 1), (register, 0x108, 1) | inferred |
| 117 | 0x791a10 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 118 | 0x791a10 | if ((unique, 0x31300, 1)) goto (ram, 0x791ac8, 1) |  | (ram, 0x791ac8, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x791a1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x791a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 121 | 0x791a20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x791a20 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 123 | 0x791a20 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 124 | 0x791a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000449, 8), (const, 0x4, 8) | inferred |
| 125 | 0x791a28 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 126 | 0x791a28 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 127 | 0x791a28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000459, 8), (const, 0x8, 8) | inferred |
| 128 | 0x791a2c | (register, 0x50a0, 4) = float_neg((ram, 0x98cfb0, 4)) | (register, 0x50a0, 4) | (ram, 0x98cfb0, 4) | inferred |
| 129 | 0x791a30 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 130 | 0x791a30 | if ((unique, 0x177b00, 1)) goto (ram, 0x791a34, 1) |  | (ram, 0x791a34, 1), (unique, 0x177b00, 1) | inferred |
| 131 | 0x791a30 | (unique, 0x100007d5, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007d5, 4) | (register, 0x5040, 4) | inferred |
| 132 | 0x791a30 | (unique, 0x100007d9, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007d9, 4) | (register, 0x50a0, 4) | inferred |
| 133 | 0x791a34 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 134 | 0x791a34 | if ((unique, 0x177b00, 1)) goto (ram, 0x791a38, 1) |  | (ram, 0x791a38, 1), (unique, 0x177b00, 1) | inferred |
| 135 | 0x791a34 | (register, 0x5040, 4) = phi((unique, 0x100007d5, 4), (unique, 0x100007d9, 4)) | (register, 0x5040, 4) | (unique, 0x100007d5, 4), (unique, 0x100007d9, 4) | inferred |
| 136 | 0x791a34 | (unique, 0x100007e5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007e5, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x791a34 | (unique, 0x100007e9, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007e9, 4) | (register, 0x50a0, 4) | inferred |
| 138 | 0x791a38 | (unique, 0x10000845, 4) = (const, 0xa9, 4)((ram, 0x98cfb0, 4), (register, 0x5040, 4)) | (unique, 0x10000845, 4) | (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x791a38 | (register, 0x5020, 4) = phi((unique, 0x100007e5, 4), (unique, 0x100007e9, 4)) | (register, 0x5020, 4) | (unique, 0x100007e5, 4), (unique, 0x100007e9, 4) | inferred |
| 140 | 0x791a38 | (register, 0x5040, 4) = cast((unique, 0x10000845, 4)) | (register, 0x5040, 4) | (unique, 0x10000845, 4) | inferred |
| 141 | 0x791a3c | (unique, 0x10000849, 4) = (const, 0xa9, 4)((ram, 0x98cfb0, 4), (register, 0x5020, 4)) | (unique, 0x10000849, 4) | (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x791a3c | (register, 0x5000, 4) = cast((unique, 0x10000849, 4)) | (register, 0x5000, 4) | (unique, 0x10000849, 4) | inferred |
| 143 | 0x791a40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 144 | 0x791a40 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x791a44 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x791a48 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 147 | 0x791a48 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x110, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x110, 4) | inferred |
| 148 | 0x791a48 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x110, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x110, 4) | inferred |
| 149 | 0x791a48 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x110, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x110, 4) | inferred |
| 150 | 0x791a48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x110, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x110, 4) | inferred |
| 151 | 0x791a48 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 152 | 0x791a48 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 153 | 0x791a48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 154 | 0x791a4c | branch((ram, 0x791abc, 1)) |  | (ram, 0x791abc, 1) | inferred |
| 155 | 0x791a58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x791a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 157 | 0x791a5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 158 | 0x791a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 159 | 0x791a5c | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x791a5c | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 161 | 0x791a64 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 162 | 0x791a64 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 163 | 0x791a64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | inferred |
| 164 | 0x791a68 | (register, 0x50a0, 4) = float_neg((ram, 0x98cfb0, 4)) | (register, 0x50a0, 4) | (ram, 0x98cfb0, 4) | inferred |
| 165 | 0x791a6c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 166 | 0x791a6c | if ((unique, 0x177b00, 1)) goto (ram, 0x791a70, 1) |  | (ram, 0x791a70, 1), (unique, 0x177b00, 1) | inferred |
| 167 | 0x791a6c | (unique, 0x100007ed, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007ed, 4) | (register, 0x5020, 4) | inferred |
| 168 | 0x791a6c | (unique, 0x100007f1, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007f1, 4) | (register, 0x50a0, 4) | inferred |
| 169 | 0x791a70 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 170 | 0x791a70 | if ((unique, 0x177b00, 1)) goto (ram, 0x791a74, 1) |  | (ram, 0x791a74, 1), (unique, 0x177b00, 1) | inferred |
| 171 | 0x791a70 | (register, 0x5020, 4) = phi((unique, 0x100007ed, 4), (unique, 0x100007f1, 4)) | (register, 0x5020, 4) | (unique, 0x100007ed, 4), (unique, 0x100007f1, 4) | inferred |
| 172 | 0x791a70 | (unique, 0x100007f5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007f5, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x791a70 | (unique, 0x100007f9, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007f9, 4) | (register, 0x50a0, 4) | inferred |
| 174 | 0x791a74 | (unique, 0x10000835, 4) = (const, 0xa9, 4)((ram, 0x98cfb0, 4), (register, 0x5020, 4)) | (unique, 0x10000835, 4) | (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x791a74 | (register, 0x5000, 4) = phi((unique, 0x100007f5, 4), (unique, 0x100007f9, 4)) | (register, 0x5000, 4) | (unique, 0x100007f5, 4), (unique, 0x100007f9, 4) | inferred |
| 176 | 0x791a74 | (register, 0x5020, 4) = cast((unique, 0x10000835, 4)) | (register, 0x5020, 4) | (unique, 0x10000835, 4) | inferred |
| 177 | 0x791a78 | (unique, 0x10000839, 4) = (const, 0xa9, 4)((ram, 0x98cfb0, 4), (register, 0x5000, 4)) | (unique, 0x10000839, 4) | (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x791a78 | (register, 0x5000, 4) = cast((unique, 0x10000839, 4)) | (register, 0x5000, 4) | (unique, 0x10000839, 4) | inferred |
| 179 | 0x791a7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 180 | 0x791a7c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x791a80 | branch((ram, 0x791ab4, 1)) |  | (ram, 0x791ab4, 1) | inferred |
| 182 | 0x791a8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x791a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 184 | 0x791a90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 185 | 0x791a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 186 | 0x791a90 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x791a90 | (unique, 0x10000491, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 188 | 0x791a98 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 189 | 0x791a98 | (unique, 0x10000499, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 190 | 0x791a98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000499, 8), (const, 0x8, 8) | inferred |
| 191 | 0x791a9c | (register, 0x50a0, 4) = float_neg((ram, 0x98cfb0, 4)) | (register, 0x50a0, 4) | (ram, 0x98cfb0, 4) | inferred |
| 192 | 0x791aa0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 193 | 0x791aa0 | if ((unique, 0x177b00, 1)) goto (ram, 0x791aa4, 1) |  | (ram, 0x791aa4, 1), (unique, 0x177b00, 1) | inferred |
| 194 | 0x791aa0 | (unique, 0x100007dd, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007dd, 4) | (register, 0x5040, 4) | inferred |
| 195 | 0x791aa0 | (unique, 0x100007e1, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007e1, 4) | (register, 0x50a0, 4) | inferred |
| 196 | 0x791aa4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 197 | 0x791aa4 | if ((unique, 0x177b00, 1)) goto (ram, 0x791aa8, 1) |  | (ram, 0x791aa8, 1), (unique, 0x177b00, 1) | inferred |
| 198 | 0x791aa4 | (register, 0x5040, 4) = phi((unique, 0x100007dd, 4), (unique, 0x100007e1, 4)) | (register, 0x5040, 4) | (unique, 0x100007dd, 4), (unique, 0x100007e1, 4) | inferred |
| 199 | 0x791aa4 | (unique, 0x100007fd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007fd, 4) | (register, 0x5020, 4) | inferred |
| 200 | 0x791aa4 | (unique, 0x10000801, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000801, 4) | (register, 0x50a0, 4) | inferred |
| 201 | 0x791aa8 | (unique, 0x1000083d, 4) = (const, 0xa9, 4)((ram, 0x98cfb0, 4), (register, 0x5040, 4)) | (unique, 0x1000083d, 4) | (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x791aa8 | (register, 0x5020, 4) = phi((unique, 0x100007fd, 4), (unique, 0x10000801, 4)) | (register, 0x5020, 4) | (unique, 0x100007fd, 4), (unique, 0x10000801, 4) | inferred |
| 203 | 0x791aa8 | (register, 0x5040, 4) = cast((unique, 0x1000083d, 4)) | (register, 0x5040, 4) | (unique, 0x1000083d, 4) | inferred |
| 204 | 0x791aac | (unique, 0x10000841, 4) = (const, 0xa9, 4)((ram, 0x98cfb0, 4), (register, 0x5020, 4)) | (unique, 0x10000841, 4) | (const, 0xa9, 4), (ram, 0x98cfb0, 4), (register, 0x5020, 4) | inferred |
| 205 | 0x791aac | (register, 0x5000, 4) = cast((unique, 0x10000841, 4)) | (register, 0x5000, 4) | (unique, 0x10000841, 4) | inferred |
| 206 | 0x791ab0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x791ab0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x791ab4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x791ab4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x791ab4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x791ab4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x791ab4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x791ab8 | *((unique, 0x100004a9, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x5020, 4) | exact |
| 214 | 0x791ab8 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x356, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x356, 4) | inferred |
| 215 | 0x791ab8 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x356, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x356, 4) | inferred |
| 216 | 0x791ab8 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x356, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x356, 4) | inferred |
| 217 | 0x791ab8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x356, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x356, 4) | inferred |
| 218 | 0x791ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 219 | 0x791ab8 | (unique, 0x100001c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x791ab8 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 221 | 0x791abc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 222 | 0x791abc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 223 | 0x791abc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x791abc | (ram, 0x98cfac, 4) = phi((ram, 0x98cfac, 4), (ram, 0x98cfac, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (ram, 0x98cfac, 4) | inferred |
| 225 | 0x791abc | (ram, 0x98cfb0, 4) = phi((ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4) | inferred |
| 226 | 0x791abc | (ram, 0x98cfb8, 4) = phi((ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4) | inferred |
| 227 | 0x791abc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 228 | 0x791ac0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x791ac4 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 230 | 0x791ac4 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x11e, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x11e, 4) | inferred |
| 231 | 0x791ac4 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x11e, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x11e, 4) | inferred |
| 232 | 0x791ac4 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x11e, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x11e, 4) | inferred |
| 233 | 0x791ac4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11e, 4) | inferred |
| 234 | 0x791ac8 | (ram, 0x98cfac, 4) = phi((ram, 0x98cfac, 4), (ram, 0x98cfac, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (ram, 0x98cfac, 4) | inferred |
| 235 | 0x791ac8 | (ram, 0x98cfb0, 4) = phi((ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4) | inferred |
| 236 | 0x791ac8 | (ram, 0x98cfb8, 4) = phi((ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4) | inferred |
| 237 | 0x791ac8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 238 | 0x791ac8 | (unique, 0x100007c1, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100007c1, 4) | (ram, 0xcdc580, 4) | inferred |
| 239 | 0x791ad0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (const, 0xbf800000, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (const, 0xbf800000, 4) | inferred |
| 240 | 0x791ad0 | if ((unique, 0x2b00, 1)) goto (ram, 0x791b24, 1) |  | (ram, 0x791b24, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x791ad8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (const, 0xbf800000, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (const, 0xbf800000, 4) | inferred |
| 242 | 0x791ad8 | if ((unique, 0x2b00, 1)) goto (ram, 0x791b24, 1) |  | (ram, 0x791b24, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x791ae4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 244 | 0x791ae4 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 245 | 0x791ae4 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 246 | 0x791ae4 | (register, 0x40a8, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | inferred |
| 247 | 0x791aec | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 248 | 0x791aec | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 249 | 0x791aec | (unique, 0x100001e1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 250 | 0x791aec | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 251 | 0x791af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004c9, 8) | exact |
| 252 | 0x791af4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x791af4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 254 | 0x791af4 | (unique, 0x100001f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 255 | 0x791af4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 256 | 0x791af4 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 257 | 0x791af4 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 258 | 0x791af4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d1, 8), (const, 0x4, 8) | inferred |
| 259 | 0x791af8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x791af8 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 261 | 0x791af8 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 262 | 0x791af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e1, 8), (const, 0x8, 8) | inferred |
| 263 | 0x791afc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x791afc | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 265 | 0x791afc | (unique, 0x100004f1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 266 | 0x791afc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f1, 8), (const, 0x8, 8) | inferred |
| 267 | 0x791b00 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x50c0, 4) | inferred |
| 268 | 0x791b04 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x791b04 | (register, 0x51c0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 270 | 0x791b08 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x50c0, 4) | inferred |
| 271 | 0x791b0c | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x791b0c | (register, 0x51e0, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 273 | 0x791b10 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x50c0, 4) | inferred |
| 274 | 0x791b14 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x791b14 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 276 | 0x791b18 | *((unique, 0x10000501, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (register, 0x51e0, 4) | exact |
| 277 | 0x791b18 | *((unique, 0x282500, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4) | exact |
| 278 | 0x791b18 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x186, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x186, 4) | inferred |
| 279 | 0x791b18 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x188, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x188, 4) | inferred |
| 280 | 0x791b18 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x186, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x186, 4) | inferred |
| 281 | 0x791b18 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x188, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x188, 4) | inferred |
| 282 | 0x791b18 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x186, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x186, 4) | inferred |
| 283 | 0x791b18 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x188, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x188, 4) | inferred |
| 284 | 0x791b18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x186, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x186, 4) | inferred |
| 285 | 0x791b18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x188, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x188, 4) | inferred |
| 286 | 0x791b18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 287 | 0x791b18 | (unique, 0x10000231, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 288 | 0x791b18 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 289 | 0x791b18 | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 290 | 0x791b18 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 291 | 0x791b18 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000509, 8), (const, 0x4, 8) | inferred |
| 292 | 0x791b1c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 293 | 0x791b1c | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x18a, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x18a, 4) | inferred |
| 294 | 0x791b1c | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x18a, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x18a, 4) | inferred |
| 295 | 0x791b1c | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x18a, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x18a, 4) | inferred |
| 296 | 0x791b1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18a, 4) | inferred |
| 297 | 0x791b1c | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 298 | 0x791b1c | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 299 | 0x791b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000519, 8), (const, 0x8, 8) | inferred |
| 300 | 0x791b20 | branch((ram, 0x791be4, 1)) |  | (ram, 0x791be4, 1) | inferred |
| 301 | 0x791b24 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 302 | 0x791b28 | if ((register, 0x108, 1)) goto (ram, 0x791b88, 1) |  | (ram, 0x791b88, 1), (register, 0x108, 1) | inferred |
| 303 | 0x791b40 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 304 | 0x791b40 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 305 | 0x791b40 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 306 | 0x791b40 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | inferred |
| 307 | 0x791b48 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 308 | 0x791b48 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 309 | 0x791b48 | (unique, 0x10000271, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 310 | 0x791b48 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 311 | 0x791b50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 312 | 0x791b50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 313 | 0x791b50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 314 | 0x791b50 | (unique, 0x10000281, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 315 | 0x791b50 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 316 | 0x791b50 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 317 | 0x791b50 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 318 | 0x791b50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000549, 8), (const, 0x4, 8) | inferred |
| 319 | 0x791b54 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x791b54 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 321 | 0x791b54 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 322 | 0x791b54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 323 | 0x791b58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x791b58 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 325 | 0x791b58 | (unique, 0x10000569, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 326 | 0x791b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000569, 8), (const, 0x8, 8) | inferred |
| 327 | 0x791b5c | (register, 0x5020, 4) = float_mult((ram, 0x98cfb8, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (ram, 0x98cfb8, 4), (register, 0x5160, 4) | inferred |
| 328 | 0x791b60 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x791b60 | (register, 0x51c0, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 330 | 0x791b64 | (register, 0x5020, 4) = float_mult((ram, 0x98cfb8, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (ram, 0x98cfb8, 4), (register, 0x5180, 4) | inferred |
| 331 | 0x791b68 | (register, 0x5000, 4) = float_mult((ram, 0x98cfb8, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x98cfb8, 4), (register, 0x51a0, 4) | inferred |
| 332 | 0x791b6c | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x791b6c | (register, 0x51e0, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 334 | 0x791b70 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x791b70 | (register, 0x5120, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 336 | 0x791b74 | *((unique, 0x10000579, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (register, 0x51e0, 4) | exact |
| 337 | 0x791b74 | *((unique, 0x282500, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4) | exact |
| 338 | 0x791b74 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x2af, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x2af, 4) | inferred |
| 339 | 0x791b74 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x2b1, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x2b1, 4) | inferred |
| 340 | 0x791b74 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x2af, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x2af, 4) | inferred |
| 341 | 0x791b74 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x2b1, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x2b1, 4) | inferred |
| 342 | 0x791b74 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x2af, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x2af, 4) | inferred |
| 343 | 0x791b74 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x2b1, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x2b1, 4) | inferred |
| 344 | 0x791b74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2af, 4) | inferred |
| 345 | 0x791b74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b1, 4) | inferred |
| 346 | 0x791b74 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 347 | 0x791b74 | (unique, 0x100002c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 348 | 0x791b74 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 349 | 0x791b74 | (unique, 0x10000579, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 350 | 0x791b74 | (unique, 0x10000581, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 351 | 0x791b74 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000581, 8), (const, 0x4, 8) | inferred |
| 352 | 0x791b78 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 353 | 0x791b78 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x2b3, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x2b3, 4) | inferred |
| 354 | 0x791b78 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x2b3, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x2b3, 4) | inferred |
| 355 | 0x791b78 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x2b3, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x2b3, 4) | inferred |
| 356 | 0x791b78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b3, 4) | inferred |
| 357 | 0x791b78 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 358 | 0x791b78 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 359 | 0x791b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0x8, 8) | inferred |
| 360 | 0x791b80 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98cfb4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98cfb4, 8) | inferred |
| 361 | 0x791b84 | branch((ram, 0x791be0, 1)) |  | (ram, 0x791be0, 1) | inferred |
| 362 | 0x791b9c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 363 | 0x791b9c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 364 | 0x791b9c | (unique, 0x100005a1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 365 | 0x791b9c | (register, 0x40a8, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (unique, 0x100005a1, 8), (const, 0x4, 8) | inferred |
| 366 | 0x791ba4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100005b1, 8) | exact |
| 367 | 0x791ba4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 368 | 0x791ba4 | (unique, 0x10000301, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 369 | 0x791ba4 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 370 | 0x791bac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005b9, 8) | exact |
| 371 | 0x791bac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 372 | 0x791bac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 373 | 0x791bac | (unique, 0x10000311, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x791bac | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 375 | 0x791bac | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 376 | 0x791bac | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 377 | 0x791bac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | inferred |
| 378 | 0x791bb0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x791bb0 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 380 | 0x791bb0 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 381 | 0x791bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 382 | 0x791bb4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x791bb4 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 384 | 0x791bb4 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 385 | 0x791bb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (const, 0x8, 8) | inferred |
| 386 | 0x791bb8 | (register, 0x5020, 4) = float_mult((ram, 0x98cfac, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (ram, 0x98cfac, 4), (register, 0x5160, 4) | inferred |
| 387 | 0x791bbc | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 388 | 0x791bbc | (register, 0x51c0, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 389 | 0x791bc0 | (register, 0x5020, 4) = float_mult((ram, 0x98cfac, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (ram, 0x98cfac, 4), (register, 0x5180, 4) | inferred |
| 390 | 0x791bc4 | (register, 0x5000, 4) = float_mult((ram, 0x98cfac, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x98cfac, 4), (register, 0x51a0, 4) | inferred |
| 391 | 0x791bc8 | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 392 | 0x791bc8 | (register, 0x51e0, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 393 | 0x791bcc | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 394 | 0x791bcc | (register, 0x5120, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 395 | 0x791bd0 | *((unique, 0x100005f1, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f1, 8), (register, 0x51e0, 4) | exact |
| 396 | 0x791bd0 | *((unique, 0x282500, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51c0, 4) | exact |
| 397 | 0x791bd0 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x30b, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x30b, 4) | inferred |
| 398 | 0x791bd0 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x30d, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x30d, 4) | inferred |
| 399 | 0x791bd0 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x30b, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x30b, 4) | inferred |
| 400 | 0x791bd0 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x30d, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x30d, 4) | inferred |
| 401 | 0x791bd0 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x30b, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x30b, 4) | inferred |
| 402 | 0x791bd0 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x30d, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x30d, 4) | inferred |
| 403 | 0x791bd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30b, 4) | inferred |
| 404 | 0x791bd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30d, 4) | inferred |
| 405 | 0x791bd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 406 | 0x791bd0 | (unique, 0x10000351, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 407 | 0x791bd0 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 408 | 0x791bd0 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 409 | 0x791bd0 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 410 | 0x791bd0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005f9, 8), (const, 0x4, 8) | inferred |
| 411 | 0x791bd4 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 412 | 0x791bd4 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x30f, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x30f, 4) | inferred |
| 413 | 0x791bd4 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x30f, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x30f, 4) | inferred |
| 414 | 0x791bd4 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x30f, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x30f, 4) | inferred |
| 415 | 0x791bd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30f, 4) | inferred |
| 416 | 0x791bd4 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 417 | 0x791bd4 | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 418 | 0x791bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000609, 8), (const, 0x8, 8) | inferred |
| 419 | 0x791bdc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98cfa8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98cfa8, 8) | inferred |
| 420 | 0x791be0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 421 | 0x791be0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 422 | 0x791be0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 423 | 0x791be0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 424 | 0x791be0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 425 | 0x791be0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 426 | 0x791be0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 427 | 0x791be0 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 428 | 0x791be0 | (ram, 0x98cfac, 4) = phi((ram, 0x98cfac, 4), (ram, 0x98cfac, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (ram, 0x98cfac, 4) | inferred |
| 429 | 0x791be0 | (ram, 0x98cfb0, 4) = phi((ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4) | inferred |
| 430 | 0x791be0 | (ram, 0x98cfb8, 4) = phi((ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4) | inferred |
| 431 | 0x791be0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 432 | 0x791be4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 433 | 0x791be4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 434 | 0x791be4 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 435 | 0x791be4 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 436 | 0x791be4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 437 | 0x791be4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 438 | 0x791be4 | (register, 0x5100, 4) = phi((register, 0x50e0, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x50e0, 4), (register, 0x5100, 4) | inferred |
| 439 | 0x791be4 | (ram, 0x98cfac, 4) = phi((ram, 0x98cfac, 4), (ram, 0x98cfac, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (ram, 0x98cfac, 4) | inferred |
| 440 | 0x791be4 | (ram, 0x98cfb0, 4) = phi((ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (ram, 0x98cfb0, 4) | inferred |
| 441 | 0x791be4 | (ram, 0x98cfb8, 4) = phi((ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (ram, 0x98cfb8, 4) | inferred |
| 442 | 0x791be4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 443 | 0x791be4 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 444 | 0x791be4 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 445 | 0x791be4 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x4, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000619, 8), (const, 0x4, 8) | inferred |
| 446 | 0x791be4 | (register, 0x40a8, 8) = cast((unique, 0x1000084d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000084d, 8) | inferred |
| 447 | 0x791bec | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5100, 4), (unique, 0x100007c1, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5100, 4), (unique, 0x100007c1, 4) | inferred |
| 448 | 0x791bec | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x193, 4) | inferred |
| 449 | 0x791bec | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x193, 4) | inferred |
| 450 | 0x791bec | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x193, 4) | inferred |
| 451 | 0x791bec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x193, 4) | inferred |
| 452 | 0x791bec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x193, 4) | inferred |
| 453 | 0x791bec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x193, 4) | inferred |
| 454 | 0x791bec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x193, 4) | inferred |
| 455 | 0x791bec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x193, 4) | inferred |
| 456 | 0x791bec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x193, 4) | inferred |
| 457 | 0x791bec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x193, 4) | inferred |
| 458 | 0x791bec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x193, 4) | inferred |
| 459 | 0x791bec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x193, 4) | inferred |
| 460 | 0x791bec | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x193, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x193, 4) | inferred |
| 461 | 0x791bec | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x193, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x193, 4) | inferred |
| 462 | 0x791bec | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x193, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x193, 4) | inferred |
| 463 | 0x791bec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 464 | 0x791bf0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 465 | 0x791bf4 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 466 | 0x791bf8 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 467 | 0x791bfc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x100007c1, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x100007c1, 4) | inferred |
| 468 | 0x791bfc | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 469 | 0x791c00 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 470 | 0x791c04 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x100007c1, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x100007c1, 4) | inferred |
| 471 | 0x791c04 | (register, 0x50a0, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 472 | 0x791c08 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x100007c1, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x100007c1, 4) | inferred |
| 473 | 0x791c08 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 474 | 0x791c0c | *((unique, 0x10000629, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000629, 8), (register, 0x5020, 4) | exact |
| 475 | 0x791c0c | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x1b4, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x1b4, 4) | inferred |
| 476 | 0x791c0c | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x1b4, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x1b4, 4) | inferred |
| 477 | 0x791c0c | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x1b4, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x1b4, 4) | inferred |
| 478 | 0x791c0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b4, 4) | inferred |
| 479 | 0x791c0c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 480 | 0x791c0c | (unique, 0x10000391, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 481 | 0x791c0c | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 482 | 0x791c10 | *((unique, 0x10000631, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000631, 8), (register, 0x5040, 4) | exact |
| 483 | 0x791c10 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 484 | 0x791c10 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x1b6, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x1b6, 4) | inferred |
| 485 | 0x791c10 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x1b8, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x1b8, 4) | inferred |
| 486 | 0x791c10 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x1b6, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x1b6, 4) | inferred |
| 487 | 0x791c10 | (ram, 0x98cfb0, 4) = indirect((ram, 0x98cfb0, 4), (const, 0x1b8, 4)) | (ram, 0x98cfb0, 4) | (ram, 0x98cfb0, 4), (const, 0x1b8, 4) | inferred |
| 488 | 0x791c10 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x1b6, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x1b6, 4) | inferred |
| 489 | 0x791c10 | (ram, 0x98cfb8, 4) = indirect((ram, 0x98cfb8, 4), (const, 0x1b8, 4)) | (ram, 0x98cfb8, 4) | (ram, 0x98cfb8, 4), (const, 0x1b8, 4) | inferred |
| 490 | 0x791c10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b6, 4) | inferred |
| 491 | 0x791c10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b8, 4) | inferred |
| 492 | 0x791c10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 493 | 0x791c10 | (unique, 0x100003a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 494 | 0x791c10 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 495 | 0x791c10 | (unique, 0x10000631, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 496 | 0x791c10 | (unique, 0x10000639, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 497 | 0x791c10 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000639, 8), (const, 0x4, 8) | inferred |
| 498 | 0x791c14 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 499 | 0x791c14 | (ram, 0x98cfac, 4) = indirect((ram, 0x98cfac, 4), (const, 0x1ba, 4)) | (ram, 0x98cfac, 4) | (ram, 0x98cfac, 4), (const, 0x1ba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x791938\n0x791a04"]
    BB1["Block 1\n0x791a50\n0x791a6c"]
    BB2["Block 2\n0x791a6c\n0x791a6c"]
    BB3["Block 3\n0x791a70\n0x791a70"]
    BB4["Block 4\n0x791a70\n0x791a70"]
    BB5["Block 5\n0x791a74\n0x791a80"]
    BB6["Block 6\n0x791a08\n0x791a0c"]
    BB7["Block 7\n0x791a84\n0x791aa0"]
    BB8["Block 8\n0x791aa0\n0x791aa0"]
    BB9["Block 9\n0x791aa4\n0x791aa4"]
    BB10["Block 10\n0x791aa4\n0x791aa4"]
    BB11["Block 11\n0x791aa8\n0x791ab0"]
    BB12["Block 12\n0x791ab4\n0x791ab8"]
    BB13["Block 13\n0x791a10\n0x791a10"]
    BB14["Block 14\n0x791a14\n0x791a30"]
    BB15["Block 15\n0x791a30\n0x791a30"]
    BB16["Block 16\n0x791a34\n0x791a34"]
    BB17["Block 17\n0x791a34\n0x791a34"]
    BB18["Block 18\n0x791a38\n0x791a4c"]
    BB19["Block 19\n0x791abc\n0x791ac4"]
    BB20["Block 20\n0x791ac8\n0x791ad0"]
    BB21["Block 21\n0x791ad4\n0x791ad8"]
    BB22["Block 22\n0x791b24\n0x791b28"]
    BB23["Block 23\n0x791b88\n0x791bdc"]
    BB24["Block 24\n0x791b2c\n0x791b84"]
    BB25["Block 25\n0x791be0\n0x791be0"]
    BB26["Block 26\n0x791adc\n0x791b20"]
    BB27["Block 27\n0x791be4\n0x791c1c"]
    BB28["Block 28\n0x791c3c\n0x791c48"]
    BB29["Block 29\n0x791c20\n0x791c24"]
    BB30["Block 30\n0x791c4c\n0x791c58"]
    BB31["Block 31\n0x791c28\n0x791c28"]
    BB32["Block 32\n0x791c2c\n0x791c38"]
    BB33["Block 33\n0x791c5c\n0x791c60"]
    BB34["Block 34\n0x791c64\n0x791c94"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791938 | 0x791a04 | 0 | 2 |
| 1 | 0x791a50 | 0x791a6c | 1 | 2 |
| 2 | 0x791a6c | 0x791a6c | 1 | 1 |
| 3 | 0x791a70 | 0x791a70 | 2 | 2 |
| 4 | 0x791a70 | 0x791a70 | 1 | 1 |
| 5 | 0x791a74 | 0x791a80 | 2 | 1 |
| 6 | 0x791a08 | 0x791a0c | 1 | 2 |
| 7 | 0x791a84 | 0x791aa0 | 1 | 2 |
| 8 | 0x791aa0 | 0x791aa0 | 1 | 1 |
| 9 | 0x791aa4 | 0x791aa4 | 2 | 2 |
| 10 | 0x791aa4 | 0x791aa4 | 1 | 1 |
| 11 | 0x791aa8 | 0x791ab0 | 2 | 1 |
| 12 | 0x791ab4 | 0x791ab8 | 2 | 1 |
| 13 | 0x791a10 | 0x791a10 | 1 | 2 |
| 14 | 0x791a14 | 0x791a30 | 1 | 2 |
| 15 | 0x791a30 | 0x791a30 | 1 | 1 |
| 16 | 0x791a34 | 0x791a34 | 2 | 2 |
| 17 | 0x791a34 | 0x791a34 | 1 | 1 |
| 18 | 0x791a38 | 0x791a4c | 2 | 1 |
| 19 | 0x791abc | 0x791ac4 | 2 | 1 |
| 20 | 0x791ac8 | 0x791ad0 | 2 | 2 |
| 21 | 0x791ad4 | 0x791ad8 | 1 | 2 |
| 22 | 0x791b24 | 0x791b28 | 2 | 2 |
| 23 | 0x791b88 | 0x791bdc | 1 | 1 |
| 24 | 0x791b2c | 0x791b84 | 1 | 1 |
| 25 | 0x791be0 | 0x791be0 | 2 | 1 |
| 26 | 0x791adc | 0x791b20 | 1 | 1 |
| 27 | 0x791be4 | 0x791c1c | 2 | 2 |
| 28 | 0x791c3c | 0x791c48 | 1 | 1 |
| 29 | 0x791c20 | 0x791c24 | 1 | 2 |
| 30 | 0x791c4c | 0x791c58 | 1 | 1 |
| 31 | 0x791c28 | 0x791c28 | 1 | 2 |
| 32 | 0x791c2c | 0x791c38 | 1 | 1 |
| 33 | 0x791c5c | 0x791c60 | 3 | 1 |
| 34 | 0x791c64 | 0x791c94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x791938\n0x791a07"]
    BB1["Block 1\n0x791a08\n0x791a0f"]
    BB2["Block 2\n0x791a10\n0x791a13"]
    BB3["Block 3\n0x791a14\n0x791a4f"]
    BB4["Block 4\n0x791a50\n0x791a83"]
    BB5["Block 5\n0x791a84\n0x791ab3"]
    BB6["Block 6\n0x791ab4\n0x791abb"]
    BB7["Block 7\n0x791abc\n0x791ac7"]
    BB8["Block 8\n0x791ac8\n0x791ad3"]
    BB9["Block 9\n0x791ad4\n0x791adb"]
    BB10["Block 10\n0x791adc\n0x791b23"]
    BB11["Block 11\n0x791b24\n0x791b2b"]
    BB12["Block 12\n0x791b2c\n0x791b87"]
    BB13["Block 13\n0x791b88\n0x791bdf"]
    BB14["Block 14\n0x791be0\n0x791be3"]
    BB15["Block 15\n0x791be4\n0x791c1f"]
    BB16["Block 16\n0x791c20\n0x791c27"]
    BB17["Block 17\n0x791c28\n0x791c2b"]
    BB18["Block 18\n0x791c2c\n0x791c3b"]
    BB19["Block 19\n0x791c3c\n0x791c4b"]
    BB20["Block 20\n0x791c4c\n0x791c5b"]
    BB21["Block 21\n0x791c5c\n0x791c63"]
    BB22["Block 22\n0x791c64\n0x791c97"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791938 | 0x791a07 | 52 |
| 1 | 0x791a08 | 0x791a0f | 2 |
| 2 | 0x791a10 | 0x791a13 | 1 |
| 3 | 0x791a14 | 0x791a4f | 15 |
| 4 | 0x791a50 | 0x791a83 | 13 |
| 5 | 0x791a84 | 0x791ab3 | 12 |
| 6 | 0x791ab4 | 0x791abb | 2 |
| 7 | 0x791abc | 0x791ac7 | 3 |
| 8 | 0x791ac8 | 0x791ad3 | 3 |
| 9 | 0x791ad4 | 0x791adb | 2 |
| 10 | 0x791adc | 0x791b23 | 18 |
| 11 | 0x791b24 | 0x791b2b | 2 |
| 12 | 0x791b2c | 0x791b87 | 23 |
| 13 | 0x791b88 | 0x791bdf | 22 |
| 14 | 0x791be0 | 0x791be3 | 1 |
| 15 | 0x791be4 | 0x791c1f | 15 |
| 16 | 0x791c20 | 0x791c27 | 2 |
| 17 | 0x791c28 | 0x791c2b | 1 |
| 18 | 0x791c2c | 0x791c3b | 4 |
| 19 | 0x791c3c | 0x791c4b | 4 |
| 20 | 0x791c4c | 0x791c5b | 4 |
| 21 | 0x791c5c | 0x791c63 | 2 |
| 22 | 0x791c64 | 0x791c97 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 21 | 26 |
| 20 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 27 | 33 |
| 27 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBouncingPanel * |
| parameter | pVehicle | CVehicle * |
| parameter | vecOldMoveSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pNode | RwFrame * |
| parameter | fReturnMult | float |
| parameter | vecOldTurnSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fDampMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100004a9, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000579, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005f1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000629, 8) |
| global_write | addr: (unique, 0x10000631, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPanel["ProcessPanel"]
    ProcessPanel_caller["ProcessPanel"]
    ProcessPanel_caller --> ProcessPanel
    CMatrix_callee["CMatrix"]
    ProcessPanel -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessPanel -->|"call"| Multiply3x3_callee
    GetSpeed_callee["GetSpeed"]
    ProcessPanel -->|"call"| GetSpeed_callee
    CrossProduct_callee["CrossProduct"]
    ProcessPanel -->|"call"| CrossProduct_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessPanel -->|"call"| Multiply3x3_callee
    None_callee[""]
    ProcessPanel -->|"call"| None_callee
    None_callee[""]
    ProcessPanel -->|"call"| None_callee
    None_callee[""]
    ProcessPanel -->|"call"| None_callee
    None_callee[""]
    ProcessPanel -->|"call"| None_callee
    None_callee[""]
    ProcessPanel -->|"call"| None_callee
    None_callee[""]
    ProcessPanel -->|"call"| None_callee
    powf_callee["powf"]
    ProcessPanel -->|"call"| powf_callee
    UpdateRW_callee["UpdateRW"]
    ProcessPanel -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    ProcessPanel -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPanel` | `CBouncingPanel` | `0x31b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x791990` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x79199c` | No | Yes | Multiply3x3 |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7919ac` | No | Yes | GetSpeed |
| `CrossProduct` | `—` | `0x31aad0` | `0x7919c4` | No | Yes | CrossProduct |
| `Multiply3x3` | `—` | `0x31f960` | `0x7919f0` | No | Yes | Multiply3x3 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x791a38` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x791a3c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x791a74` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x791a78` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x791aa8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x791aac` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x791bec` | No | Yes | powf |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x791c68` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x791c70` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eac0` | — | — | DATA | No | Yes |
| `0x31b42c` | CBouncingPanel::ProcessPanel | CBouncingPanel | COMPUTED_CALL | Yes | Yes |
| `0x8851e8` | — | — | INDIRECTION | No | Yes |
| `0x904dd0` | — | — | DATA | No | Yes |

## Class Context: `CBouncingPanel`

```mermaid
classDiagram
    class CBouncingPanel {
        int16 m_nComponentIndex
        int16 m_nBounceAxis
        float m_fBounceApplyMult
        CVector m_vecBounceAngle
        CVector m_vecBounceTurnSpeed
        ProcessPanel()
        SetPanel()
        ResetPanel()
        SetPanel()
        ProcessPanel()
    }
    note "No inheritance relations found"
```

