# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7144b4` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Class** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7144b4` .. `0x71462b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5112
DWARF DIE: f2bb69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7144b4
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Signature: CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskComplexGetUpAndStandStill @ 0x329a80 | CTaskComplexGetUpAndStandStill
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5112
   DWARF DIE: f2bb69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this,
   int iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask
          (CTaskComplexCarSlowBeDraggedOutAndStandUp *this,int iSubTaskType,CPed *pPed)

{
  UInt8 UVar1;
  CVehicle *pCVar2;
  CVehicle **ppAddress;
  int iVar3;
  CTaskComplexLeaveCar *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)0x0;
  if (iSubTaskType < 0x330) {
    if (iSubTaskType == 0xce) {
      this_00 = CTask::operator_new(0x18);
      CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill
                ((CTaskComplexGetUpAndStandStill *)this_00);
    }
    else if (iSubTaskType == 0x2c0) {
      UVar1 = this->m_pTargetVehicle->pHandling->AnimGroup;
      if (UVar1 == '\x18') {
        this_00 = CTask::operator_new(0x50);
        pCVar2 = pPed->m_pMyVehicle;
        iVar3 = 10;
      }
      else {
        if (UVar1 != '\x0f') {
          if (UVar1 != '\x10') {
            return (CTask *)0x0;
          }
          if (this->m_iTargetDoor != 8) {
            return (CTask *)0x0;
          }
        }
        this_00 = CTask::operator_new(0x50);
        pCVar2 = pPed->m_pMyVehicle;
        iVar3 = 8;
      }
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pCVar2,iVar3,0,false,true);
    }
  }
  else {
    if (iSubTaskType == 0x330) {
      this_00 = CTask::operator_new(0x28);
      pCVar2 = pPed->m_pMyVehicle;
      iVar3 = this->m_iTargetDoor;
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
      ppAddress = (CVehicle **)&(this_00->super_CTaskComplex).m_pSubTask;
      *ppAddress = pCVar2;
      *(int *)&this_00->m_pTargetVehicle = iVar3;
      *(undefined1 *)((long)&this_00->m_pTargetVehicle + 4) = 1;
      *(undefined1 *)((long)&this_00->m_iTargetDoor + 1) = 0;
      *(undefined4 *)((long)&this_00->m_pTargetVehicle + 5) = 0;
    }
    else {
      if (iSubTaskType != 0x337) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x30);
      pCVar2 = this->m_pTargetVehicle;
      iVar3 = this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskComplexCarSlowBeDraggedOut(CTaskComplexCarSlowBeDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bDraggedBySelf) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexCarSlowBeDraggedOut_009374b8;
      ppAddress = &this_00->m_pTargetVehicle;
      *ppAddress = pCVar2;
      this_00->m_iTargetDoor = iVar3;
      *(undefined1 *)&this_00->m_iDelayTime = 0;
      this_00->m_bSensibleLeaveCar = false;
      this_00->m_bForceGetOut = false;
      this_00->m_bDie = false;
      *(undefined5 *)&this_00->field_0x2b = 0;
    }
    if (pCVar2 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppAddress);
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7144d0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7144d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x330, 4)` | Signed integer less-than (<) |
| 2 | `0x7144d4` | **CBRANCH** | `` | `(ram, 0x714534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7144d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xce, 4)` | Integer equality comparison (==) |
| 4 | `0x7144dc` | **CBRANCH** | `` | `(ram, 0x714588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7144e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 6 | `0x7144e4` | **CBRANCH** | `` | `(ram, 0x714618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7144e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7144e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7144ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7144ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7144f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7144f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7144f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 14 | `0x7144f8` | **CBRANCH** | `` | `(ram, 0x7145f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7144fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer inequality comparison (!=) |
| 16 | `0x714500` | **CBRANCH** | `` | `(ram, 0x71451c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x714504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 18 | `0x71450c` | **CBRANCH** | `` | `(ram, 0x714618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x714510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x714510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x714514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 22 | `0x714518` | **CBRANCH** | `` | `(ram, 0x714618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x714520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 24 | `0x714524` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x714524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71452c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 27 | `0x714530` | **BRANCH** | `` | `(ram, 0x714604, 1)` | Unconditional jump to target address |
| 28 | `0x714534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x330, 4)` | Integer equality comparison (==) |
| 29 | `0x714538` | **CBRANCH** | `` | `(ram, 0x71459c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x71453c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x337, 4)` | Integer inequality comparison (!=) |
| 31 | `0x714540` | **CBRANCH** | `` | `(ram, 0x714618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x714548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 33 | `0x71454c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x71454c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x714550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x714550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x714558` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000022c, 8)` | Direct function call |
| 38 | `0x714558` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x71456c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000234, 8)` | Store value to memory address |
| 40 | `0x71456c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x9374b8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71456c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71456c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71456c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71456c` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 45 | `0x714570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 46 | `0x714570` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x714574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x714574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x714578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x714578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x714578` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 52 | `0x71457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x71457c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71457c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71457c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71457c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x71457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x71457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 5)` | Store value to memory address |
| 60 | `0x71457c` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 61 | `0x71458c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 62 | `0x714594` | **CALL** | `` | `(ram, 0x329a80, 8), (unique, 0x100001d4, 8)` | Direct function call |
| 63 | `0x714594` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x714598` | **BRANCH** | `` | `(ram, 0x714618, 1)` | Unconditional jump to target address |
| 65 | `0x7145a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 66 | `0x7145a4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7145a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7145a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7145a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7145b0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001dc, 8)` | Direct function call |
| 71 | `0x7145b0` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x7145c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x100001e4, 8)` | Store value to memory address |
| 73 | `0x7145c8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7145c8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7145c8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7145c8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7145c8` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 78 | `0x7145cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 79 | `0x7145cc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7145cc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000112, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7145cc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 82 | `0x7145d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x7145d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7145d0` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x7145d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 86 | `0x7145d4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7145d4` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x7145d4` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 89 | `0x7145d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 90 | `0x7145d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x7145d8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7145d8` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x7145d8` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 94 | `0x7145d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 95 | `0x7145dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x7145dc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7145dc` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x5, 8)` | Integer addition |
| 98 | `0x7145dc` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 99 | `0x7145dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 100 | `0x7145e0` | **INT_NOTEQUAL** | `(unique, 0x10000182, 1)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x7145e0` | **CBRANCH** | `` | `(ram, 0x714618, 1), (unique, 0x10000182, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7145e0` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7145e0` | **MULTIEQUAL** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7145e0` | **MULTIEQUAL** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7145e8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000024c, 8), (unique, 0x10000254, 8)` | Direct function call |
| 106 | `0x7145e8` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 107 | `0x7145e8` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 108 | `0x7145ec` | **BRANCH** | `` | `(ram, 0x714618, 1)` | Unconditional jump to target address |
| 109 | `0x7145f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 110 | `0x7145f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7145f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x714600` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 113 | `0x714604` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x714604` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x714604` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x714614` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 117 | `0x714618` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 118 | `0x714618` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x714618` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x714618` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x714618` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x714628` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025c, 8)` | Return from current function |
| 123 | `0x714628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 124 | `0x714628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x714628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 126 | `0x714628` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 721 | 735 | 14 |
| pCVar2 | (unique, 0x10000172, 8) | ? | — | 278 | 790 | 512 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 134 | 516 | 382 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 123 | 516 | 393 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 157 | 516 | 359 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 241 | 749 | 508 |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 198 | 749 | 551 |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 67 | 96 | 29 |
| pPed | (register, 0x4010, 8) | ? | — | 725 | 748 | 23 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 37 | 185 | 148 |
| this_00 | (unique, 0x10000183, 8) | ? | — | 616 | 752 | 136 |
| this_00 | (register, 0x4000, 8) | ? | — | 121 | 615 | 494 |
| this_00 | (register, 0x4000, 8) | ? | — | 155 | 615 | 460 |
| this_00 | (register, 0x4000, 8) | ? | — | 164 | 775 | 611 |
| this_00 | (register, 0x4000, 8) | ? | — | 239 | 776 | 537 |
| this_00 | (register, 0x4000, 8) | ? | — | 196 | 786 | 590 |
| this_00 | (register, 0x4098, 8) | ? | — | 135 | 616 | 481 |
| this_00 | (register, 0x4098, 8) | ? | — | 34 | 616 | 582 |
| this_00 | (register, 0x4098, 8) | ? | — | 134 | 616 | 482 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 243 | 266 | 23 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 200 | 222 | 22 |
| iVar3 | (register, 0x4010, 4) | ? | — | 134 | 648 | 514 |
| iVar3 | (register, 0x4010, 4) | ? | — | 646 | 648 | 2 |
| iVar3 | (register, 0x4010, 4) | ? | — | 647 | 648 | 1 |
| ppAddress | (unique, 0x1000017a, 8) | ? | — | 750 | 791 | 41 |
| ppAddress | (register, 0x4008, 8) | ? | — | 264 | 778 | 514 |
| ppAddress | (register, 0x4008, 8) | ? | — | 220 | 750 | 530 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | 1 |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000172, 8) | 0x7145e0 | INT_NOTEQUAL@0x7145e0, CAST@0x7145e8 |
| pCVar2 | (register, 0x4008, 8) | 0x714604 | CALL@0x714614 |
| this_00 | (unique, 0x10000183, 8) | 0x7145e0 | MULTIEQUAL@0x714618, MULTIEQUAL@0x714618 |
| this_00 | (register, 0x4098, 8) | 0x714618 | COPY@0x714618 |
| this_00 | (register, 0x4098, 8) | 0x714604 | CALL@0x714614, MULTIEQUAL@0x714618 |
| iVar3 | (register, 0x4010, 4) | 0x714604 | CALL@0x714614 |
| ppAddress | (unique, 0x1000017a, 8) | 0x7145e0 | CAST@0x7145e8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 87

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7144b4 | — |
| block_1 | BlockNode | B1 | 0x7144d8 | — |
| block_2 | BlockNode | B2 | 0x714588 | — |
| block_3 | BlockNode | B3 | 0x7144e0 | — |
| block_4 | BlockNode | B4 | 0x7144e8 | — |
| block_5 | BlockNode | B5 | 0x7145f0 | — |
| block_6 | BlockNode | B6 | 0x7144fc | — |
| block_7 | BlockNode | B7 | 0x714504 | — |
| block_8 | BlockNode | B8 | 0x714618 | — |
| block_9 | BlockNode | B9 | 0x714510 | — |
| block_10 | BlockNode | B10 | 0x714618 | — |
| block_11 | BlockNode | B11 | 0x71451c | — |
| block_12 | BlockNode | B12 | 0x714604 | — |
| block_13 | BlockNode | B13 | 0x714534 | — |
| block_14 | BlockNode | B14 | 0x71459c | — |
| block_15 | BlockNode | B15 | 0x71453c | — |
| block_16 | BlockNode | B16 | 0x714618 | — |
| block_17 | BlockNode | B17 | 0x714544 | — |
| block_18 | BlockNode | B18 | 0x7145e0 | — |
| block_19 | BlockNode | B19 | 0x7145e4 | — |
| block_20 | BlockNode | B20 | 0x714618 | — |
| stmt_0 | StmtNode | assignment | 0x7144d0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7144d4 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x330, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7144d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x714534, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7144d8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xce, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7144dc | 4 |
| expr_9 | ExprNode | None (ram, 0x714588, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7144e0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7144e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x714618, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7144e8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7144e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7144ec | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7144ec | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7144f0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7144f0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7144f4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7144f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7145f0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7144fc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x714500 | 16 |
| expr_33 | ExprNode | None (ram, 0x71451c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x714504 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x71450c | 18 |
| expr_37 | ExprNode | None (ram, 0x714618, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x714510 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x714510 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x714514 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x714518 | 22 |
| expr_45 | ExprNode | None (ram, 0x714618, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x714520 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_48 | StmtNode | load | 0x714524 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x714524 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71452c | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x714530 | 27 |
| expr_55 | ExprNode | None (ram, 0x714604, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x714534 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x330, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x714538 | 29 |
| expr_59 | ExprNode | None (ram, 0x71459c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x71453c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x337, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x714540 | 31 |
| expr_63 | ExprNode | None (ram, 0x714618, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x714548 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | load | 0x71454c | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71454c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x714550 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x714550 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | call | 0x714558 | 37 |
| expr_75 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x714558 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x71456c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000234, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71456c | 40 |
| expr_81 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x9374b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71456c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71456c | 42 |
| expr_85 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71456c | 43 |
| expr_87 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71456c | 44 |
| expr_89 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_90 | StmtNode | store | 0x714570 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x714570 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | store | 0x714574 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x714574 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | store | 0x714578 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x714578 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x714578 | 51 |
| expr_103 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x71457c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x71457c | 53 |
| expr_107 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71457c | 54 |
| expr_109 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71457c | 55 |
| expr_111 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71457c | 56 |
| expr_113 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_114 | StmtNode | store | 0x71457c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x71457c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x71457c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 5) | — | — |
| stmt_120 | StmtNode | assignment | 0x71457c | 60 |
| expr_121 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_122 | StmtNode | call | 0x71458c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | call | 0x714594 | 62 |
| expr_125 | ExprNode | None (ram, 0x329a80, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x714594 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x714598 | 64 |
| expr_129 | ExprNode | None (ram, 0x714618, 1) | — | — |
| stmt_130 | StmtNode | call | 0x7145a0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7145a4 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7145a4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7145a8 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7145a8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | call | 0x7145b0 | 70 |
| expr_141 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7145b0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7145c8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7145c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7145c8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7145c8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7145c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7145c8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000082, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7145cc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7145cc | 79 |
| expr_159 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7145cc | 80 |
| expr_161 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000112, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7145cc | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7145d0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7145d0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7145d0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f4, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | store | 0x7145d4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7145d4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7145d4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7145d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7145d4 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7145d8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7145d8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7145d8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7145d8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7145d8 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7145dc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7145dc | 96 |
| expr_193 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7145dc | 97 |
| expr_195 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x5, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7145dc | 98 |
| expr_197 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7145dc | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000224, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7145e0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000182, 1) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x7145e0 | 101 |
| expr_203 | ExprNode | None (ram, 0x714618, 1), (unique, 0x10000182, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7145e0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000172, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7145e0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7145e0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | call | 0x7145e8 | 105 |
| expr_211 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7145e8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000172, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7145e8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x7145ec | 108 |
| expr_217 | ExprNode | None (ram, 0x714618, 1) | — | — |
| stmt_218 | StmtNode | call | 0x7145f4 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7145f8 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7145f8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x714600 | 112 |
| expr_225 | ExprNode | (register, 0x4010, 4) (const, 0xa, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x714604 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x714604 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x714604 | 115 |
| expr_231 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_232 | StmtNode | call | 0x714614 | 116 |
| expr_233 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4098, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_234 | StmtNode | assignment | 0x714618 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x714618 | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x714618 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x714618 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x714618 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x714628 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_246 | StmtNode | return | 0x714628 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | return | 0x714628 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | return | 0x714628 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x714628 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7144d0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7144d4 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x330, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x330, 4) | inferred |
| 2 | 0x7144d4 | if ((unique, 0x2800, 1)) goto (ram, 0x714534, 1) |  | (ram, 0x714534, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x7144d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xce, 4) | inferred |
| 4 | 0x7144dc | if ((register, 0x108, 1)) goto (ram, 0x714588, 1) |  | (ram, 0x714588, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7144e0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 6 | 0x7144e4 | if ((register, 0x108, 1)) goto (ram, 0x714618, 1) |  | (ram, 0x714618, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7144e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7144e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7144ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7144ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 11 | 0x7144f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7144f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 13 | 0x7144f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 14 | 0x7144f8 | if ((register, 0x108, 1)) goto (ram, 0x7145f0, 1) |  | (ram, 0x7145f0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7144fc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 16 | 0x714500 | if ((register, 0x108, 1)) goto (ram, 0x71451c, 1) |  | (ram, 0x71451c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x714504 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 18 | 0x71450c | if ((register, 0x108, 1)) goto (ram, 0x714618, 1) |  | (ram, 0x714618, 1), (register, 0x108, 1) | inferred |
| 19 | 0x714510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x714510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x714514 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 22 | 0x714518 | if ((register, 0x108, 1)) goto (ram, 0x714618, 1) |  | (ram, 0x714618, 1), (register, 0x108, 1) | inferred |
| 23 | 0x714520 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 24 | 0x714524 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x714524 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 26 | 0x71452c | (register, 0x4010, 4) = copy((const, 0x8, 4)) | (register, 0x4010, 4) | (const, 0x8, 4) | inferred |
| 27 | 0x714530 | branch((ram, 0x714604, 1)) |  | (ram, 0x714604, 1) | inferred |
| 28 | 0x714534 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x330, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x330, 4) | inferred |
| 29 | 0x714538 | if ((register, 0x108, 1)) goto (ram, 0x71459c, 1) |  | (ram, 0x71459c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x71453c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x337, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x337, 4) | inferred |
| 31 | 0x714540 | if ((register, 0x108, 1)) goto (ram, 0x714618, 1) |  | (ram, 0x714618, 1), (register, 0x108, 1) | inferred |
| 32 | 0x714548 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 33 | 0x71454c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x71454c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x714550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x714550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x714558 | (ram, 0x329ba0, 8)((unique, 0x1000022c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000022c, 8) | inferred |
| 38 | 0x714558 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x71456c | *((unique, 0x100001a4, 8)) = (unique, 0x10000234, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000234, 8) | exact |
| 40 | 0x71456c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x9374b8, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x9374b8, 8) | inferred |
| 41 | 0x71456c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71456c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71456c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71456c | (unique, 0x10000234, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000008a, 8) | inferred |
| 45 | 0x714570 | *((register, 0x4008, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a0, 8) | exact |
| 46 | 0x714570 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x714574 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x714574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x714578 | *((unique, 0x1000023c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 1) | exact |
| 50 | 0x714578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 51 | 0x714578 | (unique, 0x1000023c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000023c, 8) | (unique, 0xbc00, 8) | inferred |
| 52 | 0x71457c | *((unique, 0x100001b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | exact |
| 53 | 0x71457c | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x71457c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 55 | 0x71457c | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 56 | 0x71457c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 57 | 0x71457c | *((unique, 0x100001bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 1) | exact |
| 58 | 0x71457c | *((unique, 0x100001c4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 1) | exact |
| 59 | 0x71457c | *((unique, 0x10000244, 8)) = (const, 0x0, 5) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 5) | exact |
| 60 | 0x71457c | (unique, 0x10000244, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001cc, 8) | inferred |
| 61 | 0x71458c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 62 | 0x714594 | (ram, 0x329a80, 8)((unique, 0x100001d4, 8)) |  | (ram, 0x329a80, 8), (unique, 0x100001d4, 8) | inferred |
| 63 | 0x714594 | (unique, 0x100001d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x714598 | branch((ram, 0x714618, 1)) |  | (ram, 0x714618, 1) | inferred |
| 65 | 0x7145a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 66 | 0x7145a4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7145a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 68 | 0x7145a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7145a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x7145b0 | (ram, 0x32b7f0, 8)((unique, 0x100001dc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001dc, 8) | inferred |
| 71 | 0x7145b0 | (unique, 0x100001dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x7145c8 | *((unique, 0x100001ac, 8)) = (unique, 0x100001e4, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x100001e4, 8) | exact |
| 73 | 0x7145c8 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 74 | 0x7145c8 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7145c8 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7145c8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7145c8 | (unique, 0x100001e4, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000082, 8) | inferred |
| 78 | 0x7145cc | *((register, 0x4008, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a0, 8) | exact |
| 79 | 0x7145cc | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7145cc | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x10, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000112, 8), (const, 0x10, 8) | inferred |
| 81 | 0x7145cc | (register, 0x4008, 8) = cast((unique, 0x100001ec, 8)) | (register, 0x4008, 8) | (unique, 0x100001ec, 8) | inferred |
| 82 | 0x7145d0 | *((unique, 0x100001f4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x7145d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7145d0 | (unique, 0x100001f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f4, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x7145d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 86 | 0x7145d4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x7145d4 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (const, 0x4, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | exact |
| 88 | 0x7145d4 | (unique, 0x100001fc, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000013a, 8) | inferred |
| 89 | 0x7145d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8) | inferred |
| 90 | 0x7145d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x7145d8 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x7145d8 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x1, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x1, 8) | exact |
| 93 | 0x7145d8 | (unique, 0x1000020c, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000014a, 8) | inferred |
| 94 | 0x7145d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000214, 8) | inferred |
| 95 | 0x7145dc | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 96 | 0x7145dc | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 97 | 0x7145dc | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x5, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x5, 8) | exact |
| 98 | 0x7145dc | (unique, 0x1000021c, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000015a, 8) | inferred |
| 99 | 0x7145dc | (unique, 0xcb00, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000224, 8) | inferred |
| 100 | 0x7145e0 | (unique, 0x10000182, 1) = int_notequal((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x10000182, 1) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7145e0 | if ((unique, 0x10000182, 1)) goto (ram, 0x714618, 1) |  | (ram, 0x714618, 1), (unique, 0x10000182, 1) | inferred |
| 102 | 0x7145e0 | (unique, 0x10000172, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000172, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 103 | 0x7145e0 | (unique, 0x1000017a, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x7145e0 | (unique, 0x10000183, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x7145e8 | (ram, 0x325aa0, 8)((unique, 0x1000024c, 8), (unique, 0x10000254, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | inferred |
| 106 | 0x7145e8 | (unique, 0x1000024c, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000172, 8) | inferred |
| 107 | 0x7145e8 | (unique, 0x10000254, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000017a, 8) | inferred |
| 108 | 0x7145ec | branch((ram, 0x714618, 1)) |  | (ram, 0x714618, 1) | inferred |
| 109 | 0x7145f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 110 | 0x7145f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7145f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 112 | 0x714600 | (register, 0x4010, 4) = copy((const, 0xa, 4)) | (register, 0x4010, 4) | (const, 0xa, 4) | inferred |
| 113 | 0x714604 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 114 | 0x714604 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x714604 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 116 | 0x714614 | (ram, 0x32f480, 8)((register, 0x4098, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 117 | 0x714618 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 118 | 0x714618 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (unique, 0x10000183, 8), (unique, 0x10000183, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 119 | 0x714618 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x714618 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x714618 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x714628 | return (unique, 0x1000025c, 8) |  | (const, 0x0, 8), (unique, 0x1000025c, 8) | inferred |
| 123 | 0x714628 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x714628 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x714628 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x714628 | (unique, 0x1000025c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7144b4\n0x7144d4"]
    BB1["Block 1\n0x7144d8\n0x7144dc"]
    BB2["Block 2\n0x714588\n0x714598"]
    BB3["Block 3\n0x7144e0\n0x7144e4"]
    BB4["Block 4\n0x7144e8\n0x7144f8"]
    BB5["Block 5\n0x7145f0\n0x714600"]
    BB6["Block 6\n0x7144fc\n0x714500"]
    BB7["Block 7\n0x714504\n0x71450c"]
    BB8["Block 8\n0x714618\n0x714628"]
    BB9["Block 9\n0x714510\n0x714518"]
    BB10["Block 10\n0x714618\n0x714628"]
    BB11["Block 11\n0x71451c\n0x714530"]
    BB12["Block 12\n0x714604\n0x714614"]
    BB13["Block 13\n0x714534\n0x714538"]
    BB14["Block 14\n0x71459c\n0x7145e0"]
    BB15["Block 15\n0x71453c\n0x714540"]
    BB16["Block 16\n0x714618\n0x714628"]
    BB17["Block 17\n0x714544\n0x714580"]
    BB18["Block 18\n0x7145e0\n0x7145e0"]
    BB19["Block 19\n0x7145e4\n0x7145ec"]
    BB20["Block 20\n0x714618\n0x714628"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB20
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7144b4 | 0x7144d4 | 0 | 2 |
| 1 | 0x7144d8 | 0x7144dc | 1 | 2 |
| 2 | 0x714588 | 0x714598 | 1 | 1 |
| 3 | 0x7144e0 | 0x7144e4 | 1 | 2 |
| 4 | 0x7144e8 | 0x7144f8 | 1 | 2 |
| 5 | 0x7145f0 | 0x714600 | 1 | 1 |
| 6 | 0x7144fc | 0x714500 | 1 | 2 |
| 7 | 0x714504 | 0x71450c | 1 | 2 |
| 8 | 0x714618 | 0x714628 | 1 | 0 |
| 9 | 0x714510 | 0x714518 | 1 | 2 |
| 10 | 0x714618 | 0x714628 | 1 | 0 |
| 11 | 0x71451c | 0x714530 | 2 | 1 |
| 12 | 0x714604 | 0x714614 | 2 | 1 |
| 13 | 0x714534 | 0x714538 | 1 | 2 |
| 14 | 0x71459c | 0x7145e0 | 1 | 1 |
| 15 | 0x71453c | 0x714540 | 1 | 2 |
| 16 | 0x714618 | 0x714628 | 1 | 0 |
| 17 | 0x714544 | 0x714580 | 1 | 1 |
| 18 | 0x7145e0 | 0x7145e0 | 2 | 2 |
| 19 | 0x7145e4 | 0x7145ec | 1 | 1 |
| 20 | 0x714618 | 0x714628 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7144b4\n0x7144d7"]
    BB1["Block 1\n0x7144d8\n0x7144df"]
    BB2["Block 2\n0x7144e0\n0x7144e7"]
    BB3["Block 3\n0x7144e8\n0x7144fb"]
    BB4["Block 4\n0x7144fc\n0x714503"]
    BB5["Block 5\n0x714504\n0x71450f"]
    BB6["Block 6\n0x714510\n0x71451b"]
    BB7["Block 7\n0x71451c\n0x714533"]
    BB8["Block 8\n0x714534\n0x71453b"]
    BB9["Block 9\n0x71453c\n0x714543"]
    BB10["Block 10\n0x714544\n0x714583"]
    BB11["Block 11\n0x714584\n0x714587"]
    BB12["Block 12\n0x714588\n0x71459b"]
    BB13["Block 13\n0x71459c\n0x7145e3"]
    BB14["Block 14\n0x7145e4\n0x7145ef"]
    BB15["Block 15\n0x7145f0\n0x714603"]
    BB16["Block 16\n0x714604\n0x714617"]
    BB17["Block 17\n0x714618\n0x71462b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7144b4 | 0x7144d7 | 9 |
| 1 | 0x7144d8 | 0x7144df | 2 |
| 2 | 0x7144e0 | 0x7144e7 | 2 |
| 3 | 0x7144e8 | 0x7144fb | 5 |
| 4 | 0x7144fc | 0x714503 | 2 |
| 5 | 0x714504 | 0x71450f | 3 |
| 6 | 0x714510 | 0x71451b | 3 |
| 7 | 0x71451c | 0x714533 | 6 |
| 8 | 0x714534 | 0x71453b | 2 |
| 9 | 0x71453c | 0x714543 | 2 |
| 10 | 0x714544 | 0x714583 | 16 |
| 11 | 0x714584 | 0x714587 | 1 |
| 12 | 0x714588 | 0x71459b | 5 |
| 13 | 0x71459c | 0x7145e3 | 18 |
| 14 | 0x7145e4 | 0x7145ef | 3 |
| 15 | 0x7145f0 | 0x714603 | 5 |
| 16 | 0x714604 | 0x714617 | 5 |
| 17 | 0x714618 | 0x71462b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 11 |
| 4 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOutAndSta... |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329a80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025c |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGetUpAndStandStill_callee["CTaskComplexGetUpAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGetUpAndStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7146d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x714520` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x714548` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x714558` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x71458c` | No | Yes | operator_new |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x329a80` | `0x714594` | No | Yes | CTaskComplexGetUpAndStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7145a0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7145b0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7145e8` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x7145f4` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x714614` | No | Yes | CTaskComplexLeaveCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813a8` | — | — | INDIRECTION | No | Yes |
| `0x8f4a28` | — | — | DATA | No | Yes |
| `0x714814` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOutAndStandUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937520`
