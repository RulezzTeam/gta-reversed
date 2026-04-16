# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735b90` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x735b90` .. `0x735de3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2334
DWARF DIE: fc03e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x735b90
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: BaseRatio @ 0x328590 | CTaskSimpleGoToPointFine
 * CALLEE: CTaskSimpleGoToPointFine @ 0x32ec00 | CTaskSimpleGoToPointFine
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2334
   DWARF DIE: fc03e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowNodeRoute::CreateSubTask
          (CTaskComplexFollowNodeRoute *this,int iSubTaskType,CPed *pPed)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  RwReal RVar4;
  CPointRoute *pCVar5;
  float *pfVar6;
  undefined8 uVar7;
  CTaskComplexLeaveCar *this_00;
  CVector *pCVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)0x0;
  if (iSubTaskType < 900) {
    if (iSubTaskType == 0xcb) {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,0,false,false,8.0);
      (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                ((this->m_vTarget).super_RwV3d.x,(this->m_vTarget).super_RwV3d.y,
                 (this->m_vTarget).super_RwV3d.z,pPed,0);
    }
    else if (iSubTaskType == 0x2c0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
    }
  }
  else if (iSubTaskType == 0x39e) {
    this_00 = CTask::operator_new(0x30);
    fVar9 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
    CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine
              ((CTaskSimpleGoToPointFine *)this_00,fVar9,
               (CVector)this->m_pPointRoute->m_routePoints[this->m_iProgress].super_RwV3d,0.5,
               (CEntity *)0x0);
  }
  else if (iSubTaskType == 0x387) {
    this_00 = CTask::operator_new(0x38);
    pCVar5 = this->m_pPointRoute;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
    iVar3 = this->m_iProgress;
    iVar1 = this->m_iMoveState;
    fVar9 = this->m_fTargetRadius;
    fVar10 = this->m_fSlowDownDistance;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    bVar2 = *(byte *)&this_00->m_pTaskUtilityLineUpPedWithCar;
    *(int *)&this_00->m_pTargetVehicle = iVar1;
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
    bVar2 = bVar2 & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    *(byte *)&this_00->m_pTaskUtilityLineUpPedWithCar = bVar2;
    pCVar8 = pCVar5->m_routePoints + iVar3;
    pfVar6 = (float *)((long)&this_00->m_pTargetVehicle + 4);
    if ((((*pfVar6 != (pCVar8->super_RwV3d).x) ||
         ((float)this_00->m_iTargetDoor != pCVar5->m_routePoints[iVar3].super_RwV3d.y)) ||
        ((float)this_00->m_iDelayTime != pCVar5->m_routePoints[iVar3].super_RwV3d.z)) ||
       (*(float *)&this_00->field_0x2c != fVar10)) {
      this_00->m_iDelayTime = (int)pCVar5->m_routePoints[iVar3].super_RwV3d.z;
      RVar4 = (pCVar8->super_RwV3d).y;
      pfVar6[0] = (pCVar8->super_RwV3d).x;
      pfVar6[1] = RVar4;
      *(float *)&this_00->m_bSensibleLeaveCar = fVar9;
      *(float *)&this_00->field_0x2c = fVar10;
      *(byte *)&this_00->m_pTaskUtilityLineUpPedWithCar = bVar2 | 4;
    }
  }
  else if (iSubTaskType == 900) {
    this_00 = CTask::operator_new(0x38);
    pCVar5 = this->m_pPointRoute;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
    iVar3 = this->m_iProgress;
    iVar1 = this->m_iMoveState;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(int *)&(this_00->super_CTaskComplex).m_pSubTask = iVar1;
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    *(RwReal *)((long)&this_00->m_pTargetVehicle + 4) = pCVar5->m_routePoints[iVar3].super_RwV3d.z;
    uVar7 = *(undefined8 *)&pCVar5->m_routePoints[iVar3].super_RwV3d;
    this_00->m_iTargetDoor = 0x3f000000;
    bVar2 = *(byte *)((long)&this_00->m_iDelayTime + 1);
    *(byte *)&this_00->m_iDelayTime = (byte)this_00->m_iDelayTime & 0xc0;
    *(undefined8 *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 4) = uVar7;
    *(byte *)((long)&this_00->m_iDelayTime + 1) = bVar2 & 0xe0;
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735bb4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x735bb8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 2 | `0x735bb8` | **CBRANCH** | `` | `(ram, 0x735c50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x735bbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 4 | `0x735bc0` | **CBRANCH** | `` | `(ram, 0x735c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x735bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 6 | `0x735bc8` | **CBRANCH** | `` | `(ram, 0x735ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x735bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 8 | `0x735bd0` | **CBRANCH** | `` | `(ram, 0x735dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x735bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 10 | `0x735bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x735bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x735be0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x735be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x735be0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x735be0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x735be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x735be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x735bf4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000575, 8)` | Direct function call |
| 19 | `0x735bf4` | **CAST** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x735c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x735c00` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x735c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x735c00` | **CAST** | `(unique, 0x1000057d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x735c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (unique, 0x10000585, 8)` | Store value to memory address |
| 25 | `0x735c0c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x735c0c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x735c0c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x735c0c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x735c0c` | **CAST** | `(unique, 0x10000585, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 30 | `0x735c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x735c10` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x735c10` | **PTRADD** | `(unique, 0x10000365, 8)` | `(unique, 0x10000135, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x735c10` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x735c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x735c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x735c14` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x735c14` | **INT_ADD** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x735c14` | **CAST** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 39 | `0x735c14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 40 | `0x735c18` | **LOAD** | `(unique, 0x100004b1, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x735c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x735c18` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x735c1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8)` | Load value from memory address |
| 44 | `0x735c1c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x735c1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x735c1c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x735c1c` | **CAST** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 48 | `0x735c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 49 | `0x735c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x735c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x735c24` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x735c24` | **INT_ADD** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005a5, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x735c24` | **CAST** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 54 | `0x735c24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ad, 8)` | Type cast without changing bit representation |
| 55 | `0x735c28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 56 | `0x735c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 57 | `0x735c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x735c2c` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 59 | `0x735c38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 60 | `0x735c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 61 | `0x735c3c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x735c3c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000195, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x735c3c` | **INT_ADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x735c3c` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 65 | `0x735c3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 66 | `0x735c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 67 | `0x735c40` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x735c40` | **INT_ADD** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x735c40` | **CAST** | `(unique, 0x100005cd, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 70 | `0x735c40` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 71 | `0x735c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x100005dd, 8)` | Store value to memory address |
| 72 | `0x735c48` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x735c48` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x735c48` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x735c48` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x735c48` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 77 | `0x735c4c` | **BRANCH** | `` | `(ram, 0x735dc8, 1)` | Unconditional jump to target address |
| 78 | `0x735c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 79 | `0x735c54` | **CBRANCH** | `` | `(ram, 0x735d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x735c58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 81 | `0x735c5c` | **CBRANCH** | `` | `(ram, 0x735dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x735c64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 83 | `0x735c68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x735c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x735c80` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 86 | `0x735c84` | **BRANCH** | `` | `(ram, 0x735dc8, 1)` | Unconditional jump to target address |
| 87 | `0x735c8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 88 | `0x735c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x735c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x735c9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 91 | `0x735ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x735ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x735ca4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x735ca4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x735ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x735cb8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x735cb8` | **PTRADD** | `(unique, 0x100004f5, 8)` | `(unique, 0x100001ed, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x735cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x735cbc` | **LOAD** | `(unique, 0x100000a8, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 100 | `0x735cc4` | **CALL** | `` | `(ram, 0x32ec00, 8), (unique, 0x100004fd, 8), (register, 0x5000, 4), (...` | Direct function call |
| 101 | `0x735cc4` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x735cc4` | **CAST** | `(unique, 0x10000505, 12)` | `(unique, 0x100000a8, 12)` | Type cast without changing bit representation |
| 103 | `0x735cc8` | **BRANCH** | `` | `(ram, 0x735dc8, 1)` | Unconditional jump to target address |
| 104 | `0x735cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 105 | `0x735cd4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x735cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x735cd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x735cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x735cd8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x735cd8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x735cd8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x735cd8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x735cdc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 114 | `0x735cdc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 115 | `0x735cdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x735cdc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x735ce0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x735ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x735cf0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000511, 8)` | Direct function call |
| 120 | `0x735cf0` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x735cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 122 | `0x735cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x735cfc` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 124 | `0x735d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 125 | `0x735d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x735d04` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 127 | `0x735d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (unique, 0x10000529, 8)` | Store value to memory address |
| 128 | `0x735d0c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x735d0c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x735d0c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x735d0c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x735d0c` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 133 | `0x735d10` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 134 | `0x735d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000531, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 135 | `0x735d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x735d18` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 137 | `0x735d1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 138 | `0x735d1c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x735d1c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000026d, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x735d1c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x735d1c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x735d20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 143 | `0x735d20` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x735d20` | **INT_ADD** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x735d20` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 146 | `0x735d20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 147 | `0x735d24` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 148 | `0x735d28` | **CBRANCH** | `` | `(ram, 0x735d68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 149 | `0x735d34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x735d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x735d38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x735d38` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x735d38` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100002a5, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x735d38` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x735d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x735d3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000549, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 157 | `0x735d3c` | **CAST** | `(unique, 0x10000549, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 158 | `0x735d40` | **CBRANCH** | `` | `(ram, 0x735d68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 159 | `0x735d4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x735d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x735d50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x735d50` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x735d50` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002cd, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x735d50` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x735d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x735d54` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000054d, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 167 | `0x735d54` | **CAST** | `(unique, 0x1000054d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 168 | `0x735d58` | **CBRANCH** | `` | `(ram, 0x735d68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 169 | `0x735d5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 170 | `0x735d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x735d5c` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 172 | `0x735d60` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 173 | `0x735d64` | **CBRANCH** | `` | `(ram, 0x735dc8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 174 | `0x735d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x735d68` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x735d68` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100002ed, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x735d68` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x735d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x735d6c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 180 | `0x735d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000559, 4)` | Store value to memory address |
| 181 | `0x735d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x735d70` | **CAST** | `(unique, 0x10000559, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 183 | `0x735d74` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x735d74` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x735d74` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x735d74` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x735d74` | **LOAD** | `(unique, 0x100004d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8)` | Load value from memory address |
| 188 | `0x735d74` | **LOAD** | `(unique, 0x100004d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8)` | Load value from memory address |
| 189 | `0x735d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x100004d5, 4)` | Store value to memory address |
| 190 | `0x735d78` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x735d78` | **PTRADD** | `(unique, 0x100004e5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x735d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8), (unique, 0x100004d9, 4)` | Store value to memory address |
| 193 | `0x735d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 194 | `0x735d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x735d7c` | **CAST** | `(unique, 0x1000055d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 196 | `0x735d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000565, 8), (register, 0x5100, 4)` | Store value to memory address |
| 197 | `0x735d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x735d80` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 199 | `0x735d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 200 | `0x735d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x735d84` | **CAST** | `(unique, 0x1000056d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 202 | `0x735d88` | **BRANCH** | `` | `(ram, 0x735dc8, 1)` | Unconditional jump to target address |
| 203 | `0x735d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 204 | `0x735da8` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100004ed, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 205 | `0x735da8` | **CAST** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 206 | `0x735dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 207 | `0x735dac` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x735dac` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x735dac` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x735dac` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x735db0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 212 | `0x735db0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x735db0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x735db0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x735db0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x735db0` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x735db0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x735db0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x735db4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x735db4` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x735db4` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x735db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x735dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x735dbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x735dc4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 226 | `0x735dc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 227 | `0x735dc8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x735de0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100005e5, 8)` | Return from current function |
| 229 | `0x735de0` | **CAST** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 206 | 235 | 29 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 94 | 108 | 14 |
| bVar2 | (unique, 0x24900, 1) | ? | — | 250 | 1326 | 1076 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 231 | 1322 | 1091 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 134 | 1301 | 1167 |
| fVar10 | (register, 0x5100, 4) | ? | — | 214 | 1347 | 1133 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 47 | 443 | 396 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 1585 | 1628 | 43 |
| fVar9 | (unique, 0x48000, 4) | ? | — | 209 | 370 | 161 |
| fVar9 | (register, 0x5000, 4) | ? | — | 388 | 425 | 37 |
| pPed | (register, 0x4010, 8) | ? | — | 510 | 1567 | 1057 |
| uVar7 | (register, 0x4050, 8) | ? | — | 130 | 148 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 87 | 1653 | 1566 |
| this_00 | (register, 0x4000, 8) | ? | — | 199 | 1639 | 1440 |
| this_00 | (register, 0x4000, 8) | ? | — | 381 | 1637 | 1256 |
| this_00 | (register, 0x4000, 8) | ? | — | 452 | 892 | 440 |
| this_00 | (register, 0x4000, 8) | ? | — | 468 | 1635 | 1167 |
| this_00 | (register, 0x4098, 8) | ? | — | 162 | 892 | 730 |
| this_00 | (register, 0x4098, 8) | ? | — | 45 | 892 | 847 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 89 | 1512 | 1423 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 201 | 1561 | 1360 |
| pfVar6 | (register, 0x4040, 8) | ? | — | 258 | 1645 | 1387 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 203 | 1625 | 1422 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 91 | 1501 | 1410 |
| this | (register, 0x4000, 8) | ? | — | 1493 | 1572 | 79 |
| RVar4 | (unique, 0x100004d9, 4) | ? | — | 1631 | 1634 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x735dc8 | COPY@0x735dc8 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 112

## Decompiler AST

Nodes: 477 | Edges: 476

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x735b90 | — |
| block_1 | BlockNode | B1 | 0x735c50 | — |
| block_2 | BlockNode | B2 | 0x735d8c | — |
| block_3 | BlockNode | B3 | 0x735c58 | — |
| block_4 | BlockNode | B4 | 0x735c60 | — |
| block_5 | BlockNode | B5 | 0x735bbc | — |
| block_6 | BlockNode | B6 | 0x735c88 | — |
| block_7 | BlockNode | B7 | 0x735bc4 | — |
| block_8 | BlockNode | B8 | 0x735ccc | — |
| block_9 | BlockNode | B9 | 0x735d2c | — |
| block_10 | BlockNode | B10 | 0x735d44 | — |
| block_11 | BlockNode | B11 | 0x735d5c | — |
| block_12 | BlockNode | B12 | 0x735d68 | — |
| block_13 | BlockNode | B13 | 0x735bcc | — |
| block_14 | BlockNode | B14 | 0x735bd4 | — |
| block_15 | BlockNode | B15 | 0x735dc8 | — |
| stmt_0 | StmtNode | assignment | 0x735bb4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x735bb8 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x735bb8 | 2 |
| expr_5 | ExprNode | None (ram, 0x735c50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x735bbc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x39e, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x735bc0 | 4 |
| expr_9 | ExprNode | None (ram, 0x735c88, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x735bc4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x735bc8 | 6 |
| expr_13 | ExprNode | None (ram, 0x735ccc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x735bcc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x735bd0 | 8 |
| expr_17 | ExprNode | None (ram, 0x735dc8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x735bd8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x735bdc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x735bdc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | load | 0x735be0 | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x735be0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x735be0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x735be0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x735be4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x735be4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | call | 0x735bf4 | 18 |
| expr_37 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000575, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x735bf4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000575, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x735c00 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x735c00 | 21 |
| expr_43 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x735c00 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x735c00 | 23 |
| expr_47 | ExprNode | (unique, 0x1000057d, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x735c0c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000431, 8), (unique, 0x10000585, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x735c0c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x735c0c | 26 |
| expr_53 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x735c0c | 27 |
| expr_55 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x735c0c | 28 |
| expr_57 | ExprNode | (unique, 0x10000431, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x735c0c | 29 |
| expr_59 | ExprNode | (unique, 0x10000585, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_60 | StmtNode | load | 0x735c10 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x735c10 | 31 |
| expr_63 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x735c10 | 32 |
| expr_65 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000135, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x735c10 | 33 |
| expr_67 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x735c10 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x735c14 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x735c14 | 36 |
| expr_73 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x735c14 | 37 |
| expr_75 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000058d, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x735c14 | 38 |
| expr_77 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000145, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x735c14 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000595, 8) | — | — |
| stmt_80 | StmtNode | load | 0x735c18 | 40 |
| expr_81 | ExprNode | (unique, 0x100004b1, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x735c18 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x735c18 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004b1, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x735c1c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000059d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x735c1c | 44 |
| expr_89 | ExprNode | (unique, 0x10000165, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x735c1c | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x735c1c | 46 |
| expr_93 | ExprNode | (unique, 0x10000441, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x735c1c | 47 |
| expr_95 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x10000441, 8) | — | — |
| stmt_96 | StmtNode | store | 0x735c20 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x735c20 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x735c24 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x735c24 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x735c24 | 52 |
| expr_105 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005a5, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x735c24 | 53 |
| expr_107 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735c24 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ad, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x735c28 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x735c2c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b5, 8), (unique, 0x24300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x735c2c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x735c2c | 58 |
| expr_117 | ExprNode | (unique, 0x100005b5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x735c38 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x735c3c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x735c3c | 61 |
| expr_123 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x735c3c | 62 |
| expr_125 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000195, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x735c3c | 63 |
| expr_127 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005bd, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x735c3c | 64 |
| expr_129 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x10000385, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x735c3c | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_132 | StmtNode | store | 0x735c40 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x735c40 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x735c40 | 68 |
| expr_137 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005cd, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x735c40 | 69 |
| expr_139 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x735c40 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d5, 8) | — | — |
| stmt_142 | StmtNode | store | 0x735c48 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x100005dd, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x735c48 | 72 |
| expr_145 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x735c48 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x735c48 | 74 |
| expr_149 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x735c48 | 75 |
| expr_151 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x735c48 | 76 |
| expr_153 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x735c4c | 77 |
| expr_155 | ExprNode | None (ram, 0x735dc8, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x735c50 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x735c54 | 79 |
| expr_159 | ExprNode | None (ram, 0x735d8c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x735c58 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x735c5c | 81 |
| expr_163 | ExprNode | None (ram, 0x735dc8, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x735c64 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_166 | StmtNode | load | 0x735c68 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x735c68 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_170 | StmtNode | call | 0x735c80 | 85 |
| expr_171 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_172 | StmtNode | branch | 0x735c84 | 86 |
| expr_173 | ExprNode | None (ram, 0x735dc8, 1) | — | — |
| stmt_174 | StmtNode | call | 0x735c8c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | load | 0x735c90 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x735c90 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | call | 0x735c9c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x735ca0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x735ca0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_186 | StmtNode | load | 0x735ca4 | 93 |
| expr_187 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x735ca4 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x735ca4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x735cb8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x735cb8 | 97 |
| expr_195 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x100001ed, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x735cb8 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004f5, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x735cbc | 99 |
| expr_199 | ExprNode | (unique, 0x100000a8, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | call | 0x735cc4 | 100 |
| expr_201 | ExprNode | None (ram, 0x32ec00, 8), (unique, 0x100004fd, 8), (register, 0x5000, 4), (uni... | — | — |
| stmt_202 | StmtNode | assignment | 0x735cc4 | 101 |
| expr_203 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x735cc4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000505, 12) (unique, 0x100000a8, 12) | — | — |
| stmt_206 | StmtNode | branch | 0x735cc8 | 103 |
| expr_207 | ExprNode | None (ram, 0x735dc8, 1) | — | — |
| stmt_208 | StmtNode | call | 0x735cd0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | load | 0x735cd4 | 105 |
| expr_211 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x735cd4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_214 | StmtNode | load | 0x735cd8 | 107 |
| expr_215 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x735cd8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x735cd8 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x735cd8 | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x735cd8 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x735cd8 | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_226 | StmtNode | load | 0x735cdc | 113 |
| expr_227 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x735cdc | 114 |
| expr_229 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x735cdc | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x735cdc | 116 |
| expr_233 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | load | 0x735ce0 | 117 |
| expr_235 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x735ce0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_238 | StmtNode | call | 0x735cf0 | 119 |
| expr_239 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000511, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x735cf0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000511, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x735cfc | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000519, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x735cfc | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x735cfc | 123 |
| expr_247 | ExprNode | (unique, 0x10000519, 8) (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | store | 0x735d04 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x47c00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x735d04 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x735d04 | 126 |
| expr_253 | ExprNode | (unique, 0x10000521, 8) (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | store | 0x735d0c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000451, 8), (unique, 0x10000529, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x735d0c | 128 |
| expr_257 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x735d0c | 129 |
| expr_259 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x735d0c | 130 |
| expr_261 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x735d0c | 131 |
| expr_263 | ExprNode | (unique, 0x10000451, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x735d0c | 132 |
| expr_265 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x735d10 | 133 |
| expr_267 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_268 | StmtNode | store | 0x735d18 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000531, 8), (unique, 0x24900, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x735d18 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x735d18 | 136 |
| expr_273 | ExprNode | (unique, 0x10000531, 8) (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | load | 0x735d1c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000499, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x735d1c | 138 |
| expr_277 | ExprNode | (unique, 0x1000026d, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x735d1c | 139 |
| expr_279 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000026d, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x735d1c | 140 |
| expr_281 | ExprNode | (unique, 0x10000459, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x735d1c | 141 |
| expr_283 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x735d20 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x735d20 | 143 |
| expr_287 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x735d20 | 144 |
| expr_289 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000539, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x735d20 | 145 |
| expr_291 | ExprNode | (unique, 0x10000539, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x735d20 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x10000541, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x735d24 | 147 |
| expr_295 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x735d28 | 148 |
| expr_297 | ExprNode | None (ram, 0x735d68, 1), (register, 0x101, 1) | — | — |
| stmt_298 | StmtNode | load | 0x735d34 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x735d34 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | load | 0x735d38 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x735d38 | 152 |
| expr_305 | ExprNode | (unique, 0x100002a5, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x735d38 | 153 |
| expr_307 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100002a5, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x735d38 | 154 |
| expr_309 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x735d38 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bd, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x735d3c | 156 |
| expr_313 | ExprNode | (register, 0x101, 1) (unique, 0x10000549, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x735d3c | 157 |
| expr_315 | ExprNode | (unique, 0x10000549, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x735d40 | 158 |
| expr_317 | ExprNode | None (ram, 0x735d68, 1), (register, 0x101, 1) | — | — |
| stmt_318 | StmtNode | load | 0x735d4c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x735d4c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_322 | StmtNode | load | 0x735d50 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x735d50 | 162 |
| expr_325 | ExprNode | (unique, 0x100002cd, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x735d50 | 163 |
| expr_327 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100002cd, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x735d50 | 164 |
| expr_329 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x735d50 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d5, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x735d54 | 166 |
| expr_333 | ExprNode | (register, 0x101, 1) (unique, 0x1000054d, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x735d54 | 167 |
| expr_335 | ExprNode | (unique, 0x1000054d, 4) (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x735d58 | 168 |
| expr_337 | ExprNode | None (ram, 0x735d68, 1), (register, 0x101, 1) | — | — |
| stmt_338 | StmtNode | load | 0x735d5c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000551, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x735d5c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x735d5c | 171 |
| expr_343 | ExprNode | (unique, 0x10000551, 8) (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x735d60 | 172 |
| expr_345 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x735d64 | 173 |
| expr_347 | ExprNode | None (ram, 0x735dc8, 1), (register, 0x101, 1) | — | — |
| stmt_348 | StmtNode | load | 0x735d68 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x735d68 | 175 |
| expr_351 | ExprNode | (unique, 0x100002ed, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x735d68 | 176 |
| expr_353 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100002ed, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x735d68 | 177 |
| expr_355 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x735d68 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ed, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x735d6c | 179 |
| expr_359 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_360 | StmtNode | store | 0x735d70 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000559, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x735d70 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x735d70 | 182 |
| expr_365 | ExprNode | (unique, 0x10000559, 4) (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x735d74 | 183 |
| expr_367 | ExprNode | (unique, 0x100004b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x735d74 | 184 |
| expr_369 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x735d74 | 185 |
| expr_371 | ExprNode | (unique, 0x100004c5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x735d74 | 186 |
| expr_373 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x735d74 | 187 |
| expr_375 | ExprNode | (unique, 0x100004d5, 4) (const, 0x1b1, 4), (unique, 0x100004bd, 8) | — | — |
| stmt_376 | StmtNode | load | 0x735d74 | 188 |
| expr_377 | ExprNode | (unique, 0x100004d9, 4) (const, 0x1b1, 4), (unique, 0x100004cd, 8) | — | — |
| stmt_378 | StmtNode | store | 0x735d78 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x100004d5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x735d78 | 190 |
| expr_381 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x735d78 | 191 |
| expr_383 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | store | 0x735d78 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e5, 8), (unique, 0x100004d9, 4) | — | — |
| stmt_386 | StmtNode | store | 0x735d7c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055d, 8), (unique, 0x48000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x735d7c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x735d7c | 195 |
| expr_391 | ExprNode | (unique, 0x1000055d, 8) (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | store | 0x735d80 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000565, 8), (register, 0x5100, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x735d80 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x735d80 | 198 |
| expr_397 | ExprNode | (unique, 0x10000565, 8) (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | store | 0x735d84 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x59b00, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x735d84 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x735d84 | 201 |
| expr_403 | ExprNode | (unique, 0x1000056d, 8) (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x735d88 | 202 |
| expr_405 | ExprNode | None (ram, 0x735dc8, 1) | — | — |
| stmt_406 | StmtNode | call | 0x735d90 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | call | 0x735da8 | 204 |
| expr_409 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100004ed, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_410 | StmtNode | assignment | 0x735da8 | 205 |
| expr_411 | ExprNode | (unique, 0x100004ed, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | load | 0x735dac | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004a1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x735dac | 207 |
| expr_415 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x735dac | 208 |
| expr_417 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x735dac | 209 |
| expr_419 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x735dac | 210 |
| expr_421 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x735db0 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000405, 8) | — | — |
| stmt_424 | StmtNode | load | 0x735db0 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x735db0 | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x735db0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x735db0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x735db0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000405, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x735db0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x735db0 | 218 |
| expr_437 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040d, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | load | 0x735db4 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x735db4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x735db4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x735db4 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041d, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x735dbc | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x735dbc | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x735dc4 | 225 |
| expr_451 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re... | — | — |
| stmt_452 | StmtNode | assignment | 0x735dc8 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x735dc8 | 227 |
| expr_455 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_456 | StmtNode | return | 0x735de0 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (unique, 0x100005e5, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x735de0 | 229 |
| expr_459 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735bb4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x735bb8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x384, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 2 | 0x735bb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x735c50, 1) |  | (ram, 0x735c50, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x735bbc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x39e, 4) | inferred |
| 4 | 0x735bc0 | if ((register, 0x108, 1)) goto (ram, 0x735c88, 1) |  | (ram, 0x735c88, 1), (register, 0x108, 1) | inferred |
| 5 | 0x735bc4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 6 | 0x735bc8 | if ((register, 0x108, 1)) goto (ram, 0x735ccc, 1) |  | (ram, 0x735ccc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x735bcc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 8 | 0x735bd0 | if ((register, 0x108, 1)) goto (ram, 0x735dc8, 1) |  | (ram, 0x735dc8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x735bd8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 10 | 0x735bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x735bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x735be0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x735be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 14 | 0x735be0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x735be0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x735be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x735be4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x735bf4 | (ram, 0x32b7f0, 8)((unique, 0x10000575, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000575, 8) | inferred |
| 19 | 0x735bf4 | (unique, 0x10000575, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000575, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x735c00 | *((unique, 0x1000057d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x735c00 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x735c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x10, 8) | inferred |
| 23 | 0x735c00 | (unique, 0x1000057d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000057d, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x735c0c | *((unique, 0x10000431, 8)) = (unique, 0x10000585, 8) |  | (const, 0x1b1, 4), (unique, 0x10000431, 8), (unique, 0x10000585, 8) | exact |
| 25 | 0x735c0c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 26 | 0x735c0c | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x735c0c | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 28 | 0x735c0c | (unique, 0x10000431, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x735c0c | (unique, 0x10000585, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x10000585, 8) | (unique, 0x100000c5, 8) | inferred |
| 30 | 0x735c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x735c10 | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 32 | 0x735c10 | (unique, 0x10000365, 8) = ptradd((unique, 0x10000135, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000135, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 33 | 0x735c10 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 34 | 0x735c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 35 | 0x735c14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x735c14 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x735c14 | (unique, 0x10000595, 8) = (unique, 0x1000058d, 8) + (const, 0x4, 8) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x4, 8) | exact |
| 38 | 0x735c14 | (unique, 0x1000058d, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000145, 8) | inferred |
| 39 | 0x735c14 | (unique, 0xc000, 8) = cast((unique, 0x10000595, 8)) | (unique, 0xc000, 8) | (unique, 0x10000595, 8) | inferred |
| 40 | 0x735c18 | (unique, 0x100004b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004b1, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x735c18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 42 | 0x735c18 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004b1, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004b1, 4), (const, 0x0, 4) | inferred |
| 43 | 0x735c1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000059d, 8) | exact |
| 44 | 0x735c1c | (unique, 0x10000165, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000165, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 45 | 0x735c1c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 46 | 0x735c1c | (unique, 0x10000441, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x735c1c | (unique, 0x1000059d, 8) = cast((unique, 0x10000441, 8)) | (unique, 0x1000059d, 8) | (unique, 0x10000441, 8) | inferred |
| 48 | 0x735c20 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 49 | 0x735c20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x735c24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x735c24 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 52 | 0x735c24 | (unique, 0x100005ad, 8) = (unique, 0x100005a5, 8) + (const, 0x1, 8) | (unique, 0x100005ad, 8) | (unique, 0x100005a5, 8), (const, 0x1, 8) | exact |
| 53 | 0x735c24 | (unique, 0x100005a5, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0x100005a5, 8) | (unique, 0x1000017d, 8) | inferred |
| 54 | 0x735c24 | (unique, 0xbc00, 8) = cast((unique, 0x100005ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ad, 8) | inferred |
| 55 | 0x735c28 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 56 | 0x735c2c | *((unique, 0x100005b5, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b5, 8), (unique, 0x24300, 1) | exact |
| 57 | 0x735c2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 58 | 0x735c2c | (unique, 0x100005b5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005b5, 8) | (unique, 0xbc00, 8) | inferred |
| 59 | 0x735c38 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 60 | 0x735c3c | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 61 | 0x735c3c | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x735c3c | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x10, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000195, 8), (const, 0x10, 8) | inferred |
| 63 | 0x735c3c | (unique, 0x100005c5, 8) = (unique, 0x100005bd, 8) + (const, 0x4, 8) | (unique, 0x100005c5, 8) | (unique, 0x100005bd, 8), (const, 0x4, 8) | exact |
| 64 | 0x735c3c | (unique, 0x100005bd, 8) = cast((unique, 0x10000385, 8)) | (unique, 0x100005bd, 8) | (unique, 0x10000385, 8) | inferred |
| 65 | 0x735c3c | (unique, 0xcb00, 8) = cast((unique, 0x100005c5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005c5, 8) | inferred |
| 66 | 0x735c40 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 67 | 0x735c40 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 68 | 0x735c40 | (unique, 0x100005d5, 8) = (unique, 0x100005cd, 8) + (const, 0x1, 8) | (unique, 0x100005d5, 8) | (unique, 0x100005cd, 8), (const, 0x1, 8) | exact |
| 69 | 0x735c40 | (unique, 0x100005cd, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100001a5, 8) | inferred |
| 70 | 0x735c40 | (unique, 0xbc00, 8) = cast((unique, 0x100005d5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d5, 8) | inferred |
| 71 | 0x735c48 | *((unique, 0x10000449, 8)) = (unique, 0x100005dd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000449, 8), (unique, 0x100005dd, 8) | exact |
| 72 | 0x735c48 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 73 | 0x735c48 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x735c48 | (unique, 0x10000395, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 75 | 0x735c48 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 76 | 0x735c48 | (unique, 0x100005dd, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100000cd, 8) | inferred |
| 77 | 0x735c4c | branch((ram, 0x735dc8, 1)) |  | (ram, 0x735dc8, 1) | inferred |
| 78 | 0x735c50 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 79 | 0x735c54 | if ((register, 0x108, 1)) goto (ram, 0x735d8c, 1) |  | (ram, 0x735d8c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x735c58 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 81 | 0x735c5c | if ((register, 0x108, 1)) goto (ram, 0x735dc8, 1) |  | (ram, 0x735dc8, 1), (register, 0x108, 1) | inferred |
| 82 | 0x735c64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 83 | 0x735c68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x735c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 85 | 0x735c80 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 86 | 0x735c84 | branch((ram, 0x735dc8, 1)) |  | (ram, 0x735dc8, 1) | inferred |
| 87 | 0x735c8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 88 | 0x735c90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x735c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 90 | 0x735c9c | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 91 | 0x735ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x735ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 93 | 0x735ca4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x735ca4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 95 | 0x735ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 96 | 0x735cb8 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001ed, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 97 | 0x735cb8 | (unique, 0x100004f5, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100001ed, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 98 | 0x735cb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 4)) | (unique, 0xef00, 8) | (unique, 0x100004f5, 8), (const, 0x0, 4) | inferred |
| 99 | 0x735cbc | (unique, 0x100000a8, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000a8, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 100 | 0x735cc4 | (ram, 0x32ec00, 8)((unique, 0x100004fd, 8), (register, 0x5000, 4), (unique, 0x10000505, 12), (const, 0x3f000000, 4), (const, 0x0, 8)) |  | (ram, 0x32ec00, 8), (unique, 0x100004fd, 8), (register, 0x5000, 4),... | inferred |
| 101 | 0x735cc4 | (unique, 0x100004fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x735cc4 | (unique, 0x10000505, 12) = cast((unique, 0x100000a8, 12)) | (unique, 0x10000505, 12) | (unique, 0x100000a8, 12) | inferred |
| 103 | 0x735cc8 | branch((ram, 0x735dc8, 1)) |  | (ram, 0x735dc8, 1) | inferred |
| 104 | 0x735cd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 105 | 0x735cd4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x735cd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 107 | 0x735cd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x735cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 109 | 0x735cd8 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 110 | 0x735cd8 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 111 | 0x735cd8 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 112 | 0x735cd8 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 113 | 0x735cdc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 114 | 0x735cdc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 115 | 0x735cdc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 116 | 0x735cdc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 117 | 0x735ce0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x735ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 119 | 0x735cf0 | (ram, 0x329ba0, 8)((unique, 0x10000511, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000511, 8) | inferred |
| 120 | 0x735cf0 | (unique, 0x10000511, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000511, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 121 | 0x735cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 122 | 0x735cfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 123 | 0x735cfc | (unique, 0x10000519, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000519, 8) | (unique, 0xbc00, 8) | inferred |
| 124 | 0x735d04 | *((unique, 0x10000521, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x47c00, 4) | exact |
| 125 | 0x735d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x735d04 | (unique, 0x10000521, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000521, 8) | (unique, 0xc000, 8) | inferred |
| 127 | 0x735d0c | *((unique, 0x10000451, 8)) = (unique, 0x10000529, 8) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (unique, 0x10000529, 8) | exact |
| 128 | 0x735d0c | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 129 | 0x735d0c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x735d0c | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 131 | 0x735d0c | (unique, 0x10000451, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x735d0c | (unique, 0x10000529, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10000529, 8) | (unique, 0x100000d5, 8) | inferred |
| 133 | 0x735d10 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 134 | 0x735d18 | *((unique, 0x10000531, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000531, 8), (unique, 0x24900, 1) | exact |
| 135 | 0x735d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 136 | 0x735d18 | (unique, 0x10000531, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000531, 8) | (unique, 0xbc00, 8) | inferred |
| 137 | 0x735d1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000499, 8) | exact |
| 138 | 0x735d1c | (unique, 0x1000026d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x1000026d, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 139 | 0x735d1c | (register, 0x40a0, 8) = ptradd((unique, 0x1000026d, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x1000026d, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 140 | 0x735d1c | (unique, 0x10000459, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x735d1c | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 142 | 0x735d20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 143 | 0x735d20 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x735d20 | (unique, 0x10000541, 8) = (unique, 0x10000539, 8) + (const, 0x4, 8) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x4, 8) | exact |
| 145 | 0x735d20 | (unique, 0x10000539, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000027d, 8) | inferred |
| 146 | 0x735d20 | (register, 0x4040, 8) = cast((unique, 0x10000541, 8)) | (register, 0x4040, 8) | (unique, 0x10000541, 8) | inferred |
| 147 | 0x735d24 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x735d28 | if ((register, 0x101, 1)) goto (ram, 0x735d68, 1) |  | (ram, 0x735d68, 1), (register, 0x101, 1) | inferred |
| 149 | 0x735d34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x735d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 151 | 0x735d38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x735d38 | (unique, 0x100002a5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100002a5, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 153 | 0x735d38 | (unique, 0x100003b5, 8) = ptradd((unique, 0x100002a5, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100002a5, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 154 | 0x735d38 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 155 | 0x735d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bd, 8), (const, 0x4, 8) | inferred |
| 156 | 0x735d3c | (register, 0x101, 1) = float_notequal((unique, 0x10000549, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (unique, 0x10000549, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x735d3c | (unique, 0x10000549, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000549, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x735d40 | if ((register, 0x101, 1)) goto (ram, 0x735d68, 1) |  | (ram, 0x735d68, 1), (register, 0x101, 1) | inferred |
| 159 | 0x735d4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x735d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 161 | 0x735d50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x735d50 | (unique, 0x100002cd, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100002cd, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 163 | 0x735d50 | (unique, 0x100003cd, 8) = ptradd((unique, 0x100002cd, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002cd, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 164 | 0x735d50 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 165 | 0x735d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x8, 8) | inferred |
| 166 | 0x735d54 | (register, 0x101, 1) = float_notequal((unique, 0x1000054d, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (unique, 0x1000054d, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x735d54 | (unique, 0x1000054d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000054d, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x735d58 | if ((register, 0x101, 1)) goto (ram, 0x735d68, 1) |  | (ram, 0x735d68, 1), (register, 0x101, 1) | inferred |
| 169 | 0x735d5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 170 | 0x735d5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 171 | 0x735d5c | (unique, 0x10000551, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000551, 8) | (unique, 0xc000, 8) | inferred |
| 172 | 0x735d60 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 173 | 0x735d64 | if ((register, 0x101, 1)) goto (ram, 0x735dc8, 1) |  | (ram, 0x735dc8, 1), (register, 0x101, 1) | inferred |
| 174 | 0x735d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x735d68 | (unique, 0x100002ed, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100002ed, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 176 | 0x735d68 | (unique, 0x100003e5, 8) = ptradd((unique, 0x100002ed, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100002ed, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 177 | 0x735d68 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 178 | 0x735d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ed, 8), (const, 0x8, 8) | inferred |
| 179 | 0x735d6c | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 180 | 0x735d70 | *((unique, 0xc000, 8)) = (unique, 0x10000559, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000559, 4) | exact |
| 181 | 0x735d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 182 | 0x735d70 | (unique, 0x10000559, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000559, 4) | (unique, 0x48f00, 4) | inferred |
| 183 | 0x735d74 | (unique, 0x100004b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x735d74 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 185 | 0x735d74 | (unique, 0x100004c5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 186 | 0x735d74 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x4, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x4, 8) | inferred |
| 187 | 0x735d74 | (unique, 0x100004d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d5, 4) | (const, 0x1b1, 4), (unique, 0x100004bd, 8) | exact |
| 188 | 0x735d74 | (unique, 0x100004d9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d9, 4) | (const, 0x1b1, 4), (unique, 0x100004cd, 8) | exact |
| 189 | 0x735d78 | *((unique, 0x100004dd, 8)) = (unique, 0x100004d5, 4) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (unique, 0x100004d5, 4) | exact |
| 190 | 0x735d78 | (unique, 0x100004dd, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100004dd, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 191 | 0x735d78 | (unique, 0x100004e5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004e5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 192 | 0x735d78 | *((unique, 0x100004e5, 8)) = (unique, 0x100004d9, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e5, 8), (unique, 0x100004d9, 4) | exact |
| 193 | 0x735d7c | *((unique, 0x1000055d, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055d, 8), (unique, 0x48000, 4) | exact |
| 194 | 0x735d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 195 | 0x735d7c | (unique, 0x1000055d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000055d, 8) | (unique, 0xc000, 8) | inferred |
| 196 | 0x735d80 | *((unique, 0x10000565, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000565, 8), (register, 0x5100, 4) | exact |
| 197 | 0x735d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 198 | 0x735d80 | (unique, 0x10000565, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000565, 8) | (unique, 0xc000, 8) | inferred |
| 199 | 0x735d84 | *((unique, 0x1000056d, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (unique, 0x59b00, 1) | exact |
| 200 | 0x735d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 201 | 0x735d84 | (unique, 0x1000056d, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000056d, 8) | (unique, 0xbc00, 8) | inferred |
| 202 | 0x735d88 | branch((ram, 0x735dc8, 1)) |  | (ram, 0x735dc8, 1) | inferred |
| 203 | 0x735d90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 204 | 0x735da8 | (ram, 0x322130, 8)((unique, 0x100004ed, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100004ed, 8), (const, 0x0, 4), (cons... | inferred |
| 205 | 0x735da8 | (unique, 0x100004ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x735dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 207 | 0x735dac | (unique, 0x1000031d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 208 | 0x735dac | (unique, 0x100003fd, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 209 | 0x735dac | (unique, 0x10000481, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 210 | 0x735dac | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 211 | 0x735db0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000405, 8) | exact |
| 212 | 0x735db0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x735db0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 214 | 0x735db0 | (unique, 0x1000032d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 215 | 0x735db0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 216 | 0x735db0 | (unique, 0x10000405, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 217 | 0x735db0 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 218 | 0x735db0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040d, 8), (const, 0x4, 8) | inferred |
| 219 | 0x735db4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x735db4 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 221 | 0x735db4 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 222 | 0x735db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041d, 8), (const, 0x8, 8) | inferred |
| 223 | 0x735dbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x735dbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 225 | 0x735dc4 | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 226 | 0x735dc8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 227 | 0x735dc8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 228 | 0x735de0 | return (unique, 0x100005e5, 8) |  | (const, 0x0, 8), (unique, 0x100005e5, 8) | inferred |
| 229 | 0x735de0 | (unique, 0x100005e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e5, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x735b90\n0x735bb8"]
    BB1["Block 1\n0x735c50\n0x735c54"]
    BB2["Block 2\n0x735d8c\n0x735dc4"]
    BB3["Block 3\n0x735c58\n0x735c5c"]
    BB4["Block 4\n0x735c60\n0x735c84"]
    BB5["Block 5\n0x735bbc\n0x735bc0"]
    BB6["Block 6\n0x735c88\n0x735cc8"]
    BB7["Block 7\n0x735bc4\n0x735bc8"]
    BB8["Block 8\n0x735ccc\n0x735d28"]
    BB9["Block 9\n0x735d2c\n0x735d40"]
    BB10["Block 10\n0x735d44\n0x735d58"]
    BB11["Block 11\n0x735d5c\n0x735d64"]
    BB12["Block 12\n0x735d68\n0x735d88"]
    BB13["Block 13\n0x735bcc\n0x735bd0"]
    BB14["Block 14\n0x735bd4\n0x735c4c"]
    BB15["Block 15\n0x735dc8\n0x735de0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB15
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735b90 | 0x735bb8 | 0 | 2 |
| 1 | 0x735c50 | 0x735c54 | 1 | 2 |
| 2 | 0x735d8c | 0x735dc4 | 1 | 1 |
| 3 | 0x735c58 | 0x735c5c | 1 | 2 |
| 4 | 0x735c60 | 0x735c84 | 1 | 1 |
| 5 | 0x735bbc | 0x735bc0 | 1 | 2 |
| 6 | 0x735c88 | 0x735cc8 | 1 | 1 |
| 7 | 0x735bc4 | 0x735bc8 | 1 | 2 |
| 8 | 0x735ccc | 0x735d28 | 1 | 2 |
| 9 | 0x735d2c | 0x735d40 | 1 | 2 |
| 10 | 0x735d44 | 0x735d58 | 1 | 2 |
| 11 | 0x735d5c | 0x735d64 | 1 | 2 |
| 12 | 0x735d68 | 0x735d88 | 4 | 1 |
| 13 | 0x735bcc | 0x735bd0 | 1 | 2 |
| 14 | 0x735bd4 | 0x735c4c | 1 | 1 |
| 15 | 0x735dc8 | 0x735de0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x735b90\n0x735bbb"]
    BB1["Block 1\n0x735bbc\n0x735bc3"]
    BB2["Block 2\n0x735bc4\n0x735bcb"]
    BB3["Block 3\n0x735bcc\n0x735bd3"]
    BB4["Block 4\n0x735bd4\n0x735c4f"]
    BB5["Block 5\n0x735c50\n0x735c57"]
    BB6["Block 6\n0x735c58\n0x735c5f"]
    BB7["Block 7\n0x735c60\n0x735c87"]
    BB8["Block 8\n0x735c88\n0x735ccb"]
    BB9["Block 9\n0x735ccc\n0x735d2b"]
    BB10["Block 10\n0x735d2c\n0x735d43"]
    BB11["Block 11\n0x735d44\n0x735d5b"]
    BB12["Block 12\n0x735d5c\n0x735d67"]
    BB13["Block 13\n0x735d68\n0x735d8b"]
    BB14["Block 14\n0x735d8c\n0x735dc7"]
    BB15["Block 15\n0x735dc8\n0x735de3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x735b90 | 0x735bbb | 11 |
| 1 | 0x735bbc | 0x735bc3 | 2 |
| 2 | 0x735bc4 | 0x735bcb | 2 |
| 3 | 0x735bcc | 0x735bd3 | 2 |
| 4 | 0x735bd4 | 0x735c4f | 31 |
| 5 | 0x735c50 | 0x735c57 | 2 |
| 6 | 0x735c58 | 0x735c5f | 2 |
| 7 | 0x735c60 | 0x735c87 | 10 |
| 8 | 0x735c88 | 0x735ccb | 17 |
| 9 | 0x735ccc | 0x735d2b | 24 |
| 10 | 0x735d2c | 0x735d43 | 6 |
| 11 | 0x735d44 | 0x735d5b | 6 |
| 12 | 0x735d5c | 0x735d67 | 3 |
| 13 | 0x735d68 | 0x735d8b | 9 |
| 14 | 0x735d8c | 0x735dc7 | 15 |
| 15 | 0x735dc8 | 0x735de3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 7 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0x10000431, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005b5, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000449, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (ram, 0x32ec00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| global_write | addr: (unique, 0x10000531, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |
| global_write | addr: (unique, 0x100004e5, 8) |
| global_write | addr: (unique, 0x1000055d, 8) |
| global_write | addr: (unique, 0x10000565, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100005e5 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    BaseRatio_callee["BaseRatio"]
    CreateSubTask -->|"call"| BaseRatio_callee
    CTaskSimpleGoToPointFine_callee["CTaskSimpleGoToPointFine"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPointFine_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowNodeRoute` | `0x735eec` |
| `CreateFirstSubTask` | `CTaskComplexFollowNodeRoute` | `0x735de4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x735bd8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x735bf4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x735c64` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x735c80` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x735c8c` | No | Yes | operator_new |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x735c9c` | No | Yes | BaseRatio |
| `CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x32ec00` | `0x735cc4` | No | Yes | CTaskSimpleGoToPointFine |
| `operator_new` | `CTask` | `0x32c460` | `0x735cd0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x735cf0` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x735d90` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x735da8` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x735dc4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a38` | — | — | INDIRECTION | No | Yes |
| `0x8fa5f8` | — | — | DATA | No | Yes |
| `0x735ee8` | CTaskComplexFollowNodeRoute::CreateFirstSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73613c` | CTaskComplexFollowNodeRoute::CreateNextSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
