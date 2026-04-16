# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cf88` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x70cf88` .. `0x70d133` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:340
DWARF DIE: f1c0f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70cf88
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse @ 0x71056c | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: int * | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:340
   DWARF DIE: f1c0f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToCarDoorAndStandStill * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToCarDoorAndStandStill::CreateSubTask
          (CTaskComplexGoToCarDoorAndStandStill *this,int iSubTaskType,CPed *pPed)

{
  undefined1 *puVar1;
  RwReal RVar2;
  int *ppAddress;
  CTaskComplexFollowPointRoute *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexFollowPointRoute *)0x0;
  if (iSubTaskType < 0x33c) {
    if (iSubTaskType == 0xca) {
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_iMode = 0;
      *(int *)&(this_00->super_CTaskComplex).m_pSubTask = 0;
      *(RwReal *)((long)&(this_00->super_CTaskComplex).m_pSubTask + 4) = 0.0;
      (((CTaskSimpleGoTo *)&this_00->super_CTaskComplex)->super_CTaskSimple).super_CTask._vptr_CTask
           = (_func_int **)&PTR__CTask_0092bf60;
      this_00->m_iRouteTraversals = 1;
    }
    else if (iSubTaskType == 0xcb) {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,1,false,false,8.0);
    }
    else if (iSubTaskType == 0x32a) {
      this_00 = CTask::operator_new(0x20);
      this_01 = this->m_pTargetVehicle;
      RVar2 = (RwReal)this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      (((CTaskSimpleGoTo *)&this_00->super_CTaskComplex)->super_CTaskSimple).super_CTask._vptr_CTask
           = (_func_int **)&PTR__CTaskSimpleCarWaitForDoorNotToBeInUse_00937040;
      ppAddress = &((CTaskSimpleGoTo *)&this_00->super_CTaskComplex)->m_iMoveState;
      *(CVehicle **)ppAddress = this_01;
      this_00->m_iMode = (int)RVar2;
      this_00->m_iRouteTraversals = 0;
      if (this_01 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
      }
    }
  }
  else if (iSubTaskType == 0x33c) {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 8;
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
              ((CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *)this_00,this->m_pTargetVehicle,
               this->m_iTargetDoor,&this->m_vTarget,this->m_iMoveState);
  }
  else if (iSubTaskType == 0x389) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
              (this_00,this->m_iMoveState,this->m_RouteToDoor,0,0.5,5.0,false,false,false);
  }
  else if (iSubTaskType == 900) {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 8;
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
              ((CTaskSimpleGoToPoint *)this_00,this->m_iMoveState,&this->m_vTarget,
               this->m_fTargetRadius,true,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cfa0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x70cfa4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x33c, 4)` | Signed integer less-than (<) |
| 2 | `0x70cfa4` | **CBRANCH** | `` | `(ram, 0x70d004, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x70cfa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 4 | `0x70cfac` | **CBRANCH** | `` | `(ram, 0x70d054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x70cfb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 6 | `0x70cfb4` | **CBRANCH** | `` | `(ram, 0x70d088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x70cfb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x32a, 4)` | Integer equality comparison (==) |
| 8 | `0x70cfbc` | **CBRANCH** | `` | `(ram, 0x70d120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x70cfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 10 | `0x70cfc8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x70cfc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70cfcc` | **LOAD** | `(unique, 0x1000025c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x70cfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70cfcc` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| 15 | `0x70cfd4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000260, 8)` | Direct function call |
| 16 | `0x70cfd4` | **CAST** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x70cfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x10000270, 8)` | Store value to memory address |
| 18 | `0x70cfe8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x937040, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70cfe8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70cfe8` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70cfe8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70cfe8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70cfe8` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 24 | `0x70cfe8` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 25 | `0x70cfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 26 | `0x70cfec` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70cfec` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70cfec` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 29 | `0x70cfec` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x70cff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000288, 4)` | Store value to memory address |
| 31 | `0x70cff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x70cff0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70cff0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70cff0` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x70cff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x70cff4` | **CBRANCH** | `` | `(ram, 0x70d120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x70cffc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000028c, 8), (unique, 0x10000294, 8)` | Direct function call |
| 38 | `0x70cffc` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x70cffc` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x70d000` | **BRANCH** | `` | `(ram, 0x70d120, 1)` | Unconditional jump to target address |
| 41 | `0x70d004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x33c, 4)` | Integer equality comparison (==) |
| 42 | `0x70d008` | **CBRANCH** | `` | `(ram, 0x70d0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x70d00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 44 | `0x70d010` | **CBRANCH** | `` | `(ram, 0x70d0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x70d014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 46 | `0x70d018` | **CBRANCH** | `` | `(ram, 0x70d120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x70d01c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70d01c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70d020` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 50 | `0x70d020` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x70d028` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Bitwise OR |
| 52 | `0x70d02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 53 | `0x70d02c` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x70d030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 55 | `0x70d034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x70d034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70d038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x70d038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70d03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70d04c` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x10000214, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 61 | `0x70d04c` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x70d050` | **BRANCH** | `` | `(ram, 0x70d120, 1)` | Unconditional jump to target address |
| 63 | `0x70d058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 64 | `0x70d060` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000021c, 8)` | Direct function call |
| 65 | `0x70d060` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x70d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 2)` | Store value to memory address |
| 67 | `0x70d070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70d070` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 69 | `0x70d074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x70d074` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70d074` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70d074` | **COPY** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000022c, 8)` | Direct copy/assignment of a value |
| 73 | `0x70d074` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x70d074` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70d074` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x70d074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x70d074` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 78 | `0x70d074` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 79 | `0x70d074` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 80 | `0x70d07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x1000024c, 8)` | Store value to memory address |
| 81 | `0x70d07c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x70d07c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x70d07c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x70d07c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x70d07c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70d07c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 87 | `0x70d07c` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 88 | `0x70d080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 89 | `0x70d080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70d084` | **BRANCH** | `` | `(ram, 0x70d120, 1)` | Unconditional jump to target address |
| 91 | `0x70d08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 92 | `0x70d0a4` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000254, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 93 | `0x70d0a4` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x70d0a8` | **BRANCH** | `` | `(ram, 0x70d120, 1)` | Unconditional jump to target address |
| 95 | `0x70d0ac` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x70d0ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70d0b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 98 | `0x70d0b0` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x70d0b8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Bitwise OR |
| 100 | `0x70d0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 101 | `0x70d0bc` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x70d0c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 103 | `0x70d0c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x70d0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x70d0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x70d0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70d0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x70d0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x70d0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x70d0d8` | **CALL** | `` | `(ram, 0x71056c, 8), (unique, 0x100001fc, 8), (register, 0x4008, 8), (...` | Direct function call |
| 111 | `0x70d0d8` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x70d0dc` | **BRANCH** | `` | `(ram, 0x70d120, 1)` | Unconditional jump to target address |
| 113 | `0x70d0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 114 | `0x70d0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x70d0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x70d0f4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x70d0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x70d11c` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 119 | `0x70d120` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 120 | `0x70d120` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x70d130` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000029c, 8)` | Return from current function |
| 122 | `0x70d130` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 902 | 912 | 10 |
| this_01 | (register, 0x40a8, 8) | ? | — | 76 | 958 | 882 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 952 | 878 |
| this_00 | (register, 0x4000, 8) | ? | — | 132 | 950 | 818 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 943 | 794 |
| this_00 | (register, 0x4000, 8) | ? | — | 226 | 942 | 716 |
| this_00 | (register, 0x4000, 8) | ? | — | 252 | 655 | 403 |
| this_00 | (register, 0x4000, 8) | ? | — | 301 | 939 | 638 |
| this_00 | (register, 0x4098, 8) | ? | — | 112 | 655 | 543 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 655 | 622 |
| ppAddress | (register, 0x4008, 8) | ? | — | 921 | 959 | 38 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 951 | 957 | 6 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 925 | 938 | 13 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 922 | 941 | 19 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 36 | 203 | 167 |
| this | (register, 0x4000, 8) | ? | — | 895 | 919 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x70d120 | COPY@0x70d120 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 68

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70cf88 | — |
| block_1 | BlockNode | B1 | 0x70d004 | — |
| block_2 | BlockNode | B2 | 0x70d0ac | — |
| block_3 | BlockNode | B3 | 0x70d00c | — |
| block_4 | BlockNode | B4 | 0x70d0e0 | — |
| block_5 | BlockNode | B5 | 0x70d014 | — |
| block_6 | BlockNode | B6 | 0x70d01c | — |
| block_7 | BlockNode | B7 | 0x70cfa8 | — |
| block_8 | BlockNode | B8 | 0x70d054 | — |
| block_9 | BlockNode | B9 | 0x70cfb0 | — |
| block_10 | BlockNode | B10 | 0x70d088 | — |
| block_11 | BlockNode | B11 | 0x70cfb8 | — |
| block_12 | BlockNode | B12 | 0x70cfc0 | — |
| block_13 | BlockNode | B13 | 0x70cff8 | — |
| block_14 | BlockNode | B14 | 0x70d120 | — |
| stmt_0 | StmtNode | assignment | 0x70cfa0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70cfa4 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x33c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x70cfa4 | 2 |
| expr_5 | ExprNode | None (ram, 0x70d004, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x70cfa8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x70cfac | 4 |
| expr_9 | ExprNode | None (ram, 0x70d054, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70cfb0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x70cfb4 | 6 |
| expr_13 | ExprNode | None (ram, 0x70d088, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x70cfb8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x32a, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x70cfbc | 8 |
| expr_17 | ExprNode | None (ram, 0x70d120, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x70cfc4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x70cfc8 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70cfc8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x70cfcc | 12 |
| expr_25 | ExprNode | (unique, 0x1000025c, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70cfcc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70cfcc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000025c, 4) | — | — |
| stmt_30 | StmtNode | call | 0x70cfd4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000260, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70cfd4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x70cfe8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x10000270, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70cfe8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x937040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70cfe8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70cfe8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70cfe8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70cfe8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70cfe8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000268, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70cfe8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000270, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x70cfec | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70cfec | 26 |
| expr_53 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70cfec | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70cfec | 28 |
| expr_57 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000278, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70cfec | 29 |
| expr_59 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | store | 0x70cff0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000288, 4) | — | — |
| stmt_62 | StmtNode | store | 0x70cff0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70cff0 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70cff0 | 33 |
| expr_67 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70cff0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000288, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x70cff4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x70cff4 | 36 |
| expr_73 | ExprNode | None (ram, 0x70d120, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x70cffc | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70cffc | 38 |
| expr_77 | ExprNode | (unique, 0x1000028c, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70cffc | 39 |
| expr_79 | ExprNode | (unique, 0x10000294, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x70d000 | 40 |
| expr_81 | ExprNode | None (ram, 0x70d120, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70d004 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x33c, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x70d008 | 42 |
| expr_85 | ExprNode | None (ram, 0x70d0ac, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x70d00c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x389, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x70d010 | 44 |
| expr_89 | ExprNode | None (ram, 0x70d0e0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x70d014 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x70d018 | 46 |
| expr_93 | ExprNode | None (ram, 0x70d120, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x70d01c | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70d01c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x70d020 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70d020 | 50 |
| expr_101 | ExprNode | (unique, 0x10000204, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70d028 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x70d02c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70d02c | 53 |
| expr_107 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | call | 0x70d030 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | load | 0x70d034 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70d034 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | load | 0x70d038 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70d038 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70d03c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_120 | StmtNode | call | 0x70d04c | 60 |
| expr_121 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x10000214, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_122 | StmtNode | assignment | 0x70d04c | 61 |
| expr_123 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x70d050 | 62 |
| expr_125 | ExprNode | None (ram, 0x70d120, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70d058 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | call | 0x70d060 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70d060 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x70d070 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x70d070 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70d070 | 68 |
| expr_137 | ExprNode | (unique, 0x10000224, 8) (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | store | 0x70d074 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x70d074 | 70 |
| expr_141 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70d074 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70d074 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70d074 | 73 |
| expr_147 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70d074 | 74 |
| expr_149 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70d074 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x70d074 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x70d074 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70d074 | 78 |
| expr_157 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70d074 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_160 | StmtNode | store | 0x70d07c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70d07c | 81 |
| expr_163 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70d07c | 82 |
| expr_165 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70d07c | 83 |
| expr_167 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70d07c | 84 |
| expr_169 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70d07c | 85 |
| expr_171 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70d07c | 86 |
| expr_173 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000244, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70d07c | 87 |
| expr_175 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_176 | StmtNode | store | 0x70d080 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x70d080 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x70d084 | 90 |
| expr_181 | ExprNode | None (ram, 0x70d120, 1) | — | — |
| stmt_182 | StmtNode | call | 0x70d08c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | call | 0x70d0a4 | 92 |
| expr_185 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000254, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x70d0a4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x70d0a8 | 94 |
| expr_189 | ExprNode | None (ram, 0x70d120, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x70d0ac | 95 |
| expr_191 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70d0ac | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x70d0b0 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70d0b0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70d0b8 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x70d0bc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70d0bc | 101 |
| expr_203 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | call | 0x70d0c0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | load | 0x70d0c4 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70d0c4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | load | 0x70d0c8 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70d0c8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_214 | StmtNode | load | 0x70d0cc | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70d0cc | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70d0d0 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_220 | StmtNode | call | 0x70d0d8 | 110 |
| expr_221 | ExprNode | None (ram, 0x71056c, 8), (unique, 0x100001fc, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_222 | StmtNode | assignment | 0x70d0d8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x70d0dc | 112 |
| expr_225 | ExprNode | None (ram, 0x70d120, 1) | — | — |
| stmt_226 | StmtNode | call | 0x70d0e4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_228 | StmtNode | load | 0x70d0f0 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x70d0f0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | load | 0x70d0f4 | 116 |
| expr_233 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x70d0f4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_236 | StmtNode | call | 0x70d11c | 118 |
| expr_237 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_238 | StmtNode | assignment | 0x70d120 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70d120 | 120 |
| expr_241 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_242 | StmtNode | return | 0x70d130 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70d130 | 122 |
| expr_245 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70cfa0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x70cfa4 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x33c, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x33c, 4) | inferred |
| 2 | 0x70cfa4 | if ((unique, 0x2800, 1)) goto (ram, 0x70d004, 1) |  | (ram, 0x70d004, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x70cfa8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 4 | 0x70cfac | if ((register, 0x108, 1)) goto (ram, 0x70d054, 1) |  | (ram, 0x70d054, 1), (register, 0x108, 1) | inferred |
| 5 | 0x70cfb0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 6 | 0x70cfb4 | if ((register, 0x108, 1)) goto (ram, 0x70d088, 1) |  | (ram, 0x70d088, 1), (register, 0x108, 1) | inferred |
| 7 | 0x70cfb8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x32a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x32a, 4) | inferred |
| 8 | 0x70cfbc | if ((register, 0x108, 1)) goto (ram, 0x70d120, 1) |  | (ram, 0x70d120, 1), (register, 0x108, 1) | inferred |
| 9 | 0x70cfc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70cfc8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x70cfc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x70cfcc | (unique, 0x1000025c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025c, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x70cfcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 14 | 0x70cfcc | (unique, 0x48f00, 4) = cast((unique, 0x1000025c, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000025c, 4) | inferred |
| 15 | 0x70cfd4 | (ram, 0x32b7f0, 8)((unique, 0x10000260, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000260, 8) | inferred |
| 16 | 0x70cfd4 | (unique, 0x10000260, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x70cfe8 | *((unique, 0x100001ac, 8)) = (unique, 0x10000270, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x10000270, 8) | exact |
| 18 | 0x70cfe8 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x937040, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x937040, 8) | inferred |
| 19 | 0x70cfe8 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70cfe8 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70cfe8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70cfe8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70cfe8 | (unique, 0x100000b4, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000268, 8) | inferred |
| 24 | 0x70cfe8 | (unique, 0x10000270, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000270, 8) | (unique, 0x1000009c, 8) | inferred |
| 25 | 0x70cfec | *((unique, 0x10000280, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (register, 0x40a8, 8) | exact |
| 26 | 0x70cfec | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70cfec | (register, 0x4008, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 28 | 0x70cfec | (unique, 0x100000bc, 8) = cast((unique, 0x10000278, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000278, 8) | inferred |
| 29 | 0x70cfec | (unique, 0x10000280, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x70cff0 | *((unique, 0xef00, 8)) = (unique, 0x10000288, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000288, 4) | exact |
| 31 | 0x70cff0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 32 | 0x70cff0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70cff0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x70cff0 | (unique, 0x10000288, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000288, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x70cff4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70cff4 | if ((unique, 0x31600, 1)) goto (ram, 0x70d120, 1) |  | (ram, 0x70d120, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x70cffc | (ram, 0x325aa0, 8)((unique, 0x1000028c, 8), (unique, 0x10000294, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | inferred |
| 38 | 0x70cffc | (unique, 0x1000028c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000028c, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x70cffc | (unique, 0x10000294, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000294, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x70d000 | branch((ram, 0x70d120, 1)) |  | (ram, 0x70d120, 1) | inferred |
| 41 | 0x70d004 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x33c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x33c, 4) | inferred |
| 42 | 0x70d008 | if ((register, 0x108, 1)) goto (ram, 0x70d0ac, 1) |  | (ram, 0x70d0ac, 1), (register, 0x108, 1) | inferred |
| 43 | 0x70d00c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x389, 4) | inferred |
| 44 | 0x70d010 | if ((register, 0x108, 1)) goto (ram, 0x70d0e0, 1) |  | (ram, 0x70d0e0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x70d014 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 46 | 0x70d018 | if ((register, 0x108, 1)) goto (ram, 0x70d120, 1) |  | (ram, 0x70d120, 1), (register, 0x108, 1) | inferred |
| 47 | 0x70d01c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x100000dc, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 48 | 0x70d01c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 49 | 0x70d020 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 50 | 0x70d020 | (unique, 0x10000204, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000204, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x70d028 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 52 | 0x70d02c | *((unique, 0x1000020c, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (register, 0x4048, 8) | exact |
| 53 | 0x70d02c | (unique, 0x1000020c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020c, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x70d030 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 55 | 0x70d034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x70d034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x70d038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x70d038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x70d03c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 60 | 0x70d04c | (ram, 0x324dc0, 8)((unique, 0x10000214, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x10000214, 8), (unique, 0x48f00, 4), ... | inferred |
| 61 | 0x70d04c | (unique, 0x10000214, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x70d050 | branch((ram, 0x70d120, 1)) |  | (ram, 0x70d120, 1) | inferred |
| 63 | 0x70d058 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 64 | 0x70d060 | (ram, 0x32b7f0, 8)((unique, 0x1000021c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000021c, 8) | inferred |
| 65 | 0x70d060 | (unique, 0x1000021c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x70d070 | *((unique, 0x10000224, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 2) | exact |
| 67 | 0x70d070 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 68 | 0x70d070 | (unique, 0x10000224, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000224, 8) | (unique, 0xbe00, 8) | inferred |
| 69 | 0x70d074 | *((unique, 0x100001cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 4) | exact |
| 70 | 0x70d074 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70d074 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x10, 8) | inferred |
| 72 | 0x70d074 | (unique, 0x100001cc, 8) = copy((unique, 0x1000022c, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000022c, 8) | inferred |
| 73 | 0x70d074 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x70d074 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x10, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x10, 8) | inferred |
| 75 | 0x70d074 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0x4, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | exact |
| 76 | 0x70d074 | *((unique, 0x100001e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 4) | exact |
| 77 | 0x70d074 | (unique, 0x1000022c, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001c4, 8) | inferred |
| 78 | 0x70d074 | (unique, 0x10000234, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001dc, 8) | inferred |
| 79 | 0x70d074 | (unique, 0x100001e4, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000023c, 8) | inferred |
| 80 | 0x70d07c | *((unique, 0x100001b4, 8)) = (unique, 0x1000024c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x1000024c, 8) | exact |
| 81 | 0x70d07c | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 82 | 0x70d07c | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x70d07c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x70d07c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 85 | 0x70d07c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70d07c | (unique, 0x1000011c, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000244, 8) | inferred |
| 87 | 0x70d07c | (unique, 0x1000024c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000094, 8) | inferred |
| 88 | 0x70d080 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 89 | 0x70d080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x70d084 | branch((ram, 0x70d120, 1)) |  | (ram, 0x70d120, 1) | inferred |
| 91 | 0x70d08c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 92 | 0x70d0a4 | (ram, 0x322130, 8)((unique, 0x10000254, 8), (const, 0x1, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000254, 8), (const, 0x1, 4), (cons... | inferred |
| 93 | 0x70d0a4 | (unique, 0x10000254, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x70d0a8 | branch((ram, 0x70d120, 1)) |  | (ram, 0x70d120, 1) | inferred |
| 95 | 0x70d0ac | (unique, 0x1000012c, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x1000012c, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 96 | 0x70d0ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 97 | 0x70d0b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 98 | 0x70d0b0 | (unique, 0x100001ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ec, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x70d0b8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 100 | 0x70d0bc | *((unique, 0x100001f4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4048, 8) | exact |
| 101 | 0x70d0bc | (unique, 0x100001f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f4, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x70d0c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 103 | 0x70d0c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x70d0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x70d0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x70d0c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 107 | 0x70d0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x70d0cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x70d0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 110 | 0x70d0d8 | (ram, 0x71056c, 8)((unique, 0x100001fc, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x71056c, 8), (unique, 0x100001fc, 8), (register, 0x4008, 8),... | inferred |
| 111 | 0x70d0d8 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x70d0dc | branch((ram, 0x70d120, 1)) |  | (ram, 0x70d120, 1) | inferred |
| 113 | 0x70d0e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 114 | 0x70d0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x70d0f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 116 | 0x70d0f4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x70d0f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 118 | 0x70d11c | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x40a00000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 119 | 0x70d120 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 120 | 0x70d120 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 121 | 0x70d130 | return (unique, 0x1000029c, 8) |  | (const, 0x0, 8), (unique, 0x1000029c, 8) | inferred |
| 122 | 0x70d130 | (unique, 0x1000029c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x70cf88\n0x70cfa4"]
    BB1["Block 1\n0x70d004\n0x70d008"]
    BB2["Block 2\n0x70d0ac\n0x70d0dc"]
    BB3["Block 3\n0x70d00c\n0x70d010"]
    BB4["Block 4\n0x70d0e0\n0x70d11c"]
    BB5["Block 5\n0x70d014\n0x70d018"]
    BB6["Block 6\n0x70d01c\n0x70d050"]
    BB7["Block 7\n0x70cfa8\n0x70cfac"]
    BB8["Block 8\n0x70d054\n0x70d084"]
    BB9["Block 9\n0x70cfb0\n0x70cfb4"]
    BB10["Block 10\n0x70d088\n0x70d0a8"]
    BB11["Block 11\n0x70cfb8\n0x70cfbc"]
    BB12["Block 12\n0x70cfc0\n0x70cff4"]
    BB13["Block 13\n0x70cff8\n0x70d000"]
    BB14["Block 14\n0x70d120\n0x70d130"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70cf88 | 0x70cfa4 | 0 | 2 |
| 1 | 0x70d004 | 0x70d008 | 1 | 2 |
| 2 | 0x70d0ac | 0x70d0dc | 1 | 1 |
| 3 | 0x70d00c | 0x70d010 | 1 | 2 |
| 4 | 0x70d0e0 | 0x70d11c | 1 | 1 |
| 5 | 0x70d014 | 0x70d018 | 1 | 2 |
| 6 | 0x70d01c | 0x70d050 | 1 | 1 |
| 7 | 0x70cfa8 | 0x70cfac | 1 | 2 |
| 8 | 0x70d054 | 0x70d084 | 1 | 1 |
| 9 | 0x70cfb0 | 0x70cfb4 | 1 | 2 |
| 10 | 0x70d088 | 0x70d0a8 | 1 | 1 |
| 11 | 0x70cfb8 | 0x70cfbc | 1 | 2 |
| 12 | 0x70cfc0 | 0x70cff4 | 1 | 2 |
| 13 | 0x70cff8 | 0x70d000 | 1 | 1 |
| 14 | 0x70d120 | 0x70d130 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x70cf88\n0x70cfa7"]
    BB1["Block 1\n0x70cfa8\n0x70cfaf"]
    BB2["Block 2\n0x70cfb0\n0x70cfb7"]
    BB3["Block 3\n0x70cfb8\n0x70cfbf"]
    BB4["Block 4\n0x70cfc0\n0x70cff7"]
    BB5["Block 5\n0x70cff8\n0x70d003"]
    BB6["Block 6\n0x70d004\n0x70d00b"]
    BB7["Block 7\n0x70d00c\n0x70d013"]
    BB8["Block 8\n0x70d014\n0x70d01b"]
    BB9["Block 9\n0x70d01c\n0x70d053"]
    BB10["Block 10\n0x70d054\n0x70d087"]
    BB11["Block 11\n0x70d088\n0x70d0ab"]
    BB12["Block 12\n0x70d0ac\n0x70d0df"]
    BB13["Block 13\n0x70d0e0\n0x70d11f"]
    BB14["Block 14\n0x70d120\n0x70d133"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70cf88 | 0x70cfa7 | 8 |
| 1 | 0x70cfa8 | 0x70cfaf | 2 |
| 2 | 0x70cfb0 | 0x70cfb7 | 2 |
| 3 | 0x70cfb8 | 0x70cfbf | 2 |
| 4 | 0x70cfc0 | 0x70cff7 | 14 |
| 5 | 0x70cff8 | 0x70d003 | 3 |
| 6 | 0x70d004 | 0x70d00b | 2 |
| 7 | 0x70d00c | 0x70d013 | 2 |
| 8 | 0x70d014 | 0x70d01b | 2 |
| 9 | 0x70d01c | 0x70d053 | 14 |
| 10 | 0x70d054 | 0x70d087 | 13 |
| 11 | 0x70d088 | 0x70d0ab | 9 |
| 12 | 0x70d0ac | 0x70d0df | 13 |
| 13 | 0x70d0e0 | 0x70d11f | 16 |
| 14 | 0x70d120 | 0x70d133 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x71056c, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000029c |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_callee["CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse"]
    CreateSubTask -->|"call"| CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70cfc4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70cfd4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70cffc` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x70d030` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x70d04c` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x70d058` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70d060` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x70d08c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x70d0a4` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x70d0c0` | No | Yes | operator_new |
| `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x71056c` | `0x70d0d8` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x70d0e4` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x70d11c` | No | Yes | CTaskComplexFollowPointRoute |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e68` | — | — | INDIRECTION | No | Yes |
| `0x8f3460` | — | — | DATA | No | Yes |
| `0x70dcc0` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d50c` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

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
