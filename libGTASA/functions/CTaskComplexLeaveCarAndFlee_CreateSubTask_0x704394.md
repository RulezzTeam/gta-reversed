# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704394` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexLeaveCarAndFlee * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x704394` .. `0x7044fb` |

## Function Metadata

**Comment:**

TaskCar.cpp:6007
DWARF DIE: f05601
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCarAndFlee * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704394
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: CTask * CreateSubTask(CTaskComplexLeaveCarAndFlee * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskComplexSmartFleePoint @ 0x32bcf0 | CTaskComplexSmartFleePoint
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6007
   DWARF DIE: f05601
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCarAndFlee * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexLeaveCarAndFlee::CreateSubTask(CTaskComplexLeaveCarAndFlee *this,int iSubTaskType)

{
  RwReal RVar1;
  RwReal RVar2;
  bool bVar3;
  CTaskComplexSmartFleePoint *this_00;
  CSimpleTransform *vFleePos;
  CMatrix *pCVar4;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x38e) {
    bVar3 = this->m_bWaitUntilCarHasSlowedDown;
    this_00 = CTask::operator_new(0x50);
    if (bVar3 == false) {
      vFleePos = (CSimpleTransform *)&this->m_vFleePoint;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vFleePos = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                  m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        vFleePos = (CSimpleTransform *)&pCVar4->tx;
      }
    }
    CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint
              (this_00,&vFleePos->m_translate,false,60.0,1000000);
  }
  else if (iSubTaskType == 900) {
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
              ((CTaskSimpleGoToPoint *)this_00,6,&this->m_vFleePoint,0.5,false,false);
  }
  else if (iSubTaskType == 0x2c0) {
    this_00 = CTask::operator_new(0x50);
    this_01 = this->m_pTargetVehicle;
    RVar1 = (RwReal)this->m_iTargetDoor;
    RVar2 = (RwReal)this->m_iDelayTime;
    bVar3 = this->m_bWaitUntilCarHasSlowedDown;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
    *(CVehicle **)&(this_00->m_vStartPos).super_RwV3d = this_01;
    (this_00->m_vStartPos).super_RwV3d.z = RVar1;
    (this_00->m_vFleePos).super_RwV3d.x = RVar2;
    *(bool *)&(this_00->m_vFleePos).super_RwV3d.y = bVar3;
    *(undefined2 *)((long)&(this_00->m_vFleePos).super_RwV3d.y + 1) = 1;
    this_00->m_bScream = false;
    *(undefined3 *)&this_00->field_0x31 = 0;
    this_00->m_iFleeTime = 0;
    *(undefined2 *)&this_00->m_fSafeDistance = 0;
    this_00->m_iMoveState = 0xf;
    (this_00->m_timer).m_iStartTime = 0x40800000;
    (this_00->m_timer).m_iDuration = 0x3f800000;
    (this_00->m_timer).m_bIsActive = '\0';
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00->m_vStartPos);
    }
  }
  else {
    this_00 = (CTaskComplexSmartFleePoint *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7043a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 1 | `0x7043b0` | **CBRANCH** | `` | `(ram, 0x70443c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7043b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 3 | `0x7043b8` | **CBRANCH** | `` | `(ram, 0x704484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7043bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 5 | `0x7043c0` | **CBRANCH** | `` | `(ram, 0x7044b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7043c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 7 | `0x7043cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7043cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7043d0` | **LOAD** | `(unique, 0x10000295, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7043d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7043d0` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| 12 | `0x7043d4` | **LOAD** | `(unique, 0x10000299, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7043d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7043d4` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| 15 | `0x7043d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7043d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7043e0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000029d, 8)` | Direct function call |
| 18 | `0x7043e0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7043fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002a5, 8)` | Store value to memory address |
| 20 | `0x7043fc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7043fc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7043fc` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7043fc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7043fc` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 25 | `0x704404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 26 | `0x704404` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x704404` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x704404` | **CAST** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 29 | `0x70440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x70440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x70440c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70440c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70440c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70440c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70440c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70440c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x704410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 38 | `0x704410` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x704410` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x704410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x704410` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 42 | `0x704414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 43 | `0x704414` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x704414` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x704414` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000195, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x704414` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x704414` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 48 | `0x704414` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002c5, 8)` | Type cast without changing bit representation |
| 49 | `0x704418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x704418` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x704418` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x704418` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x704418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 3)` | Store value to memory address |
| 54 | `0x704418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x704418` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 56 | `0x70441c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x70441c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70441c` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 59 | `0x704420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0xf, 4)` | Store value to memory address |
| 60 | `0x704420` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x704420` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x704420` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x704420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 64 | `0x704424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 65 | `0x704424` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x704424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x704428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x704428` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x704428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70442c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x70442c` | **CBRANCH** | `` | `(ram, 0x7044e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x704434` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002dd, 8), (unique, 0x100002e5, 8)` | Direct function call |
| 73 | `0x704434` | **CAST** | `(unique, 0x100002dd, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 74 | `0x704434` | **CAST** | `(unique, 0x100002e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x704438` | **BRANCH** | `` | `(ram, 0x7044e4, 1)` | Unconditional jump to target address |
| 76 | `0x70443c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x70443c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x704444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 79 | `0x70444c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x70444c` | **CBRANCH** | `` | `(ram, 0x7044bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x704450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x704450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x704464` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x704464` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x704464` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x704464` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x704464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x704468` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x704468` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x704468` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x704468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x704474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x704478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x70447c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x70447c` | **COPY** | `(unique, 0x10000265, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x70447c` | **COPY** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000027d, 8)` | Direct copy/assignment of a value |
| 97 | `0x70447c` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x704488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 99 | `0x704494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7044ac` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x1000028d, 8), (const, 0x6, 4), (unique...` | Direct function call |
| 101 | `0x7044ac` | **CAST** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x7044b0` | **BRANCH** | `` | `(ram, 0x7044e4, 1)` | Unconditional jump to target address |
| 103 | `0x7044b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x7044b8` | **BRANCH** | `` | `(ram, 0x7044e4, 1)` | Unconditional jump to target address |
| 105 | `0x7044cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7044d4` | **COPY** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000275, 8)` | Direct copy/assignment of a value |
| 107 | `0x7044d4` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x7044d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000025d, 8), (unique, 0x10000265, 8), (unique, 0x1000026d...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7044e0` | **CALL** | `` | `(ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x10000285, 8), (...` | Direct function call |
| 110 | `0x7044e0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x7044e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x7044e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7044f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ed, 8)` | Return from current function |
| 114 | `0x7044f8` | **CAST** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 647 | 679 | 32 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 56 | 23 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 213 | 677 | 464 |
| vFleePos | (unique, 0x1000025d, 8) | ? | — | 444 | 714 | 270 |
| vFleePos | (unique, 0x10000265, 8) | ? | — | 444 | 715 | 271 |
| vFleePos | (unique, 0x1000026d, 8) | ? | — | 444 | 716 | 272 |
| vFleePos | (register, 0x4008, 8) | ? | — | 444 | 719 | 275 |
| this_01 | (register, 0x40a8, 8) | ? | — | 67 | 731 | 664 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 108 | 722 | 614 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 106 | 721 | 615 |
| this_00 | (register, 0x4000, 8) | ? | — | 65 | 723 | 658 |
| this_00 | (register, 0x4000, 8) | ? | — | 167 | 720 | 553 |
| this_00 | (register, 0x4000, 8) | ? | — | 200 | 512 | 312 |
| this_00 | (register, 0x4098, 8) | ? | — | 137 | 512 | 375 |
| this_00 | (register, 0x4098, 8) | ? | — | 161 | 512 | 351 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 196 | 202 | 6 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 75 | 111 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndFlee * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vFleePos | (register, 0x4008, 8) | 0x7044d8 | PTRSUB@0x7044e0 |
| this_00 | (register, 0x4098, 8) | 0x7044e4 | COPY@0x7044e4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 62

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704394 | — |
| block_1 | BlockNode | B1 | 0x70443c | — |
| block_2 | BlockNode | B2 | 0x7044bc | — |
| block_3 | BlockNode | B3 | 0x704450 | — |
| block_4 | BlockNode | B4 | 0x70447c | — |
| block_5 | BlockNode | B5 | 0x7044d8 | — |
| block_6 | BlockNode | B6 | 0x7043b4 | — |
| block_7 | BlockNode | B7 | 0x704484 | — |
| block_8 | BlockNode | B8 | 0x7043bc | — |
| block_9 | BlockNode | B9 | 0x7044b4 | — |
| block_10 | BlockNode | B10 | 0x7043c4 | — |
| block_11 | BlockNode | B11 | 0x704430 | — |
| block_12 | BlockNode | B12 | 0x7044e4 | — |
| stmt_0 | StmtNode | assignment | 0x7043a8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38e, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7043b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x70443c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7043b4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7043b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x704484, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7043bc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7043c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x7044b4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7043c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7043cc | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7043cc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7043d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000295, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7043d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7043d0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000295, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7043d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000299, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7043d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7043d4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000299, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7043d8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7043d8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7043e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7043e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7043fc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7043fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7043fc | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7043fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7043fc | 23 |
| expr_47 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7043fc | 24 |
| expr_49 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000055, 8) | — | — |
| stmt_50 | StmtNode | store | 0x704404 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x704404 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x704404 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x704404 | 28 |
| expr_57 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_58 | StmtNode | store | 0x70440c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x70440c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x70440c | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70440c | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70440c | 33 |
| expr_67 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70440c | 34 |
| expr_69 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70440c | 35 |
| expr_71 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70440c | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x704410 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x704410 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x704410 | 39 |
| expr_79 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x704410 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x704410 | 41 |
| expr_83 | ExprNode | (unique, 0x100002b5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | store | 0x704414 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x704414 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x704414 | 44 |
| expr_89 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x704414 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000195, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x704414 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x704414 | 47 |
| expr_95 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x704414 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002c5, 8) | — | — |
| stmt_98 | StmtNode | store | 0x704418 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x704418 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x704418 | 51 |
| expr_103 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x704418 | 52 |
| expr_105 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | store | 0x704418 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 3) | — | — |
| stmt_108 | StmtNode | store | 0x704418 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x704418 | 55 |
| expr_111 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000235, 8) | — | — |
| stmt_112 | StmtNode | store | 0x70441c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x70441c | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70441c | 58 |
| expr_117 | ExprNode | (unique, 0x100002d5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | store | 0x704420 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0xf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x704420 | 60 |
| expr_121 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x704420 | 61 |
| expr_123 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x704420 | 62 |
| expr_125 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x704420 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x40800000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x704424 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x704424 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x704424 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x704428 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x704428 | 68 |
| expr_137 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x704428 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70442c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x70442c | 71 |
| expr_143 | ExprNode | None (ram, 0x7044e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x704434 | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002dd, 8), (unique, 0x100002e5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x704434 | 73 |
| expr_147 | ExprNode | (unique, 0x100002dd, 8) (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x704434 | 74 |
| expr_149 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x704438 | 75 |
| expr_151 | ExprNode | None (ram, 0x7044e4, 1) | — | — |
| stmt_152 | StmtNode | load | 0x70443c | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70443c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_156 | StmtNode | call | 0x704444 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70444c | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x70444c | 80 |
| expr_161 | ExprNode | None (ram, 0x7044bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | load | 0x704450 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x704450 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x704464 | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x704464 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x704464 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x704464 | 86 |
| expr_173 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x704464 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x704468 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x704468 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x704468 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x704468 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x704474 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x704478 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x70447c | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x70447c | 95 |
| expr_191 | ExprNode | (unique, 0x10000265, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70447c | 96 |
| expr_193 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70447c | 97 |
| expr_195 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | call | 0x704488 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x704494 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | call | 0x7044ac | 100 |
| expr_201 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x1000028d, 8), (const, 0x6, 4), (unique, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x7044ac | 101 |
| expr_203 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x7044b0 | 102 |
| expr_205 | ExprNode | None (ram, 0x7044e4, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7044b4 | 103 |
| expr_207 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7044b8 | 104 |
| expr_209 | ExprNode | None (ram, 0x7044e4, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7044cc | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7044d4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000275, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7044d4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7044d8 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (unique, 0x1000025d, 8), (unique, 0x10000265, 8), (uniq... | — | — |
| stmt_218 | StmtNode | call | 0x7044e0 | 109 |
| expr_219 | ExprNode | None (ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x10000285, 8), (con... | — | — |
| stmt_220 | StmtNode | assignment | 0x7044e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000285, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7044e4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7044e4 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_226 | StmtNode | return | 0x7044f8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ed, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7044f8 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7043a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38e, 4) | inferred |
| 1 | 0x7043b0 | if ((register, 0x108, 1)) goto (ram, 0x70443c, 1) |  | (ram, 0x70443c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7043b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 3 | 0x7043b8 | if ((register, 0x108, 1)) goto (ram, 0x704484, 1) |  | (ram, 0x704484, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7043bc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 5 | 0x7043c0 | if ((register, 0x108, 1)) goto (ram, 0x7044b4, 1) |  | (ram, 0x7044b4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7043c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 7 | 0x7043cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7043cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7043d0 | (unique, 0x10000295, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000295, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7043d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7043d0 | (unique, 0x48f00, 4) = cast((unique, 0x10000295, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000295, 4) | inferred |
| 12 | 0x7043d4 | (unique, 0x10000299, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000299, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7043d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7043d4 | (unique, 0x48f00, 4) = cast((unique, 0x10000299, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000299, 4) | inferred |
| 15 | 0x7043d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7043d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x7043e0 | (ram, 0x329ba0, 8)((unique, 0x1000029d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000029d, 8) | inferred |
| 18 | 0x7043e0 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7043fc | *((unique, 0x100001d5, 8)) = (unique, 0x100002a5, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002a5, 8) | exact |
| 20 | 0x7043fc | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 21 | 0x7043fc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7043fc | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7043fc | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7043fc | (unique, 0x100002a5, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000055, 8) | inferred |
| 25 | 0x704404 | *((unique, 0x100002ad, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (register, 0x40a8, 8) | exact |
| 26 | 0x704404 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x704404 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x704404 | (unique, 0x100002ad, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000008d, 8) | inferred |
| 29 | 0x70440c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x70440c | *((unique, 0x1000016d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x70440c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x70440c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x70440c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70440c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70440c | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70440c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 37 | 0x704410 | *((unique, 0x100002b5, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x4a100, 1) | exact |
| 38 | 0x704410 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 39 | 0x704410 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 40 | 0x704410 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 41 | 0x704410 | (unique, 0x100002b5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002b5, 8) | (unique, 0xbc00, 8) | inferred |
| 42 | 0x704414 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 43 | 0x704414 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 44 | 0x704414 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x704414 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x4, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000195, 8), (const, 0x4, 8) | inferred |
| 46 | 0x704414 | (unique, 0x100002c5, 8) = (unique, 0x100002bd, 8) + (const, 0x1, 8) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x1, 8) | exact |
| 47 | 0x704414 | (unique, 0x100002bd, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001ed, 8) | inferred |
| 48 | 0x704414 | (unique, 0xcb00, 8) = cast((unique, 0x100002c5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002c5, 8) | inferred |
| 49 | 0x704418 | *((unique, 0x1000022d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 1) | exact |
| 50 | 0x704418 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x704418 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 52 | 0x704418 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 53 | 0x704418 | *((unique, 0x100002cd, 8)) = (const, 0x0, 3) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 3) | exact |
| 54 | 0x704418 | *((unique, 0x1000023d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 4) | exact |
| 55 | 0x704418 | (unique, 0x100002cd, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000235, 8) | inferred |
| 56 | 0x70441c | *((unique, 0x100002d5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 2) | exact |
| 57 | 0x70441c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x70441c | (unique, 0x100002d5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d5, 8) | (unique, 0xbe00, 8) | inferred |
| 59 | 0x704420 | *((unique, 0x10000245, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0xf, 4) | exact |
| 60 | 0x704420 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 61 | 0x704420 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 62 | 0x704420 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x704420 | *((unique, 0x10000255, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x40800000, 4) | exact |
| 64 | 0x704424 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 65 | 0x704424 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 66 | 0x704424 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 67 | 0x704428 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x704428 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 69 | 0x704428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 70 | 0x70442c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70442c | if ((unique, 0x31600, 1)) goto (ram, 0x7044e4, 1) |  | (ram, 0x7044e4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x704434 | (ram, 0x325aa0, 8)((unique, 0x100002dd, 8), (unique, 0x100002e5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002dd, 8), (unique, 0x100002e5, 8) | inferred |
| 73 | 0x704434 | (unique, 0x100002dd, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002dd, 8) | (register, 0x40a8, 8) | inferred |
| 74 | 0x704434 | (unique, 0x100002e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e5, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x704438 | branch((ram, 0x7044e4, 1)) |  | (ram, 0x7044e4, 1) | inferred |
| 76 | 0x70443c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x70443c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 78 | 0x704444 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 79 | 0x70444c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x70444c | if ((unique, 0x31500, 1)) goto (ram, 0x7044bc, 1) |  | (ram, 0x7044bc, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x704450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x704450 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x704464 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x704464 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x704464 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 86 | 0x704464 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 87 | 0x704464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x18, 8) | inferred |
| 88 | 0x704468 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x704468 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 90 | 0x704468 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x704468 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 92 | 0x704474 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 93 | 0x704478 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70447c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x70447c | (unique, 0x10000265, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000265, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x70447c | (unique, 0x1000026d, 8) = copy((unique, 0x1000027d, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000027d, 8) | inferred |
| 97 | 0x70447c | (unique, 0x1000027d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027d, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x704488 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 99 | 0x704494 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 100 | 0x7044ac | (ram, 0x324dc0, 8)((unique, 0x1000028d, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x1000028d, 8), (const, 0x6, 4), (uniq... | inferred |
| 101 | 0x7044ac | (unique, 0x1000028d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x7044b0 | branch((ram, 0x7044e4, 1)) |  | (ram, 0x7044e4, 1) | inferred |
| 103 | 0x7044b4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x7044b8 | branch((ram, 0x7044e4, 1)) |  | (ram, 0x7044e4, 1) | inferred |
| 105 | 0x7044cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 106 | 0x7044d4 | (unique, 0x1000025d, 8) = copy((unique, 0x10000275, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000275, 8) | inferred |
| 107 | 0x7044d4 | (unique, 0x10000275, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x7044d8 | (register, 0x4008, 8) = phi((unique, 0x1000025d, 8), (unique, 0x10000265, 8), (unique, 0x1000026d, 8)) | (register, 0x4008, 8) | (unique, 0x1000025d, 8), (unique, 0x10000265, 8), (unique, 0x100002... | inferred |
| 109 | 0x7044e0 | (ram, 0x32bcf0, 8)((register, 0x4000, 8), (unique, 0x10000285, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4)) |  | (ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x10000285, 8),... | inferred |
| 110 | 0x7044e0 | (unique, 0x10000285, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000285, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 111 | 0x7044e4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x7044e4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 113 | 0x7044f8 | return (unique, 0x100002ed, 8) |  | (const, 0x0, 8), (unique, 0x100002ed, 8) | inferred |
| 114 | 0x7044f8 | (unique, 0x100002ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x704394\n0x7043b0"]
    BB1["Block 1\n0x70443c\n0x70444c"]
    BB2["Block 2\n0x7044bc\n0x7044d4"]
    BB3["Block 3\n0x704450\n0x70447c"]
    BB4["Block 4\n0x70447c\n0x70447c"]
    BB5["Block 5\n0x7044d8\n0x7044e0"]
    BB6["Block 6\n0x7043b4\n0x7043b8"]
    BB7["Block 7\n0x704484\n0x7044b0"]
    BB8["Block 8\n0x7043bc\n0x7043c0"]
    BB9["Block 9\n0x7044b4\n0x7044b8"]
    BB10["Block 10\n0x7043c4\n0x70442c"]
    BB11["Block 11\n0x704430\n0x704438"]
    BB12["Block 12\n0x7044e4\n0x7044f8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704394 | 0x7043b0 | 0 | 2 |
| 1 | 0x70443c | 0x70444c | 1 | 2 |
| 2 | 0x7044bc | 0x7044d4 | 1 | 1 |
| 3 | 0x704450 | 0x70447c | 1 | 2 |
| 4 | 0x70447c | 0x70447c | 1 | 1 |
| 5 | 0x7044d8 | 0x7044e0 | 3 | 1 |
| 6 | 0x7043b4 | 0x7043b8 | 1 | 2 |
| 7 | 0x704484 | 0x7044b0 | 1 | 1 |
| 8 | 0x7043bc | 0x7043c0 | 1 | 2 |
| 9 | 0x7044b4 | 0x7044b8 | 1 | 1 |
| 10 | 0x7043c4 | 0x70442c | 1 | 2 |
| 11 | 0x704430 | 0x704438 | 1 | 1 |
| 12 | 0x7044e4 | 0x7044f8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x704394\n0x7043b3"]
    BB1["Block 1\n0x7043b4\n0x7043bb"]
    BB2["Block 2\n0x7043bc\n0x7043c3"]
    BB3["Block 3\n0x7043c4\n0x70442f"]
    BB4["Block 4\n0x704430\n0x70443b"]
    BB5["Block 5\n0x70443c\n0x70444f"]
    BB6["Block 6\n0x704450\n0x704483"]
    BB7["Block 7\n0x704484\n0x7044b3"]
    BB8["Block 8\n0x7044b4\n0x7044bb"]
    BB9["Block 9\n0x7044bc\n0x7044d7"]
    BB10["Block 10\n0x7044d8\n0x7044e3"]
    BB11["Block 11\n0x7044e4\n0x7044fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704394 | 0x7043b3 | 8 |
| 1 | 0x7043b4 | 0x7043bb | 2 |
| 2 | 0x7043bc | 0x7043c3 | 2 |
| 3 | 0x7043c4 | 0x70442f | 27 |
| 4 | 0x704430 | 0x70443b | 3 |
| 5 | 0x70443c | 0x70444f | 5 |
| 6 | 0x704450 | 0x704483 | 13 |
| 7 | 0x704484 | 0x7044b3 | 12 |
| 8 | 0x7044b4 | 0x7044bb | 2 |
| 9 | 0x7044bc | 0x7044d7 | 7 |
| 10 | 0x7044d8 | 0x7044e3 | 3 |
| 11 | 0x7044e4 | 0x7044fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndFlee * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x100002d5, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32bcf0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ed |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    CTaskComplexSmartFleePoint_callee["CTaskComplexSmartFleePoint"]
    CreateSubTask -->|"call"| CTaskComplexSmartFleePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x7044fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7043c8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7043e0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704434` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x704444` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x704488` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x7044ac` | No | Yes | CTaskSimpleGoToPoint |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x32bcf0` | `0x7044e0` | No | Yes | CTaskComplexSmartFleePoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8808f8` | — | — | INDIRECTION | No | Yes |
| `0x8f1e00` | — | — | DATA | No | Yes |
| `0x704514` | CTaskComplexLeaveCarAndFlee::CreateFirstSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
