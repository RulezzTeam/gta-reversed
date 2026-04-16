# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cdcc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x70cdcc` .. `0x70cf87` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:98
DWARF DIE: f1bd9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70cdcc
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: CTask * CreateNextSubTask(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:98
   DWARF DIE: f1bd9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGoToCarDoorAndStandStill * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask
          (CTaskComplexGoToCarDoorAndStandStill *this,CPed *pPed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  uint uVar4;
  CTaskSimpleGoToPoint *this_00;
  CTask *pCVar5;
  CMatrix *pCVar6;
  CVehicle *this_01;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CVector CVar11;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 < 0x33c) {
    if (iVar3 != 0xca) {
      if (iVar3 != 0x32a) {
        return (CTask *)0x0;
      }
                    /* WARNING: Could not recover jumptable at 0x0070ce94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar4;
    }
    if (this->m_bTryingToEnterInWater == false) {
      return (CTask *)0x0;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar7 = (this->m_vTarget).super_RwV3d.x;
    uVar8 = (this->m_vTarget).super_RwV3d.y;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    uVar9 = (pCVar2->m_translate).super_RwV3d.x;
    uVar10 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (0.5 <= SQRT(((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9) +
                    ((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10))) {
      return (CTask *)0x0;
    }
  }
  else {
    if (iVar3 == 0x33c) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed) */
      pCVar5 = CTask::operator_new(0x20);
      this_01 = this->m_pTargetVehicle;
      iVar3 = this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
      ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarWaitForDoorNotToBeInUse_00937040;
      ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
      *(int *)&pCVar5[1].m_pParent = iVar3;
      *(undefined4 *)((long)&pCVar5[1].m_pParent + 4) = 0;
      if (this_01 == (CVehicle *)0x0) {
        return pCVar5;
      }
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(pCVar5 + 1));
      return pCVar5;
    }
    if (iVar3 != 900) {
      if (iVar3 != 0x389) {
        return (CTask *)0x0;
      }
      CVar11 = CCarEnterExit::GetPositionToOpenCarDoor(this->m_pTargetVehicle,this->m_iTargetDoor);
      (this->m_vTarget).super_RwV3d.x = CVar11.super_RwV3d.x;
      (this->m_vTarget).super_RwV3d.y = CVar11.super_RwV3d.y;
      (this->m_vTarget).super_RwV3d.z = CVar11.super_RwV3d.z;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 | 8;
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                (this_00,this->m_iMoveState,&this->m_vTarget,this->m_fTargetRadius,true,false);
      return (CTask *)this_00;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: float dz@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    if (3.0 <= ABS(*(float *)((long)&pCVar5[1].m_pParent + 4) - (pCVar2->m_translate).super_RwV3d.z)
       ) {
      return (CTask *)0x0;
    }
                    /* Begin: inline bool WasTaskSuccessful(CTaskSimpleGoToPoint * this) */
    if ((*(byte *)((long)&pCVar5[2]._vptr_CTask + 5) >> 2 & 1) == 0) {
      return (CTask *)0x0;
    }
  }
  this->m_bAchievedTargetDoor = true;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cde0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70cde0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70cde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70cde8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 4 | `0x70cde8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70cdec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70cdec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x70cdf0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70cdfc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x33c, 4)` | Signed integer less-than (<) |
| 9 | `0x70cdfc` | **CBRANCH** | `` | `(ram, 0x70ce68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70ce00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33c, 4)` | Integer equality comparison (==) |
| 11 | `0x70ce04` | **CBRANCH** | `` | `(ram, 0x70ce98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70ce08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 13 | `0x70ce0c` | **CBRANCH** | `` | `(ram, 0x70cedc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x70ce10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer inequality comparison (!=) |
| 15 | `0x70ce14` | **CBRANCH** | `` | `(ram, 0x70cf74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x70ce18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x70ce18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70ce1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x70ce1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70ce20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 21 | `0x70ce20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x70ce20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x70ce20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x70ce24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x70ce24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x70ce24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70ce24` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70ce24` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70ce24` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70ce24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70ce24` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70ce28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 33 | `0x70ce28` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70ce28` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70ce28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70ce2c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70ce2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70ce30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 39 | `0x70ce30` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x70ce38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70ce3c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Bitwise OR |
| 42 | `0x70ce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (register, 0x4048, 8)` | Store value to memory address |
| 43 | `0x70ce40` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x70ce44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 45 | `0x70ce48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x70ce48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70ce4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x70ce4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70ce60` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 50 | `0x70ce68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 51 | `0x70ce6c` | **CBRANCH** | `` | `(ram, 0x70cf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x70ce70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x32a, 4)` | Integer inequality comparison (!=) |
| 53 | `0x70ce74` | **CBRANCH** | `` | `(ram, 0x70cf74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x70ce78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 55 | `0x70ce78` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70ce78` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70ce78` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70ce88` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x70ce88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x70ce94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x70ce94` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x70ce94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x70ce94` | **INT_ZEXT** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x70ce94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 65 | `0x70ce9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 66 | `0x70cea0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x70cea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70cea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x70cea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70ceac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004c7, 8)` | Direct function call |
| 71 | `0x70ceac` | **CAST** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x70cec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x100004d7, 8)` | Store value to memory address |
| 73 | `0x70cec0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x937040, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70cec0` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70cec0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70cec0` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x100004cf, 8)` | Type cast without changing bit representation |
| 77 | `0x70cec0` | **CAST** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 78 | `0x70cec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000417, 8), (unique, 0x100004e7, 8)` | Store value to memory address |
| 79 | `0x70cec4` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x70cec4` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x70cec4` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x70cec4` | **CAST** | `(unique, 0x100003cc, 8)` | `(unique, 0x100004df, 8)` | Type cast without changing bit representation |
| 83 | `0x70cec4` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 84 | `0x70cec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x70cec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x70cec8` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x70cec8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x100003ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70cec8` | **PTRADD** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x70cec8` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70cec8` | **INT_ADD** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x70cec8` | **CAST** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 92 | `0x70cec8` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 93 | `0x70cec8` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 94 | `0x70cecc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x70cecc` | **CBRANCH** | `` | `(ram, 0x70cf74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x70ced4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000507, 8), (unique, 0x1000050f, 8)` | Direct function call |
| 97 | `0x70ced4` | **CAST** | `(unique, 0x10000507, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 98 | `0x70ced4` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 99 | `0x70cedc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x70cedc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70cedc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70cedc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x70cedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70cee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x70cee0` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70cee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70cee4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70cee4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x70cee4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x70cee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70ceec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70cef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x70cef4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x70cef4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000497, 8), (unique, 0x1000049f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x70cef4` | **COPY** | `(unique, 0x10000497, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x70cef4` | **COPY** | `(unique, 0x1000049f, 8)` | `(unique, 0x1000052f, 8)` | Direct copy/assignment of a value |
| 117 | `0x70cef4` | **CAST** | `(unique, 0x1000052f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x70cef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x70cef8` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x70cef8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x70cef8` | **INT_ADD** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x4, 8)` | Integer addition |
| 122 | `0x70cef8` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 123 | `0x70cef8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 124 | `0x70cefc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x70cefc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x70cefc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x70cefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x70cf00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 129 | `0x70cf04` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 130 | `0x70cf0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 131 | `0x70cf10` | **CBRANCH** | `` | `(ram, 0x70cf74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x70cf14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x70cf14` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x70cf14` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x70cf14` | **INT_ADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (const, 0x5, 8)` | Integer addition |
| 136 | `0x70cf14` | **CAST** | `(unique, 0x10000547, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 137 | `0x70cf14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054f, 8)` | Type cast without changing bit representation |
| 138 | `0x70cf18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 139 | `0x70cf18` | **CBRANCH** | `` | `(ram, 0x70cf60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x70cf18` | **INT_RIGHT** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x70cf18` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x1000007e, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x70cf20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x70cf20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x70cf24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x70cf24` | **CBRANCH** | `` | `(ram, 0x70cf70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x70cf28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x70cf28` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x70cf28` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x70cf28` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x70cf28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x70cf2c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x70cf2c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x70cf2c` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x70cf2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000344, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x70cf30` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x70cf30` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x70cf30` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x70cf30` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x70cf30` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x70cf30` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x70cf30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000437, 8)` | Load value from memory address |
| 162 | `0x70cf30` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8)` | Load value from memory address |
| 163 | `0x70cf34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x70cf38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x70cf3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x70cf3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000487, 8), (unique, 0x1000048f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x70cf3c` | **COPY** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 168 | `0x70cf3c` | **COPY** | `(unique, 0x1000048f, 8)` | `(unique, 0x100004af, 8)` | Direct copy/assignment of a value |
| 169 | `0x70cf3c` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 170 | `0x70cf40` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x70cf40` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x70cf40` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x70cf40` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x70cf40` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x70cf40` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x70cf40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 177 | `0x70cf40` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 178 | `0x70cf44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004b7, 4), (unique, 0x100004bb, 4)` | Floating-point subtraction |
| 179 | `0x70cf44` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100004bf, 4), (unique, 0x100004c3, 4)` | Floating-point subtraction |
| 180 | `0x70cf44` | **CAST** | `(unique, 0x100004b7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 181 | `0x70cf44` | **CAST** | `(unique, 0x100004bb, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 182 | `0x70cf44` | **CAST** | `(unique, 0x100004bf, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 183 | `0x70cf44` | **CAST** | `(unique, 0x100004c3, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 184 | `0x70cf48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 185 | `0x70cf48` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 186 | `0x70cf4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 187 | `0x70cf50` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 188 | `0x70cf58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 189 | `0x70cf5c` | **CBRANCH** | `` | `(ram, 0x70cf70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 190 | `0x70cf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 191 | `0x70cf68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 194 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 195 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 196 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 197 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 199 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x70cf74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 203 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 204 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 205 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 206 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 207 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 208 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000527, 8)` | Return from current function |
| 209 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 210 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 211 | `0x70cf84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 212 | `0x70cf84` | **CAST** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 248 | 273 | 25 |
| iVar3 | (register, 0x4000, 4) | ? | — | 32 | 298 | 266 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 488 | 1178 | 690 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 491 | 1083 | 592 |
| pCVar2 | (unique, 0x10000487, 8) | ? | — | 488 | 1184 | 696 |
| pCVar2 | (unique, 0x1000048f, 8) | ? | — | 488 | 1185 | 697 |
| pCVar2 | (unique, 0x10000497, 8) | ? | — | 491 | 1186 | 695 |
| pCVar2 | (unique, 0x1000049f, 8) | ? | — | 491 | 1187 | 696 |
| this_00 | (register, 0x4000, 8) | ? | — | 117 | 1136 | 1019 |
| uVar4 | (register, 0x4000, 4) | ? | — | 327 | 634 | 307 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 334 | 1108 | 774 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 154 | 1079 | 925 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 244 | 1194 | 950 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 156 | 1088 | 932 |
| uVar7 | (register, 0x5000, 4) | ? | — | 1173 | 1190 | 17 |
| this_01 | (register, 0x40a8, 8) | ? | — | 246 | 1202 | 956 |
| pPed | (register, 0x4008, 8) | ? | — | 327 | 1099 | 772 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1037 | 1205 | 168 |
| uVar9 | (register, 0x5020, 4) | ? | — | 1182 | 1191 | 9 |
| this | (register, 0x4000, 8) | ? | — | 327 | 1169 | 842 |
| uVar8 | (register, 0x5004, 4) | ? | — | 1174 | 1192 | 18 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 87 | 435 | 348 |
| uVar10 | (register, 0x5024, 4) | ? | — | 1183 | 1193 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleGoToPoint * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGoToCarDoorAndStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x70cf3c | PTRSUB@0x70cf40, PTRSUB@0x70cf40 |
| pCVar2 | (unique, 0x3b500, 8) | 0x70cef4 | PTRSUB@0x70cefc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 87

## Decompiler AST

Nodes: 453 | Edges: 452

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70cdcc | — |
| block_1 | BlockNode | B1 | 0x70ce68 | — |
| block_2 | BlockNode | B2 | 0x70ce70 | — |
| block_3 | BlockNode | B3 | 0x70ce78 | — |
| block_4 | BlockNode | B4 | 0x70cf74 | — |
| block_5 | BlockNode | B5 | 0x70cf20 | — |
| block_6 | BlockNode | B6 | 0x70cf74 | — |
| block_7 | BlockNode | B7 | 0x70cf28 | — |
| block_8 | BlockNode | B8 | 0x70cf3c | — |
| block_9 | BlockNode | B9 | 0x70cf3c | — |
| block_10 | BlockNode | B10 | 0x70cf74 | — |
| block_11 | BlockNode | B11 | 0x70ce00 | — |
| block_12 | BlockNode | B12 | 0x70ce98 | — |
| block_13 | BlockNode | B13 | 0x70ced0 | — |
| block_14 | BlockNode | B14 | 0x70cf74 | — |
| block_15 | BlockNode | B15 | 0x70ce08 | — |
| block_16 | BlockNode | B16 | 0x70ce10 | — |
| block_17 | BlockNode | B17 | 0x70ce18 | — |
| block_18 | BlockNode | B18 | 0x70cf74 | — |
| block_19 | BlockNode | B19 | 0x70cedc | — |
| block_20 | BlockNode | B20 | 0x70cef4 | — |
| block_21 | BlockNode | B21 | 0x70cef4 | — |
| block_22 | BlockNode | B22 | 0x70cf74 | — |
| block_23 | BlockNode | B23 | 0x70cf14 | — |
| block_24 | BlockNode | B24 | 0x70cf74 | — |
| block_25 | BlockNode | B25 | 0x70cf60 | — |
| stmt_0 | StmtNode | load | 0x70cde0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70cde0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70cde0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70cde8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70cde8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70cdec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70cdec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70cdf0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70cdfc | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x33c, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x70cdfc | 9 |
| expr_19 | ExprNode | None (ram, 0x70ce68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x70ce00 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33c, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x70ce04 | 11 |
| expr_23 | ExprNode | None (ram, 0x70ce98, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x70ce08 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x70ce0c | 13 |
| expr_27 | ExprNode | None (ram, 0x70cedc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x70ce10 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x70ce14 | 15 |
| expr_31 | ExprNode | None (ram, 0x70cf74, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x70ce18 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ce18 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x70ce1c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ce1c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_40 | StmtNode | call | 0x70ce20 | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_42 | StmtNode | assignment | 0x70ce20 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x70ce20 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70ce20 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x70ce24 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038c, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x70ce24 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ce24 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70ce24 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ce24 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ce24 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70ce24 | 30 |
| expr_61 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70ce24 | 31 |
| expr_63 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x70ce28 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x70ce28 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70ce28 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70ce28 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70ce2c | 36 |
| expr_73 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70ce2c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70ce30 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70ce30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000517, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ce38 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70ce3c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x70ce40 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051f, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70ce40 | 43 |
| expr_87 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | call | 0x70ce44 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | load | 0x70ce48 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70ce48 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | load | 0x70ce4c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70ce4c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | call | 0x70ce60 | 49 |
| expr_99 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_100 | StmtNode | assignment | 0x70ce68 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x70ce6c | 51 |
| expr_103 | ExprNode | None (ram, 0x70cf20, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x70ce70 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x32a, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x70ce74 | 53 |
| expr_107 | ExprNode | None (ram, 0x70cf74, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x70ce78 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70ce78 | 55 |
| expr_111 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70ce78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70ce78 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x70ce88 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70ce88 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x70ce94 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_122 | StmtNode | return | 0x70ce94 | 61 |
| expr_123 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70ce94 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70ce94 | 63 |
| expr_127 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70ce94 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_130 | StmtNode | call | 0x70ce9c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | load | 0x70cea0 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70cea0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | load | 0x70cea4 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70cea4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_140 | StmtNode | call | 0x70ceac | 70 |
| expr_141 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004c7, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70ceac | 71 |
| expr_143 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x70cec0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x100004d7, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70cec0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x937040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70cec0 | 74 |
| expr_149 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70cec0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70cec0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100004cf, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70cec0 | 77 |
| expr_155 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_156 | StmtNode | store | 0x70cec4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000417, 8), (unique, 0x100004e7, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70cec4 | 79 |
| expr_159 | ExprNode | (unique, 0x100004df, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70cec4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70cec4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70cec4 | 82 |
| expr_165 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100004df, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70cec4 | 83 |
| expr_167 | ExprNode | (unique, 0x100004e7, 8) (register, 0x40a8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x70cec8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ef, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x70cec8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x70cec8 | 86 |
| expr_173 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70cec8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100003ec, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70cec8 | 88 |
| expr_177 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70cec8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70cec8 | 90 |
| expr_181 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70cec8 | 91 |
| expr_183 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70cec8 | 92 |
| expr_185 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x10000404, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70cec8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100004ff, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70cecc | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x70cecc | 95 |
| expr_191 | ExprNode | None (ram, 0x70cf74, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x70ced4 | 96 |
| expr_193 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000507, 8), (unique, 0x1000050f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70ced4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000507, 8) (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70ced4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000174, 8) | — | — |
| stmt_198 | StmtNode | load | 0x70cedc | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70cedc | 100 |
| expr_201 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70cedc | 101 |
| expr_203 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70cedc | 102 |
| expr_205 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70cedc | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x70cee0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70cee0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70cee0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70cee4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70cee4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70cee4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70cee4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70ceec | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x70cef0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x70cef4 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x70cef4 | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000497, 8), (unique, 0x1000049f, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x70cef4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000497, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x70cef4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x1000052f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x70cef4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | load | 0x70cef8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70cef8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70cef8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70cef8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70cef8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000294, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x70cef8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053f, 8) | — | — |
| stmt_248 | StmtNode | load | 0x70cefc | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x70cefc | 125 |
| expr_251 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x70cefc | 126 |
| expr_253 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70cefc | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x70cf00 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x70cf04 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x70cf0c | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x70cf10 | 131 |
| expr_263 | ExprNode | None (ram, 0x70cf74, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | load | 0x70cf14 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x70cf14 | 133 |
| expr_267 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x70cf14 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x70cf14 | 135 |
| expr_271 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000547, 8), (const, 0x5, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x70cf14 | 136 |
| expr_273 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x70cf14 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000054f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x70cf18 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x70cf18 | 139 |
| expr_279 | ExprNode | None (ram, 0x70cf60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x70cf18 | 140 |
| expr_281 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x70cf18 | 141 |
| expr_283 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x1000007e, 1), (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | load | 0x70cf20 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x70cf20 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70cf24 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x70cf24 | 145 |
| expr_291 | ExprNode | None (ram, 0x70cf70, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | load | 0x70cf28 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x70cf28 | 147 |
| expr_295 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x70cf28 | 148 |
| expr_297 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x70cf28 | 149 |
| expr_299 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x70cf28 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030c, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x70cf2c | 151 |
| expr_303 | ExprNode | (unique, 0x10000324, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x70cf2c | 152 |
| expr_305 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x70cf2c | 153 |
| expr_307 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x70cf2c | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000344, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x70cf30 | 155 |
| expr_311 | ExprNode | (unique, 0x10000427, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x70cf30 | 156 |
| expr_313 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x70cf30 | 157 |
| expr_315 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x70cf30 | 158 |
| expr_317 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x70cf30 | 159 |
| expr_319 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000043f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x70cf30 | 160 |
| expr_321 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x70cf30 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000437, 8) | — | — |
| stmt_324 | StmtNode | load | 0x70cf30 | 162 |
| expr_325 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000044f, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x70cf34 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x70cf38 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x70cf3c | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x70cf3c | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000487, 8), (unique, 0x1000048f, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x70cf3c | 167 |
| expr_335 | ExprNode | (unique, 0x10000487, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x70cf3c | 168 |
| expr_337 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100004af, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x70cf3c | 169 |
| expr_339 | ExprNode | (unique, 0x100004af, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x70cf40 | 170 |
| expr_341 | ExprNode | (unique, 0x10000457, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x70cf40 | 171 |
| expr_343 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x70cf40 | 172 |
| expr_345 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x70cf40 | 173 |
| expr_347 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x70cf40 | 174 |
| expr_349 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x70cf40 | 175 |
| expr_351 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x70cf40 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000467, 8) | — | — |
| stmt_354 | StmtNode | load | 0x70cf40 | 177 |
| expr_355 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x70cf44 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x100004b7, 4), (unique, 0x100004bb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x70cf44 | 179 |
| expr_359 | ExprNode | (register, 0x5004, 4) (unique, 0x100004bf, 4), (unique, 0x100004c3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x70cf44 | 180 |
| expr_361 | ExprNode | (unique, 0x100004b7, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x70cf44 | 181 |
| expr_363 | ExprNode | (unique, 0x100004bb, 4) (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x70cf44 | 182 |
| expr_365 | ExprNode | (unique, 0x100004bf, 4) (register, 0x5004, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x70cf44 | 183 |
| expr_367 | ExprNode | (unique, 0x100004c3, 4) (register, 0x5024, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x70cf48 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x70cf48 | 185 |
| expr_371 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x70cf4c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x70cf50 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x70cf58 | 188 |
| expr_377 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x70cf5c | 189 |
| expr_379 | ExprNode | None (ram, 0x70cf70, 1), (register, 0x100, 1) | — | — |
| stmt_380 | StmtNode | store | 0x70cf68 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x70cf68 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x70cf74 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x70cf74 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x70cf74 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x70cf74 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x70cf74 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x70cf74 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x70cf74 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x70cf74 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x70cf74 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x70cf74 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x70cf84 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | return | 0x70cf84 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | return | 0x70cf84 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | return | 0x70cf84 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | return | 0x70cf84 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | return | 0x70cf84 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | return | 0x70cf84 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (unique, 0x10000527, 8) | — | — |
| stmt_418 | StmtNode | return | 0x70cf84 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | return | 0x70cf84 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | return | 0x70cf84 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x70cf84 | 212 |
| expr_425 | ExprNode | (unique, 0x10000527, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70cde0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70cde0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x70cde0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 3 | 0x70cde8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 4 | 0x70cde8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70cdec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70cdec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x70cdf0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70cdfc | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x33c, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x33c, 4) | inferred |
| 9 | 0x70cdfc | if ((unique, 0x2b00, 1)) goto (ram, 0x70ce68, 1) |  | (ram, 0x70ce68, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x70ce00 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x33c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33c, 4) | inferred |
| 11 | 0x70ce04 | if ((register, 0x108, 1)) goto (ram, 0x70ce98, 1) |  | (ram, 0x70ce98, 1), (register, 0x108, 1) | inferred |
| 12 | 0x70ce08 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 13 | 0x70ce0c | if ((register, 0x108, 1)) goto (ram, 0x70cedc, 1) |  | (ram, 0x70cedc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x70ce10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 15 | 0x70ce14 | if ((register, 0x108, 1)) goto (ram, 0x70cf74, 1) |  | (ram, 0x70cf74, 1), (register, 0x108, 1) | inferred |
| 16 | 0x70ce18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x70ce18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70ce1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x70ce1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 20 | 0x70ce20 | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 21 | 0x70ce20 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 22 | 0x70ce20 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 23 | 0x70ce20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 24 | 0x70ce24 | *((unique, 0x1000038c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038c, 8), (register, 0x5000, 4) | exact |
| 25 | 0x70ce24 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 26 | 0x70ce24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 27 | 0x70ce24 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x70ce24 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 29 | 0x70ce24 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x70ce24 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 31 | 0x70ce24 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70ce28 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 33 | 0x70ce28 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x70ce28 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70ce28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 36 | 0x70ce2c | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 37 | 0x70ce2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 38 | 0x70ce30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 39 | 0x70ce30 | (unique, 0x10000517, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000517, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x70ce38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 41 | 0x70ce3c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 42 | 0x70ce40 | *((unique, 0x1000051f, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (register, 0x4048, 8) | exact |
| 43 | 0x70ce40 | (unique, 0x1000051f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051f, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x70ce44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 45 | 0x70ce48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x70ce48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x70ce4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x70ce4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x70ce60 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 50 | 0x70ce68 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 51 | 0x70ce6c | if ((register, 0x108, 1)) goto (ram, 0x70cf20, 1) |  | (ram, 0x70cf20, 1), (register, 0x108, 1) | inferred |
| 52 | 0x70ce70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x32a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x32a, 4) | inferred |
| 53 | 0x70ce74 | if ((register, 0x108, 1)) goto (ram, 0x70cf74, 1) |  | (ram, 0x70cf74, 1), (register, 0x108, 1) | inferred |
| 54 | 0x70ce78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 55 | 0x70ce78 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70ce78 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70ce78 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70ce88 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x70ce88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 60 | 0x70ce94 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x70ce94 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 62 | 0x70ce94 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x70ce94 | (unique, 0x100004a7, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004a7, 8) | (register, 0x4000, 4) | inferred |
| 64 | 0x70ce94 | (register, 0x4000, 8) = cast((unique, 0x100004a7, 8)) | (register, 0x4000, 8) | (unique, 0x100004a7, 8) | inferred |
| 65 | 0x70ce9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 66 | 0x70cea0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x70cea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 68 | 0x70cea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x70cea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 70 | 0x70ceac | (ram, 0x32b7f0, 8)((unique, 0x100004c7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004c7, 8) | inferred |
| 71 | 0x70ceac | (unique, 0x100004c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x70cec0 | *((unique, 0x1000039c, 8)) = (unique, 0x100004d7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x100004d7, 8) | exact |
| 73 | 0x70cec0 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x937040, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x937040, 8) | inferred |
| 74 | 0x70cec0 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x70cec0 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70cec0 | (unique, 0x1000016c, 8) = cast((unique, 0x100004cf, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100004cf, 8) | inferred |
| 77 | 0x70cec0 | (unique, 0x100004d7, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000008c, 8) | inferred |
| 78 | 0x70cec4 | *((unique, 0x10000417, 8)) = (unique, 0x100004e7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000417, 8), (unique, 0x100004e7, 8) | exact |
| 79 | 0x70cec4 | (unique, 0x100004df, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 80 | 0x70cec4 | (unique, 0x10000174, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x70cec4 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 82 | 0x70cec4 | (unique, 0x100003cc, 8) = cast((unique, 0x100004df, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100004df, 8) | inferred |
| 83 | 0x70cec4 | (unique, 0x100004e7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004e7, 8) | (register, 0x40a8, 8) | inferred |
| 84 | 0x70cec8 | *((unique, 0x100004ef, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ef, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x70cec8 | *((unique, 0x1000019c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 4) | exact |
| 86 | 0x70cec8 | (unique, 0x100003ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x70cec8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100003ec, 8), (const, 0x8, 8) | inferred |
| 88 | 0x70cec8 | (unique, 0x100003fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x70cec8 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x8, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x8, 8) | inferred |
| 90 | 0x70cec8 | (unique, 0x100004ff, 8) = (unique, 0x100004f7, 8) + (const, 0x4, 8) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x4, 8) | exact |
| 91 | 0x70cec8 | (unique, 0x100004ef, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x100004ef, 8) | (unique, 0x1000018c, 8) | inferred |
| 92 | 0x70cec8 | (unique, 0x100004f7, 8) = cast((unique, 0x10000404, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000404, 8) | inferred |
| 93 | 0x70cec8 | (unique, 0x1000019c, 8) = cast((unique, 0x100004ff, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100004ff, 8) | inferred |
| 94 | 0x70cecc | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x70cecc | if ((unique, 0x31600, 1)) goto (ram, 0x70cf74, 1) |  | (ram, 0x70cf74, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x70ced4 | (ram, 0x325aa0, 8)((unique, 0x10000507, 8), (unique, 0x1000050f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000507, 8), (unique, 0x1000050f, 8) | inferred |
| 97 | 0x70ced4 | (unique, 0x10000507, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000507, 8) | (register, 0x40a8, 8) | inferred |
| 98 | 0x70ced4 | (unique, 0x1000050f, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000174, 8) | inferred |
| 99 | 0x70cedc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x70cedc | (unique, 0x100001fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x70cedc | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 102 | 0x70cedc | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 103 | 0x70cedc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 104 | 0x70cee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x70cee0 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x70cee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8), (const, 0x10, 8) | inferred |
| 107 | 0x70cee4 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x70cee4 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x70cee4 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 110 | 0x70cee4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 111 | 0x70ceec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 112 | 0x70cef0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x70cef4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x70cef4 | (unique, 0x3b500, 8) = phi((unique, 0x10000497, 8), (unique, 0x1000049f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000497, 8), (unique, 0x1000049f, 8) | inferred |
| 115 | 0x70cef4 | (unique, 0x10000497, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000497, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x70cef4 | (unique, 0x1000049f, 8) = copy((unique, 0x1000052f, 8)) | (unique, 0x1000049f, 8) | (unique, 0x1000052f, 8) | inferred |
| 117 | 0x70cef4 | (unique, 0x1000052f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052f, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x70cef8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x70cef8 | (unique, 0x1000028c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x70cef8 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 121 | 0x70cef8 | (unique, 0x1000053f, 8) = (unique, 0x10000537, 8) + (const, 0x4, 8) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x4, 8) | exact |
| 122 | 0x70cef8 | (unique, 0x10000537, 8) = cast((unique, 0x10000294, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000294, 8) | inferred |
| 123 | 0x70cef8 | (unique, 0xc000, 8) = cast((unique, 0x1000053f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053f, 8) | inferred |
| 124 | 0x70cefc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x70cefc | (unique, 0x100002a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x70cefc | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 127 | 0x70cefc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 128 | 0x70cf00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x70cf04 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x70cf0c | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x70cf10 | if ((register, 0x100, 1)) goto (ram, 0x70cf74, 1) |  | (ram, 0x70cf74, 1), (register, 0x100, 1) | inferred |
| 132 | 0x70cf14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x70cf14 | (unique, 0x100002cc, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 134 | 0x70cf14 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 135 | 0x70cf14 | (unique, 0x1000054f, 8) = (unique, 0x10000547, 8) + (const, 0x5, 8) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (const, 0x5, 8) | exact |
| 136 | 0x70cf14 | (unique, 0x10000547, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x10000547, 8) | (unique, 0x100002d4, 8) | inferred |
| 137 | 0x70cf14 | (unique, 0xbc00, 8) = cast((unique, 0x1000054f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054f, 8) | inferred |
| 138 | 0x70cf18 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 139 | 0x70cf18 | if ((unique, 0x30c00, 1)) goto (ram, 0x70cf60, 1) |  | (ram, 0x70cf60, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x70cf18 | (unique, 0x1000007e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 141 | 0x70cf18 | (unique, 0x1000007f, 1) = int_and((unique, 0x1000007e, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x1000007e, 1), (const, 0x1, 1) | inferred |
| 142 | 0x70cf20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x70cf20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 144 | 0x70cf24 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x70cf24 | if ((unique, 0x31500, 1)) goto (ram, 0x70cf70, 1) |  | (ram, 0x70cf70, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x70cf28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x70cf28 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x70cf28 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 149 | 0x70cf28 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 150 | 0x70cf28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030c, 8), (const, 0x18, 8) | inferred |
| 151 | 0x70cf2c | (unique, 0x10000324, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x70cf2c | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 153 | 0x70cf2c | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 154 | 0x70cf2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000344, 8), (const, 0x8, 8) | inferred |
| 155 | 0x70cf30 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 156 | 0x70cf30 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 157 | 0x70cf30 | (unique, 0x10000437, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x70cf30 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 159 | 0x70cf30 | (unique, 0x10000447, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x70cf30 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x4, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | inferred |
| 161 | 0x70cf30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000437, 8) | exact |
| 162 | 0x70cf30 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000044f, 8) | exact |
| 163 | 0x70cf34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 164 | 0x70cf38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 165 | 0x70cf3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 166 | 0x70cf3c | (unique, 0x3b500, 8) = phi((unique, 0x10000487, 8), (unique, 0x1000048f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000487, 8), (unique, 0x1000048f, 8) | inferred |
| 167 | 0x70cf3c | (unique, 0x10000487, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x70cf3c | (unique, 0x1000048f, 8) = copy((unique, 0x100004af, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100004af, 8) | inferred |
| 169 | 0x70cf3c | (unique, 0x100004af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004af, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x70cf40 | (unique, 0x10000457, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x70cf40 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 172 | 0x70cf40 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 173 | 0x70cf40 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x70cf40 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 175 | 0x70cf40 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x4, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x4, 8) | inferred |
| 176 | 0x70cf40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 177 | 0x70cf40 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 178 | 0x70cf44 | (register, 0x5000, 4) = float_sub((unique, 0x100004b7, 4), (unique, 0x100004bb, 4)) | (register, 0x5000, 4) | (unique, 0x100004b7, 4), (unique, 0x100004bb, 4) | inferred |
| 179 | 0x70cf44 | (register, 0x5004, 4) = float_sub((unique, 0x100004bf, 4), (unique, 0x100004c3, 4)) | (register, 0x5004, 4) | (unique, 0x100004bf, 4), (unique, 0x100004c3, 4) | inferred |
| 180 | 0x70cf44 | (unique, 0x100004b7, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004b7, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x70cf44 | (unique, 0x100004bb, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004bb, 4) | (register, 0x5020, 4) | inferred |
| 182 | 0x70cf44 | (unique, 0x100004bf, 4) = cast((register, 0x5004, 4)) | (unique, 0x100004bf, 4) | (register, 0x5004, 4) | inferred |
| 183 | 0x70cf44 | (unique, 0x100004c3, 4) = cast((register, 0x5024, 4)) | (unique, 0x100004c3, 4) | (register, 0x5024, 4) | inferred |
| 184 | 0x70cf48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x70cf48 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 186 | 0x70cf4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 187 | 0x70cf50 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 188 | 0x70cf58 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x70cf5c | if ((register, 0x100, 1)) goto (ram, 0x70cf70, 1) |  | (ram, 0x70cf70, 1), (register, 0x100, 1) | inferred |
| 190 | 0x70cf68 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 191 | 0x70cf68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 192 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 194 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 195 | 0x70cf74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x70cf74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x70cf74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 199 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x70cf74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x70cf84 | return (unique, 0x10000527, 8) |  | (const, 0x0, 8), (unique, 0x10000527, 8) | inferred |
| 209 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x70cf84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x70cf84 | (unique, 0x10000527, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x70cdcc\n0x70cdfc"]
    BB1["Block 1\n0x70ce68\n0x70ce6c"]
    BB2["Block 2\n0x70ce70\n0x70ce74"]
    BB3["Block 3\n0x70ce78\n0x70ce94"]
    BB4["Block 4\n0x70cf74\n0x70cf84"]
    BB5["Block 5\n0x70cf20\n0x70cf24"]
    BB6["Block 6\n0x70cf74\n0x70cf84"]
    BB7["Block 7\n0x70cf28\n0x70cf3c"]
    BB8["Block 8\n0x70cf3c\n0x70cf3c"]
    BB9["Block 9\n0x70cf3c\n0x70cf5c"]
    BB10["Block 10\n0x70cf74\n0x70cf84"]
    BB11["Block 11\n0x70ce00\n0x70ce04"]
    BB12["Block 12\n0x70ce98\n0x70cecc"]
    BB13["Block 13\n0x70ced0\n0x70cf84"]
    BB14["Block 14\n0x70cf74\n0x70cf84"]
    BB15["Block 15\n0x70ce08\n0x70ce0c"]
    BB16["Block 16\n0x70ce10\n0x70ce14"]
    BB17["Block 17\n0x70ce18\n0x70cf84"]
    BB18["Block 18\n0x70cf74\n0x70cf84"]
    BB19["Block 19\n0x70cedc\n0x70cef4"]
    BB20["Block 20\n0x70cef4\n0x70cef4"]
    BB21["Block 21\n0x70cef4\n0x70cf10"]
    BB22["Block 22\n0x70cf74\n0x70cf84"]
    BB23["Block 23\n0x70cf14\n0x70cf18"]
    BB24["Block 24\n0x70cf74\n0x70cf84"]
    BB25["Block 25\n0x70cf60\n0x70cf84"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB24
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70cdcc | 0x70cdfc | 0 | 2 |
| 1 | 0x70ce68 | 0x70ce6c | 1 | 2 |
| 2 | 0x70ce70 | 0x70ce74 | 1 | 2 |
| 3 | 0x70ce78 | 0x70ce94 | 1 | 0 |
| 4 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 5 | 0x70cf20 | 0x70cf24 | 1 | 2 |
| 6 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 7 | 0x70cf28 | 0x70cf3c | 1 | 2 |
| 8 | 0x70cf3c | 0x70cf3c | 1 | 1 |
| 9 | 0x70cf3c | 0x70cf5c | 2 | 2 |
| 10 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 11 | 0x70ce00 | 0x70ce04 | 1 | 2 |
| 12 | 0x70ce98 | 0x70cecc | 1 | 2 |
| 13 | 0x70ced0 | 0x70cf84 | 1 | 0 |
| 14 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 15 | 0x70ce08 | 0x70ce0c | 1 | 2 |
| 16 | 0x70ce10 | 0x70ce14 | 1 | 2 |
| 17 | 0x70ce18 | 0x70cf84 | 1 | 0 |
| 18 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 19 | 0x70cedc | 0x70cef4 | 1 | 2 |
| 20 | 0x70cef4 | 0x70cef4 | 1 | 1 |
| 21 | 0x70cef4 | 0x70cf10 | 2 | 2 |
| 22 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 23 | 0x70cf14 | 0x70cf18 | 1 | 2 |
| 24 | 0x70cf74 | 0x70cf84 | 1 | 0 |
| 25 | 0x70cf60 | 0x70cf84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x70cdcc\n0x70cdff"]
    BB1["Block 1\n0x70ce00\n0x70ce07"]
    BB2["Block 2\n0x70ce08\n0x70ce0f"]
    BB3["Block 3\n0x70ce10\n0x70ce17"]
    BB4["Block 4\n0x70ce18\n0x70ce67"]
    BB5["Block 5\n0x70ce68\n0x70ce6f"]
    BB6["Block 6\n0x70ce70\n0x70ce77"]
    BB7["Block 7\n0x70ce78\n0x70ce97"]
    BB8["Block 8\n0x70ce98\n0x70cecf"]
    BB9["Block 9\n0x70ced0\n0x70cedb"]
    BB10["Block 10\n0x70cedc\n0x70cf13"]
    BB11["Block 11\n0x70cf14\n0x70cf1b"]
    BB12["Block 12\n0x70cf1c\n0x70cf1f"]
    BB13["Block 13\n0x70cf20\n0x70cf27"]
    BB14["Block 14\n0x70cf28\n0x70cf5f"]
    BB15["Block 15\n0x70cf60\n0x70cf6f"]
    BB16["Block 16\n0x70cf70\n0x70cf73"]
    BB17["Block 17\n0x70cf74\n0x70cf87"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70cdcc | 0x70cdff | 13 |
| 1 | 0x70ce00 | 0x70ce07 | 2 |
| 2 | 0x70ce08 | 0x70ce0f | 2 |
| 3 | 0x70ce10 | 0x70ce17 | 2 |
| 4 | 0x70ce18 | 0x70ce67 | 20 |
| 5 | 0x70ce68 | 0x70ce6f | 2 |
| 6 | 0x70ce70 | 0x70ce77 | 2 |
| 7 | 0x70ce78 | 0x70ce97 | 8 |
| 8 | 0x70ce98 | 0x70cecf | 14 |
| 9 | 0x70ced0 | 0x70cedb | 3 |
| 10 | 0x70cedc | 0x70cf13 | 14 |
| 11 | 0x70cf14 | 0x70cf1b | 2 |
| 12 | 0x70cf1c | 0x70cf1f | 1 |
| 13 | 0x70cf20 | 0x70cf27 | 2 |
| 14 | 0x70cf28 | 0x70cf5f | 14 |
| 15 | 0x70cf60 | 0x70cf6f | 4 |
| 16 | 0x70cf70 | 0x70cf73 | 1 |
| 17 | 0x70cf74 | 0x70cf87 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 5 | 7 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 19 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0x1000038c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000051f, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
| global_write | addr: (unique, 0x10000417, 8) |
| global_write | addr: (unique, 0x100004ef, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000527 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    CreateNextSubTask -->|"call"| GetPositionToOpenCarDoor_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateNextSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70cdf0` | Yes | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x70ce20` | No | Yes | GetPositionToOpenCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x70ce44` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x70ce60` | No | Yes | CTaskSimpleGoToPoint |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x70ce94` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x70ce9c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70ceac` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70ced4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e60` | — | — | INDIRECTION | No | Yes |
| `0x8f3440` | — | — | DATA | No | Yes |
| `0x936c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
