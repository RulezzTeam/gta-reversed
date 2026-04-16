# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7156f8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x7156f8` .. `0x7158e7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5835
DWARF DIE: f2dbe3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7156f8
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: CTask * ControlSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsPlayerToQuitCarEnter @ 0x3319e0 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CBaseModelInfo * | CBaseModelInfo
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: long | long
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5835
   DWARF DIE: f2dbe3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToBoatSteeringWheel * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToBoatSteeringWheel::ControlSubTask
          (CTaskComplexGoToBoatSteeringWheel *this,CPed *pPed)

{
  undefined8 *puVar1;
  long lVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  RwReal RVar5;
  int iVar7;
  bool bVar6;
  uint uVar8;
  CTaskSimpleStandStill *this_00;
  float *pfVar9;
  CBaseModelInfo *pCVar10;
  CMatrix *pCVar11;
  CTask *pCVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  RwV3d local_30;
  
  bVar6 = CPed::IsPlayer(pPed);
  if (((bVar6) && (this->m_pTargetVehicle != (CVehicle *)0x0)) &&
     (bVar6 = CCarEnterExit::IsPlayerToQuitCarEnter
                        (pPed,this->m_pTargetVehicle,this->m_iStartTime,
                         (this->super_CTaskComplex).m_pSubTask), bVar6)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToBoatSteeringWheel * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,-1,false,false,8.0);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexGoToPointAndStandStill * p@[???] */
    pCVar12 = (this->super_CTaskComplex).m_pSubTask;
    iVar7 = (*pCVar12->_vptr_CTask[3])(pCVar12);
    if (iVar7 != 0) {
      uVar8 = (*pCVar12->_vptr_CTask[3])(pCVar12);
      iVar7 = (**(code **)(*(long *)(ulong)uVar8 + 0x28))();
      if (iVar7 != 0xcb) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void ComputeTargetPos(CTaskComplexGoToBoatSteeringWheel * this)
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CMatrix * Matrix@[???]
                       Unresolved local var: CVector vecWheelPosition@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar10 = CModelInfo::ms_modelInfoPtrs
                  [(this->m_pTargetVehicle->super_CPhysical).super_CEntity.m_nModelIndex];
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
        iVar7._0_2_ = pCVar10[1].m_txdIndex;
        iVar7._2_1_ = pCVar10[1].m_alpha;
        iVar7._3_1_ = pCVar10[1].m_num2dEffects;
        lVar2 = 0;
        if (iVar7 != 5) {
          lVar2 = 0x30;
        }
        puVar1 = (undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + lVar2);
        local_30.z = *(RwReal *)(puVar1 + 1);
        local_30._0_8_ = *puVar1;
        CVar20 = Multiply3x3((this->m_pTargetVehicle->super_CPhysical).super_CEntity.
                             super_CPlaceable.m_pMat,(CVector *)&local_30);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                  m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar11->tx;
        }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar13 = (pCVar3->m_translate).super_RwV3d.y;
        fVar14 = (pCVar3->m_translate).super_RwV3d.z;
        (this->m_vTargetPos).super_RwV3d.x =
             CVar20.super_RwV3d.x + (pCVar3->m_translate).super_RwV3d.x;
        (this->m_vTargetPos).super_RwV3d.y = CVar20.super_RwV3d.y + fVar13;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        (this->m_vTargetPos).super_RwV3d.z = CVar20.super_RwV3d.z + fVar14;
        pfVar9 = (float *)((long)&pCVar12[1].m_pParent + 4);
        fVar15 = (this->m_vTargetPos).super_RwV3d.x;
        fVar16 = (this->m_vTargetPos).super_RwV3d.y;
        fVar13 = (this->m_vTargetPos).super_RwV3d.z;
        fVar14 = *(float *)((long)&pCVar12[2]._vptr_CTask + 4);
        fVar17 = *pfVar9 - fVar15;
        fVar18 = *(float *)&pCVar12[2]._vptr_CTask - fVar16;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar19 = fVar14 - fVar13;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((0.040000003 < fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19) &&
           (((*(float *)&pCVar12[2]._vptr_CTask != fVar16 || (*pfVar9 != fVar15)) ||
            ((fVar14 != fVar13 || (*(float *)((long)&pCVar12[2].m_pParent + 4) != 2.0)))))) {
          *(RwReal *)((long)&pCVar12[2]._vptr_CTask + 4) = (this->m_vTargetPos).super_RwV3d.z;
          RVar5 = (this->m_vTargetPos).super_RwV3d.y;
          pfVar9[0] = (this->m_vTargetPos).super_RwV3d.x;
          pfVar9[1] = RVar5;
          bVar4 = *(byte *)&pCVar12[3]._vptr_CTask;
          *(float *)((long)&pCVar12[2].m_pParent + 4) = 2.0;
          *(float *)&pCVar12[2].m_pParent = 0.5;
          *(byte *)&pCVar12[3]._vptr_CTask = bVar4 | 4;
        }
      }
    }
    this_00 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7156f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x715714` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x715718` | **CBRANCH** | `` | `(ram, 0x71575c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x71571c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x71571c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x715720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x715720` | **CBRANCH** | `` | `(ram, 0x71575c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x715724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x715724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x715728` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x715728` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x715728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x715730` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 13 | `0x715734` | **CBRANCH** | `` | `(ram, 0x71575c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71573c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 15 | `0x715754` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 16 | `0x715758` | **BRANCH** | `` | `(ram, 0x7158d4, 1)` | Unconditional jump to target address |
| 17 | `0x71575c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x71575c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71575c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x715760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 21 | `0x715760` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x715768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x715768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x71576c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x715770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x715770` | **CBRANCH** | `` | `(ram, 0x7158d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x715774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 28 | `0x715774` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71577c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x71577c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x715780` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x715780` | **INT_ZEXT** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x715780` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 34 | `0x715784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 35 | `0x715788` | **INT_ADD** | `(unique, 0x1000050b, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 36 | `0x715788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x715788` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000050b, 8)` | Type cast without changing bit representation |
| 38 | `0x71578c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x715790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 40 | `0x715794` | **CBRANCH** | `` | `(ram, 0x7158d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x715798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x715798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7157a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x7157a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x7157a4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7157a4` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7157a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7157ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x7157ac` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7157ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7157b0` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7157b0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7157b0` | **PTRADD** | `(unique, 0x1000044b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7157b0` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7157b0` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7157b0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7157b0` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 58 | `0x7157b0` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 59 | `0x7157b0` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 60 | `0x7157b0` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 61 | `0x7157b0` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 62 | `0x7157b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 63 | `0x7157b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7157b4` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7157b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 66 | `0x7157bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 67 | `0x7157c0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x7157c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7157c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f3, 8), (unique, 0x100004fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7157c0` | **COPY** | `(unique, 0x100004f3, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 71 | `0x7157c0` | **COPY** | `(unique, 0x100004fb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 72 | `0x7157c4` | **INT_ADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (unique, 0x3b500, 8)` | Integer addition |
| 73 | `0x7157c4` | **CAST** | `(unique, 0x10000513, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 74 | `0x7157c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000051b, 8)` | Type cast without changing bit representation |
| 75 | `0x7157c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000523, 8)` | Load value from memory address |
| 76 | `0x7157c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7157c8` | **CAST** | `(unique, 0x10000523, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 78 | `0x7157d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 79 | `0x7157d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7157d8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7157d8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7157d8` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7157d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7157dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000052b, 8)` | Direct function call |
| 85 | `0x7157dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x7157dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7157dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7157dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7157dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7157dc` | **CAST** | `(unique, 0x1000052b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 91 | `0x7157e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x7157e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7157e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x7157e8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7157e8` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7157e8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7157e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7157ec` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7157ec` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7157ec` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7157ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7157f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7157f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x7157f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7157f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e3, 8), (unique, 0x100004eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7157f8` | **COPY** | `(unique, 0x100004e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x7157f8` | **COPY** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000533, 8)` | Direct copy/assignment of a value |
| 108 | `0x7157f8` | **CAST** | `(unique, 0x10000533, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x7157fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 110 | `0x7157fc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7157fc` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7157fc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x715804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 114 | `0x71580c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x71580c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71580c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71580c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x715810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 119 | `0x715818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x715818` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x715818` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x715818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x715820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 124 | `0x715828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 125 | `0x715828` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x715828` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x715828` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x715828` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x715828` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x715828` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x715828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x715838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 133 | `0x715838` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x715838` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x715838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71583c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 137 | `0x71583c` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x71583c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x71583c` | **INT_ADD** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (const, 0x4, 8)` | Integer addition |
| 140 | `0x71583c` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 141 | `0x71583c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 142 | `0x715840` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 143 | `0x715840` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x715840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x715840` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x715840` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x715840` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x715840` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x715840` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000374, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x715844` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x715844` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x715844` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x715844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x715848` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 155 | `0x715848` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 156 | `0x715848` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x715848` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x715848` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x715848` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x715848` | **INT_ADD** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000553, 8), (const, 0x4, 8)` | Integer addition |
| 161 | `0x715848` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 162 | `0x715848` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 163 | `0x715848` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 164 | `0x71584c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 165 | `0x715850` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 166 | `0x715854` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 167 | `0x715858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 168 | `0x715858` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x71585c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 170 | `0x715860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 171 | `0x715860` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x715868` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70b, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 173 | `0x715868` | **CBRANCH** | `` | `(ram, 0x7158d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x715874` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point inequality comparison |
| 175 | `0x71587c` | **CBRANCH** | `` | `(ram, 0x71589c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 176 | `0x715880` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 177 | `0x715884` | **CBRANCH** | `` | `(ram, 0x71589c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 178 | `0x715888` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 179 | `0x71588c` | **CBRANCH** | `` | `(ram, 0x71589c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 180 | `0x715890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x715890` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x715890` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x715890` | **INT_ADD** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x4, 8)` | Integer addition |
| 184 | `0x715890` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 185 | `0x715890` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000056b, 8)` | Type cast without changing bit representation |
| 186 | `0x715894` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 187 | `0x715898` | **CBRANCH** | `` | `(ram, 0x7158d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7158a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7158a0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7158a0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7158a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000394, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7158a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 193 | `0x7158a4` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7158a4` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7158a4` | **INT_ADD** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x4, 8)` | Integer addition |
| 196 | `0x7158a4` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 197 | `0x7158a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057b, 8)` | Type cast without changing bit representation |
| 198 | `0x7158ac` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7158ac` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7158ac` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7158ac` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7158ac` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7158ac` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7158ac` | **LOAD** | `(unique, 0x100004cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 205 | `0x7158ac` | **LOAD** | `(unique, 0x100004cf, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 206 | `0x7158b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x100004cb, 4)` | Store value to memory address |
| 207 | `0x7158b8` | **PTRADD** | `(unique, 0x100004d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7158b8` | **PTRADD** | `(unique, 0x100004db, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7158b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (unique, 0x100004cf, 4)` | Store value to memory address |
| 210 | `0x7158bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000583, 8)` | Load value from memory address |
| 211 | `0x7158bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7158bc` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7158bc` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 214 | `0x7158c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 215 | `0x7158c0` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7158c0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7158c0` | **INT_ADD** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x4, 8)` | Integer addition |
| 218 | `0x7158c0` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 219 | `0x7158c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000593, 8)` | Type cast without changing bit representation |
| 220 | `0x7158c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 221 | `0x7158c4` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7158c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7158c4` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 224 | `0x7158c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 225 | `0x7158cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 226 | `0x7158cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7158cc` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7158cc` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 229 | `0x7158d0` | **LOAD** | `(unique, 0x100005ab, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x7158d0` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7158d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7158d0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100005ab, 8)` | Type cast without changing bit representation |
| 233 | `0x7158d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 234 | `0x7158d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7158e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100005b3, 8)` | Return from current function |
| 236 | `0x7158e4` | **CAST** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x50a0, 4) | ? | — | 284 | 1320 | 1036 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 307 | 322 | 15 |
| fVar14 | (register, 0x5000, 4) | ? | — | 243 | 250 | 7 |
| fVar14 | (register, 0x5040, 4) | ? | — | 302 | 1332 | 1030 |
| fVar15 | (register, 0x5080, 4) | ? | — | 278 | 1328 | 1050 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 87 | 1509 | 1422 |
| fVar13 | (register, 0x5000, 4) | ? | — | 230 | 235 | 5 |
| fVar13 | (register, 0x5020, 4) | ? | — | 290 | 1332 | 1042 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 137 | 1572 | 1435 |
| local_30 | (register, 0x4048, 8) | ? | — | 174 | 1358 | 1184 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1358 | 1358 | 0 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 186 | 1468 | 1282 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 795 | 746 |
| this_00 | (register, 0x4098, 8) | ? | — | 64 | 795 | 731 |
| this_00 | (register, 0x4098, 8) | ? | — | 795 | 1626 | 831 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 272 | 1613 | 1341 |
| bVar6 | (register, 0x4000, 1) | ? | — | 24 | 29 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 105 | 705 | 600 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 439 | 1343 | 904 |
| RVar5 | (unique, 0x100004cf, 4) | ? | — | 1597 | 1600 | 3 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 544 | 1472 | 928 |
| pCVar3 | (unique, 0x100004e3, 8) | ? | — | 544 | 1601 | 1057 |
| pCVar3 | (unique, 0x100004eb, 8) | ? | — | 544 | 1602 | 1058 |
| this | (register, 0x4000, 8) | ? | — | 1448 | 1593 | 145 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 148 | 1575 | 1427 |
| iVar7 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 112 | 118 | 6 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 174 | 1608 | 1434 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 164 | 546 | 382 |
| lVar2 | (unique, 0x100004f3, 8) | ? | — | 546 | 1603 | 1057 |
| lVar2 | (unique, 0x100004fb, 8) | ? | — | 546 | 1604 | 1058 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 180 | 475 | 295 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 41 | 17 |
| fVar18 | (register, 0x5200, 4) | ? | — | 312 | 317 | 5 |
| fVar19 | (register, 0x5200, 4) | ? | — | 324 | 329 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7158d4 | COPY@0x7158d4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7157f8 | PTRSUB@0x7157fc, PTRSUB@0x71580c, PTRSUB@0x715818 |
| lVar2 | (unique, 0x3b500, 8) | 0x7157c0 | INT_ADD@0x7157c4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 116

## Decompiler AST

Nodes: 493 | Edges: 492

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7156f8 | — |
| block_1 | BlockNode | B1 | 0x71571c | — |
| block_2 | BlockNode | B2 | 0x715724 | — |
| block_3 | BlockNode | B3 | 0x715738 | — |
| block_4 | BlockNode | B4 | 0x71575c | — |
| block_5 | BlockNode | B5 | 0x715774 | — |
| block_6 | BlockNode | B6 | 0x715798 | — |
| block_7 | BlockNode | B7 | 0x7157c0 | — |
| block_8 | BlockNode | B8 | 0x7157c0 | — |
| block_9 | BlockNode | B9 | 0x7157f8 | — |
| block_10 | BlockNode | B10 | 0x7157f8 | — |
| block_11 | BlockNode | B11 | 0x71586c | — |
| block_12 | BlockNode | B12 | 0x715880 | — |
| block_13 | BlockNode | B13 | 0x715888 | — |
| block_14 | BlockNode | B14 | 0x715890 | — |
| block_15 | BlockNode | B15 | 0x71589c | — |
| block_16 | BlockNode | B16 | 0x7158d0 | — |
| block_17 | BlockNode | B17 | 0x7158d4 | — |
| stmt_0 | StmtNode | assignment | 0x7156f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x715714 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x715718 | 2 |
| expr_5 | ExprNode | None (ram, 0x71575c, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x71571c | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71571c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715720 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x715720 | 6 |
| expr_13 | ExprNode | None (ram, 0x71575c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x715724 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x715724 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | load | 0x715728 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x715728 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x715728 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x715730 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | branch | 0x715734 | 13 |
| expr_27 | ExprNode | None (ram, 0x71575c, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x71573c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | call | 0x715754 | 15 |
| expr_31 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (cons... | — | — |
| stmt_32 | StmtNode | branch | 0x715758 | 16 |
| expr_33 | ExprNode | None (ram, 0x7158d4, 1) | — | — |
| stmt_34 | StmtNode | load | 0x71575c | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71575c | 18 |
| expr_37 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71575c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x715760 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x715760 | 21 |
| expr_43 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x715768 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x715768 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x71576c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x715770 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x715770 | 26 |
| expr_53 | ExprNode | None (ram, 0x7158d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x715774 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x715774 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71577c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71577c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x715780 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x715780 | 32 |
| expr_65 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x715780 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000503, 8) | — | — |
| stmt_68 | StmtNode | load | 0x715784 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x715788 | 35 |
| expr_71 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x715788 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x715788 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050b, 8) | — | — |
| stmt_76 | StmtNode | call | 0x71578c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x715790 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x715794 | 40 |
| expr_81 | ExprNode | None (ram, 0x7158d0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x715798 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x715798 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7157a4 | 43 |
| expr_87 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7157a4 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7157a4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7157a4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7157a4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d4, 8), (const, 0x32, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7157ac | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7157ac | 49 |
| expr_99 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7157ac | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x7157b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7157b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7157b0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7157b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0x26, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7157b0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7157b0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x27, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7157b0 | 57 |
| expr_115 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7157b0 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_118 | StmtNode | load | 0x7157b0 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7157b0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7157b0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000463, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7157b4 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7157b4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7157b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100002fc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7157b8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7157bc | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7157c0 | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7157c0 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7157c0 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f3, 8), (unique, 0x100004fb, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7157c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x3b500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7157c0 | 71 |
| expr_143 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7157c4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (unique, 0x3b500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7157c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000513, 8) (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7157c4 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000051b, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7157c8 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000523, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7157c8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7157c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000523, 8) (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7157d0 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7157d8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7157d8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000114, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7157d8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7157d8 | 82 |
| expr_165 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7157d8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7157dc | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_170 | StmtNode | assignment | 0x7157dc | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7157dc | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7157dc | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7157dc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0xb4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7157dc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xb4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7157dc | 90 |
| expr_181 | ExprNode | (unique, 0x1000052b, 8) (register, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7157e4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7157e4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7157e8 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7157e8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7157e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7157e8 | 96 |
| expr_193 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7157e8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cb, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7157ec | 98 |
| expr_197 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7157ec | 99 |
| expr_199 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7157ec | 100 |
| expr_201 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7157ec | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7157f0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7157f4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7157f8 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7157f8 | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e3, 8), (unique, 0x100004eb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7157f8 | 106 |
| expr_213 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7157f8 | 107 |
| expr_215 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x10000533, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7157f8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000533, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7157fc | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7157fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000154, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7157fc | 111 |
| expr_223 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7157fc | 112 |
| expr_225 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x715804 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | load | 0x71580c | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71580c | 115 |
| expr_231 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71580c | 116 |
| expr_233 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71580c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033c, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x715810 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x715818 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x715818 | 120 |
| expr_241 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x715818 | 121 |
| expr_243 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x715818 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034c, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x715820 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | store | 0x715828 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x715828 | 125 |
| expr_251 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x715828 | 126 |
| expr_253 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x715828 | 127 |
| expr_255 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x715828 | 128 |
| expr_257 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x715828 | 129 |
| expr_259 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x715828 | 130 |
| expr_261 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x715828 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | store | 0x715838 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x715838 | 133 |
| expr_267 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x715838 | 134 |
| expr_269 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x715838 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035c, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x71583c | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71583c | 137 |
| expr_275 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71583c | 138 |
| expr_277 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71583c | 139 |
| expr_279 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053b, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71583c | 140 |
| expr_281 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71583c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x10000543, 8) | — | — |
| stmt_284 | StmtNode | load | 0x715840 | 142 |
| expr_285 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_286 | StmtNode | load | 0x715840 | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x715840 | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x715840 | 145 |
| expr_291 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x715840 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x715840 | 147 |
| expr_295 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x715840 | 148 |
| expr_297 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x715840 | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000374, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x715844 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x715844 | 151 |
| expr_303 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x715844 | 152 |
| expr_305 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x715844 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x715848 | 154 |
| expr_309 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000054b, 8) | — | — |
| stmt_310 | StmtNode | load | 0x715848 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x715848 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x715848 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ec, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x715848 | 158 |
| expr_317 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x715848 | 159 |
| expr_319 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x715848 | 160 |
| expr_321 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000553, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x715848 | 161 |
| expr_323 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x715848 | 162 |
| expr_325 | ExprNode | (unique, 0x10000553, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x715848 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000055b, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71584c | 164 |
| expr_329 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x715850 | 165 |
| expr_331 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x715854 | 166 |
| expr_333 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x715858 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x715858 | 168 |
| expr_337 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x71585c | 169 |
| expr_339 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x715860 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x715860 | 171 |
| expr_343 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x715868 | 172 |
| expr_345 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70b, 4), (register, 0x50e0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x715868 | 173 |
| expr_347 | ExprNode | None (ram, 0x7158d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x715874 | 174 |
| expr_349 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x71587c | 175 |
| expr_351 | ExprNode | None (ram, 0x71589c, 1), (register, 0x101, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x715880 | 176 |
| expr_353 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x715884 | 177 |
| expr_355 | ExprNode | None (ram, 0x71589c, 1), (register, 0x101, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x715888 | 178 |
| expr_357 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x71588c | 179 |
| expr_359 | ExprNode | None (ram, 0x71589c, 1), (register, 0x101, 1) | — | — |
| stmt_360 | StmtNode | load | 0x715890 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x715890 | 181 |
| expr_363 | ExprNode | (unique, 0x1000020c, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x715890 | 182 |
| expr_365 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x715890 | 183 |
| expr_367 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x715890 | 184 |
| expr_369 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000214, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x715890 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056b, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x715894 | 186 |
| expr_373 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x715898 | 187 |
| expr_375 | ExprNode | None (ram, 0x7158d0, 1), (register, 0x101, 1) | — | — |
| stmt_376 | StmtNode | load | 0x7158a0 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7158a0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7158a0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7158a0 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000394, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7158a4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7158a4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7158a4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7158a4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7158a4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000573, 8) (unique, 0x10000244, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7158a4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057b, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7158ac | 198 |
| expr_397 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7158ac | 199 |
| expr_399 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7158ac | 200 |
| expr_401 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7158ac | 201 |
| expr_403 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7158ac | 202 |
| expr_405 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7158ac | 203 |
| expr_407 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7158ac | 204 |
| expr_409 | ExprNode | (unique, 0x100004cb, 4) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7158ac | 205 |
| expr_411 | ExprNode | (unique, 0x100004cf, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7158b8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x100004cb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7158b8 | 207 |
| expr_415 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7158b8 | 208 |
| expr_417 | ExprNode | (unique, 0x100004db, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | store | 0x7158b8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004db, 8), (unique, 0x100004cf, 4) | — | — |
| stmt_420 | StmtNode | load | 0x7158bc | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000583, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7158bc | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7158bc | 212 |
| expr_425 | ExprNode | (unique, 0x10000264, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7158bc | 213 |
| expr_427 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000264, 8) | — | — |
| stmt_428 | StmtNode | store | 0x7158c0 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7158c0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000026c, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7158c0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7158c0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000058b, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7158c0 | 218 |
| expr_437 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000274, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7158c0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000593, 8) | — | — |
| stmt_440 | StmtNode | store | 0x7158c4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x3f000000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7158c4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000284, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7158c4 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7158c4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000059b, 8) (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7158c8 | 224 |
| expr_449 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_450 | StmtNode | store | 0x7158cc | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x59b00, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7158cc | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7158cc | 227 |
| expr_455 | ExprNode | (unique, 0x1000029c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7158cc | 228 |
| expr_457 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_458 | StmtNode | load | 0x7158d0 | 229 |
| expr_459 | ExprNode | (unique, 0x100005ab, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7158d0 | 230 |
| expr_461 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7158d0 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a4, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7158d0 | 232 |
| expr_465 | ExprNode | (register, 0x4098, 8) (unique, 0x100005ab, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7158d4 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7158d4 | 234 |
| expr_469 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_470 | StmtNode | return | 0x7158e4 | 235 |
| expr_471 | ExprNode | None (const, 0x0, 8), (unique, 0x100005b3, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7158e4 | 236 |
| expr_473 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7156f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x715714 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x715718 | if ((register, 0x4000, 1)) goto (ram, 0x71575c, 1) |  | (ram, 0x71575c, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x71571c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x71571c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x715720 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x715720 | if ((unique, 0x31600, 1)) goto (ram, 0x71575c, 1) |  | (ram, 0x71575c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x715724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x715724 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 9 | 0x715728 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x715728 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x715728 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 12 | 0x715730 | (register, 0x4000, 1) = (ram, 0x3319e0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x715734 | if ((register, 0x4000, 1)) goto (ram, 0x71575c, 1) |  | (ram, 0x71575c, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x71573c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 15 | 0x715754 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 16 | 0x715758 | branch((ram, 0x7158d4, 1)) |  | (ram, 0x7158d4, 1) | inferred |
| 17 | 0x71575c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x71575c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71575c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 20 | 0x715760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 21 | 0x715760 | (unique, 0x100000dc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x715768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x715768 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x71576c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x715770 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x715770 | if ((unique, 0x31600, 1)) goto (ram, 0x7158d0, 1) |  | (ram, 0x7158d0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x715774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 28 | 0x715774 | (unique, 0x100000e4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71577c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x71577c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x715780 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x715780 | (unique, 0x10000503, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000503, 8) | (register, 0x4000, 4) | inferred |
| 33 | 0x715780 | (register, 0x4000, 8) = cast((unique, 0x10000503, 8)) | (register, 0x4000, 8) | (unique, 0x10000503, 8) | inferred |
| 34 | 0x715784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 35 | 0x715788 | (unique, 0x1000050b, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000050b, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 36 | 0x715788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x715788 | (unique, 0xc200, 8) = cast((unique, 0x1000050b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050b, 8) | inferred |
| 38 | 0x71578c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 39 | 0x715790 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 40 | 0x715794 | if ((register, 0x108, 1)) goto (ram, 0x7158d0, 1) |  | (ram, 0x7158d0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x715798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x715798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x7157a4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x7157a4 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 45 | 0x7157a4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7157a4 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7157a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d4, 8), (const, 0x32, 8) | inferred |
| 48 | 0x7157ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x7157ac | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 50 | 0x7157ac | (unique, 0xe300, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7157b0 | (unique, 0x1000043b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000043b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 52 | 0x7157b0 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x24, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x24, 8) | inferred |
| 53 | 0x7157b0 | (unique, 0x1000044b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000044b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 54 | 0x7157b0 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x26, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x26, 8) | inferred |
| 55 | 0x7157b0 | (unique, 0x1000045b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000045b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 56 | 0x7157b0 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x27, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x27, 8) | inferred |
| 57 | 0x7157b0 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 58 | 0x7157b0 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 59 | 0x7157b0 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 60 | 0x7157b0 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 61 | 0x7157b0 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 62 | 0x7157b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 63 | 0x7157b4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 64 | 0x7157b4 | (unique, 0x100002fc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7157b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 66 | 0x7157bc | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 67 | 0x7157c0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x7157c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7157c0 | (unique, 0x3b500, 8) = phi((unique, 0x100004f3, 8), (unique, 0x100004fb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f3, 8), (unique, 0x100004fb, 8) | inferred |
| 70 | 0x7157c0 | (unique, 0x100004f3, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004f3, 8) | (unique, 0x3b500, 8) | inferred |
| 71 | 0x7157c0 | (unique, 0x100004fb, 8) = copy((register, 0x4050, 8)) | (unique, 0x100004fb, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x7157c4 | (unique, 0x1000051b, 8) = (unique, 0x10000513, 8) + (unique, 0x3b500, 8) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (unique, 0x3b500, 8) | exact |
| 73 | 0x7157c4 | (unique, 0x10000513, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000513, 8) | (register, 0x4048, 8) | inferred |
| 74 | 0x7157c4 | (unique, 0x24100, 8) = cast((unique, 0x1000051b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000051b, 8) | inferred |
| 75 | 0x7157c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000523, 8) | exact |
| 76 | 0x7157c8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7157c8 | (unique, 0x10000523, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000523, 8) | (unique, 0xc000, 8) | inferred |
| 78 | 0x7157d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 79 | 0x7157d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7157d8 | (unique, 0x10000114, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7157d8 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7157d8 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7157d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7157dc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x1000052b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x1000052b, 8) | inferred |
| 85 | 0x7157dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 86 | 0x7157dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 87 | 0x7157dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 88 | 0x7157dc | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0xb4, 4) | inferred |
| 89 | 0x7157dc | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xb4, 4) | inferred |
| 90 | 0x7157dc | (unique, 0x1000052b, 8) = cast((register, 0x8, 8)) | (unique, 0x1000052b, 8) | (register, 0x8, 8) | inferred |
| 91 | 0x7157e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x7157e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x7157e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x7157e8 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7157e8 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7157e8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7157e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7157ec | (unique, 0x1000013c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7157ec | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7157ec | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7157ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7157f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 103 | 0x7157f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7157f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7157f8 | (unique, 0x3b500, 8) = phi((unique, 0x100004e3, 8), (unique, 0x100004eb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e3, 8), (unique, 0x100004eb, 8) | inferred |
| 106 | 0x7157f8 | (unique, 0x100004e3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e3, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x7157f8 | (unique, 0x100004eb, 8) = copy((unique, 0x10000533, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000533, 8) | inferred |
| 108 | 0x7157f8 | (unique, 0x10000533, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000533, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x7157fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 110 | 0x7157fc | (unique, 0x10000154, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7157fc | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7157fc | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 113 | 0x715804 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 114 | 0x71580c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x71580c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x71580c | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x71580c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | inferred |
| 118 | 0x715810 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x715818 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x715818 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x715818 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 122 | 0x715818 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x8, 8) | inferred |
| 123 | 0x715820 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x715828 | *((unique, 0x1000047b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (register, 0x5000, 4) | exact |
| 125 | 0x715828 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x715828 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 127 | 0x715828 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 128 | 0x715828 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x715828 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 130 | 0x715828 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 131 | 0x715828 | *((unique, 0x10000493, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x5000, 4) | exact |
| 132 | 0x715838 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 133 | 0x715838 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x715838 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x715838 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035c, 8), (const, 0x8, 8) | inferred |
| 136 | 0x71583c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 137 | 0x71583c | (unique, 0x1000019c, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019c, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 138 | 0x71583c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 139 | 0x71583c | (unique, 0x10000543, 8) = (unique, 0x1000053b, 8) + (const, 0x4, 8) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (const, 0x4, 8) | exact |
| 140 | 0x71583c | (unique, 0x1000053b, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100001a4, 8) | inferred |
| 141 | 0x71583c | (register, 0x4040, 8) = cast((unique, 0x10000543, 8)) | (register, 0x4040, 8) | (unique, 0x10000543, 8) | inferred |
| 142 | 0x715840 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 143 | 0x715840 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x715840 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x715840 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x715840 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x715840 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 148 | 0x715840 | (unique, 0x10000374, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 149 | 0x715840 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000374, 8), (const, 0x4, 8) | inferred |
| 150 | 0x715844 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x715844 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x715844 | (unique, 0x10000384, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 153 | 0x715844 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 154 | 0x715848 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 155 | 0x715848 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 156 | 0x715848 | (unique, 0xef00, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 157 | 0x715848 | (unique, 0x100001ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x715848 | (unique, 0x100001f4, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001f4, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 159 | 0x715848 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 160 | 0x715848 | (unique, 0x1000055b, 8) = (unique, 0x10000553, 8) + (const, 0x4, 8) | (unique, 0x1000055b, 8) | (unique, 0x10000553, 8), (const, 0x4, 8) | exact |
| 161 | 0x715848 | (unique, 0x1000054b, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100001ec, 8) | inferred |
| 162 | 0x715848 | (unique, 0x10000553, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x10000553, 8) | (unique, 0x100001fc, 8) | inferred |
| 163 | 0x715848 | (unique, 0x1a2300, 8) = cast((unique, 0x1000055b, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055b, 8) | inferred |
| 164 | 0x71584c | (register, 0x50e0, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 165 | 0x715850 | (register, 0x5200, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 166 | 0x715854 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 167 | 0x715858 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 168 | 0x715858 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x71585c | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x715860 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 171 | 0x715860 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x715868 | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70b, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70b, 4), (register, 0x50e0, 4) | inferred |
| 173 | 0x715868 | if ((unique, 0x2b00, 1)) goto (ram, 0x7158d0, 1) |  | (ram, 0x7158d0, 1), (unique, 0x2b00, 1) | inferred |
| 174 | 0x715874 | (register, 0x101, 1) = float_notequal((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 175 | 0x71587c | if ((register, 0x101, 1)) goto (ram, 0x71589c, 1) |  | (ram, 0x71589c, 1), (register, 0x101, 1) | inferred |
| 176 | 0x715880 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 177 | 0x715884 | if ((register, 0x101, 1)) goto (ram, 0x71589c, 1) |  | (ram, 0x71589c, 1), (register, 0x101, 1) | inferred |
| 178 | 0x715888 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x71588c | if ((register, 0x101, 1)) goto (ram, 0x71589c, 1) |  | (ram, 0x71589c, 1), (register, 0x101, 1) | inferred |
| 180 | 0x715890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x715890 | (unique, 0x1000020c, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000020c, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 182 | 0x715890 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 183 | 0x715890 | (unique, 0x1000056b, 8) = (unique, 0x10000563, 8) + (const, 0x4, 8) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x4, 8) | exact |
| 184 | 0x715890 | (unique, 0x10000563, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000214, 8) | inferred |
| 185 | 0x715890 | (unique, 0xc000, 8) = cast((unique, 0x1000056b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056b, 8) | inferred |
| 186 | 0x715894 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 187 | 0x715898 | if ((register, 0x101, 1)) goto (ram, 0x7158d0, 1) |  | (ram, 0x7158d0, 1), (register, 0x101, 1) | inferred |
| 188 | 0x7158a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7158a0 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 190 | 0x7158a0 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7158a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000394, 8), (const, 0x8, 8) | inferred |
| 192 | 0x7158a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 193 | 0x7158a4 | (unique, 0x1000023c, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 194 | 0x7158a4 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7158a4 | (unique, 0x1000057b, 8) = (unique, 0x10000573, 8) + (const, 0x4, 8) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x4, 8) | exact |
| 196 | 0x7158a4 | (unique, 0x10000573, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000244, 8) | inferred |
| 197 | 0x7158a4 | (unique, 0xc000, 8) = cast((unique, 0x1000057b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057b, 8) | inferred |
| 198 | 0x7158ac | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 199 | 0x7158ac | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7158ac | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7158ac | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 202 | 0x7158ac | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7158ac | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x4, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7158ac | (unique, 0x100004cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004cb, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 205 | 0x7158ac | (unique, 0x100004cf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004cf, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 206 | 0x7158b8 | *((unique, 0x100004d3, 8)) = (unique, 0x100004cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x100004cb, 4) | exact |
| 207 | 0x7158b8 | (unique, 0x100004d3, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100004d3, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 208 | 0x7158b8 | (unique, 0x100004db, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004db, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7158b8 | *((unique, 0x100004db, 8)) = (unique, 0x100004cf, 4) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (unique, 0x100004cf, 4) | exact |
| 210 | 0x7158bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000583, 8) | exact |
| 211 | 0x7158bc | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 212 | 0x7158bc | (unique, 0x10000264, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7158bc | (unique, 0x10000583, 8) = cast((unique, 0x10000264, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000264, 8) | inferred |
| 214 | 0x7158c0 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 215 | 0x7158c0 | (unique, 0x1000026c, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000026c, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 216 | 0x7158c0 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 217 | 0x7158c0 | (unique, 0x10000593, 8) = (unique, 0x1000058b, 8) + (const, 0x4, 8) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x4, 8) | exact |
| 218 | 0x7158c0 | (unique, 0x1000058b, 8) = cast((unique, 0x10000274, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000274, 8) | inferred |
| 219 | 0x7158c0 | (unique, 0xc000, 8) = cast((unique, 0x10000593, 8)) | (unique, 0xc000, 8) | (unique, 0x10000593, 8) | inferred |
| 220 | 0x7158c4 | *((unique, 0x1000059b, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x3f000000, 4) | exact |
| 221 | 0x7158c4 | (unique, 0x10000284, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000284, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 222 | 0x7158c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 223 | 0x7158c4 | (unique, 0x1000059b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000059b, 8) | (unique, 0xc000, 8) | inferred |
| 224 | 0x7158c8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 225 | 0x7158cc | *((unique, 0x100005a3, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x59b00, 1) | exact |
| 226 | 0x7158cc | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 227 | 0x7158cc | (unique, 0x1000029c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7158cc | (unique, 0x100005a3, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000029c, 8) | inferred |
| 229 | 0x7158d0 | (unique, 0x100005ab, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005ab, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x7158d0 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7158d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8), (const, 0x10, 8) | inferred |
| 232 | 0x7158d0 | (register, 0x4098, 8) = cast((unique, 0x100005ab, 8)) | (register, 0x4098, 8) | (unique, 0x100005ab, 8) | inferred |
| 233 | 0x7158d4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 234 | 0x7158d4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 235 | 0x7158e4 | return (unique, 0x100005b3, 8) |  | (const, 0x0, 8), (unique, 0x100005b3, 8) | inferred |
| 236 | 0x7158e4 | (unique, 0x100005b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7156f8\n0x715718"]
    BB1["Block 1\n0x71571c\n0x715720"]
    BB2["Block 2\n0x715724\n0x715734"]
    BB3["Block 3\n0x715738\n0x715758"]
    BB4["Block 4\n0x71575c\n0x715770"]
    BB5["Block 5\n0x715774\n0x715794"]
    BB6["Block 6\n0x715798\n0x7157c0"]
    BB7["Block 7\n0x7157c0\n0x7157c0"]
    BB8["Block 8\n0x7157c0\n0x7157f8"]
    BB9["Block 9\n0x7157f8\n0x7157f8"]
    BB10["Block 10\n0x7157f8\n0x715868"]
    BB11["Block 11\n0x71586c\n0x71587c"]
    BB12["Block 12\n0x715880\n0x715884"]
    BB13["Block 13\n0x715888\n0x71588c"]
    BB14["Block 14\n0x715890\n0x715898"]
    BB15["Block 15\n0x71589c\n0x7158cc"]
    BB16["Block 16\n0x7158d0\n0x7158d0"]
    BB17["Block 17\n0x7158d4\n0x7158e4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7156f8 | 0x715718 | 0 | 2 |
| 1 | 0x71571c | 0x715720 | 1 | 2 |
| 2 | 0x715724 | 0x715734 | 1 | 2 |
| 3 | 0x715738 | 0x715758 | 1 | 1 |
| 4 | 0x71575c | 0x715770 | 3 | 2 |
| 5 | 0x715774 | 0x715794 | 1 | 2 |
| 6 | 0x715798 | 0x7157c0 | 1 | 2 |
| 7 | 0x7157c0 | 0x7157c0 | 1 | 1 |
| 8 | 0x7157c0 | 0x7157f8 | 2 | 2 |
| 9 | 0x7157f8 | 0x7157f8 | 1 | 1 |
| 10 | 0x7157f8 | 0x715868 | 2 | 2 |
| 11 | 0x71586c | 0x71587c | 1 | 2 |
| 12 | 0x715880 | 0x715884 | 1 | 2 |
| 13 | 0x715888 | 0x71588c | 1 | 2 |
| 14 | 0x715890 | 0x715898 | 1 | 2 |
| 15 | 0x71589c | 0x7158cc | 4 | 1 |
| 16 | 0x7158d0 | 0x7158d0 | 5 | 1 |
| 17 | 0x7158d4 | 0x7158e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7156f8\n0x71571b"]
    BB1["Block 1\n0x71571c\n0x715723"]
    BB2["Block 2\n0x715724\n0x715737"]
    BB3["Block 3\n0x715738\n0x71575b"]
    BB4["Block 4\n0x71575c\n0x715773"]
    BB5["Block 5\n0x715774\n0x715797"]
    BB6["Block 6\n0x715798\n0x71586b"]
    BB7["Block 7\n0x71586c\n0x71587f"]
    BB8["Block 8\n0x715880\n0x715887"]
    BB9["Block 9\n0x715888\n0x71588f"]
    BB10["Block 10\n0x715890\n0x71589b"]
    BB11["Block 11\n0x71589c\n0x7158cf"]
    BB12["Block 12\n0x7158d0\n0x7158d3"]
    BB13["Block 13\n0x7158d4\n0x7158e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7156f8 | 0x71571b | 9 |
| 1 | 0x71571c | 0x715723 | 2 |
| 2 | 0x715724 | 0x715737 | 5 |
| 3 | 0x715738 | 0x71575b | 9 |
| 4 | 0x71575c | 0x715773 | 6 |
| 5 | 0x715774 | 0x715797 | 9 |
| 6 | 0x715798 | 0x71586b | 53 |
| 7 | 0x71586c | 0x71587f | 5 |
| 8 | 0x715880 | 0x715887 | 2 |
| 9 | 0x715888 | 0x71588f | 2 |
| 10 | 0x715890 | 0x71589b | 3 |
| 11 | 0x71589c | 0x7158cf | 13 |
| 12 | 0x7158d0 | 0x7158d3 | 1 |
| 13 | 0x7158d4 | 0x7158e7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3319e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x10000493, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004d3, 8) |
| global_write | addr: (unique, 0x100004db, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |
| global_write | addr: (unique, 0x100005a3, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100005b3 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    IsPlayerToQuitCarEnter_callee["IsPlayerToQuitCarEnter"]
    ControlSubTask -->|"call"| IsPlayerToQuitCarEnter_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Multiply3x3_callee["Multiply3x3"]
    ControlSubTask -->|"call"| Multiply3x3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x715714` | No | Yes | IsPlayer |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x3319e0` | `0x715730` | No | Yes | IsPlayerToQuitCarEnter |
| `operator_new` | `CTask` | `0x32c460` | `0x71573c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x715754` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71576c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x715780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71578c` | Yes | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x7157dc` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881498` | — | — | INDIRECTION | No | Yes |
| `0x8f4de8` | — | — | DATA | No | Yes |
| `0x937740` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToBoatSteeringWheel`

```mermaid
classDiagram
    class CTaskComplexGoToBoatSteeringWheel {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CVehicle * m_pTargetVehicle
        bool m_bAchievedPoint
        int m_iStartTime
        CTaskComplexGoToBoatSteeringWheel()
        CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9376d0`
