# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDrivePointRoute::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707b9c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDrivePointRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x707b9c` .. `0x707c87` |

## Function Metadata

**Comment:**

TaskCar.cpp:8310
DWARF DIE: f092df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDrivePointRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707b9c
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: CTask * CreateNextSubTask(CTaskComplexDrivePointRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8310
   DWARF DIE: f092df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDrivePointRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDrivePointRoute::CreateNextSubTask(CTaskComplexDrivePointRoute *this,CPed *pPed)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  CVehicle *this_00;
  CPointRoute *pCVar7;
  undefined8 uVar8;
  CTaskComplex *this_01;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = this->m_iProgress + 1;
  this->m_iProgress = iVar1;
  if (iVar1 == this->m_pRoute->m_iRouteSize) {
    this_01 = (CTaskComplex *)0x0;
  }
  else {
    this_01 = CTask::operator_new(0x50);
    iVar1 = this->m_iDrivingStyle;
    iVar4 = this->m_iProgress;
    this_00 = this->m_pVehicle;
    pCVar7 = this->m_pRoute;
    fVar2 = this->m_fCruiseSpeed;
    iVar5 = this->m_iMode;
    iVar3 = this->m_iDesiredCarModel;
    fVar6 = this->m_fTargetRadius;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
                    /* Begin: inline void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this,
                       CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int
                       iDesiredCarModel, float fTargetRadius, int iDrivingStyle)
                       Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
    this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
    *(float *)&this_01[1].super_CTask.m_pParent = fVar2;
    *(int *)((long)&this_01[1].super_CTask.m_pParent + 4) = iVar3;
    *(int *)&this_01[1].m_pSubTask = iVar1;
    *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 1;
    *(undefined1 *)&this_01[2].super_CTask._vptr_CTask = 0;
    if (this_00 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
    }
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936838;
    *(RwReal *)((long)&this_01[2].super_CTask.m_pParent + 4) =
         pCVar7->m_routePoints[iVar4].super_RwV3d.z;
    uVar8 = *(undefined8 *)&pCVar7->m_routePoints[iVar4].super_RwV3d;
    *(int *)&this_01[2].m_pSubTask = iVar5;
    *(float *)((long)&this_01[2].m_pSubTask + 4) = fVar6;
    *(undefined1 *)&this_01[3].super_CTask._vptr_CTask = 0;
    *(undefined8 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = uVar8;
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x707bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x707bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x707bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707bc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x707bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 6 | `0x707bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 8 | `0x707bc8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x707bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 10 | `0x707bd0` | **CBRANCH** | `` | `(ram, 0x707bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x707bd4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x707bd8` | **BRANCH** | `` | `(ram, 0x707c6c, 1)` | Unconditional jump to target address |
| 13 | `0x707be0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 14 | `0x707be4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x707be4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x707be4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x707be4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x707be8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x707be8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x707be8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x707be8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x707bec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x707bec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 24 | `0x707bec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x707bec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x707bf0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x707bf0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 28 | `0x707bf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x707bf0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x707bf8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x707bf8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x707c04` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x707c04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b8, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x707c08` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x707c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000260, 8)` | Store value to memory address |
| 36 | `0x707c20` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707c20` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707c20` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x707c20` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 40 | `0x707c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x10000268, 8)` | Store value to memory address |
| 41 | `0x707c24` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x707c24` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707c24` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x707c24` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 45 | `0x707c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 46 | `0x707c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 47 | `0x707c28` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x707c28` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x707c28` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x707c28` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x707c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x707c28` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x707c28` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x707c28` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 55 | `0x707c28` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 56 | `0x707c28` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 57 | `0x707c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 58 | `0x707c2c` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x707c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x707c2c` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x707c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x707c30` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x707c30` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x707c30` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x707c30` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 66 | `0x707c30` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 67 | `0x707c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x707c34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x707c34` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x707c34` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x707c34` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 72 | `0x707c38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x707c38` | **CBRANCH** | `` | `(ram, 0x707c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x707c40` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002a8, 8), (unique, 0x100002b0, 8)` | Direct function call |
| 75 | `0x707c40` | **CAST** | `(unique, 0x100002a8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 76 | `0x707c40` | **CAST** | `(unique, 0x100002b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x707c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x100002b8, 8)` | Store value to memory address |
| 78 | `0x707c50` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x936838, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x707c50` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x707c50` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x707c50` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 82 | `0x707c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x707c54` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x707c54` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x707c54` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x707c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x707c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x707c58` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x707c58` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x707c58` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x707c58` | **INT_ADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x707c58` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 93 | `0x707c58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 94 | `0x707c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 95 | `0x707c5c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x707c5c` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 97 | `0x707c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 98 | `0x707c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 99 | `0x707c60` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x707c60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000180, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x707c60` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x707c60` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x707c60` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x707c60` | **CAST** | `(unique, 0x100002d8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 105 | `0x707c60` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 106 | `0x707c60` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 107 | `0x707c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x707c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x707c64` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x707c64` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x707c64` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 112 | `0x707c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 113 | `0x707c68` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x707c68` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x707c68` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x707c68` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Integer addition |
| 117 | `0x707c68` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 118 | `0x707c68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 119 | `0x707c6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 120 | `0x707c6c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x707c84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000308, 8)` | Return from current function |
| 122 | `0x707c84` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 46 | 59 | 13 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 106 | 175 | 69 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 123 | 210 | 87 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 109 | 444 | 335 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 128 | 173 | 45 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 120 | 171 | 51 |
| uVar8 | (register, 0x4040, 8) | ? | — | 206 | 219 | 13 |
| pCVar7 | (unique, 0x48700, 8) | ? | — | 116 | 466 | 350 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (unique, 0x48400, 8) | ? | — | 114 | 508 | 394 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 131 | 212 | 81 |
| this | (register, 0x4000, 8) | ? | — | 427 | 438 | 11 |
| this_01 | (register, 0x4000, 8) | ? | — | 104 | 478 | 374 |
| this_01 | (register, 0x4098, 8) | ? | — | 68 | 339 | 271 |
| this_01 | (register, 0x4098, 8) | ? | — | 66 | 339 | 273 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDrivePointRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x707c6c | COPY@0x707c6c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 56

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707b9c | — |
| block_1 | BlockNode | B1 | 0x707bdc | — |
| block_2 | BlockNode | B2 | 0x707c3c | — |
| block_3 | BlockNode | B3 | 0x707c44 | — |
| block_4 | BlockNode | B4 | 0x707bd4 | — |
| block_5 | BlockNode | B5 | 0x707c6c | — |
| stmt_0 | StmtNode | load | 0x707bb8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707bb8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x707bbc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707bbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707bc0 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | store | 0x707bc4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x707bc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x707bc8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707bc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x707bcc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x707bd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x707bdc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x707bd4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x707bd8 | 12 |
| expr_25 | ExprNode | None (ram, 0x707c6c, 1) | — | — |
| stmt_26 | StmtNode | call | 0x707be0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | load | 0x707be4 | 14 |
| expr_29 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x707be4 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x707be4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x707be4 | 17 |
| expr_35 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x707be8 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x707be8 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707be8 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x707be8 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | load | 0x707bec | 22 |
| expr_45 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x707bec | 23 |
| expr_47 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x707bec | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x707bec | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x707bf0 | 26 |
| expr_53 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x707bf0 | 27 |
| expr_55 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x707bf0 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x707bf0 | 29 |
| expr_59 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707bf8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x48000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x707bf8 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x48000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x707c04 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x48700, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x707c04 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b8, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_68 | StmtNode | call | 0x707c08 | 34 |
| expr_69 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x707c20 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000260, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707c20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707c20 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x707c20 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x707c20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000020, 8) | — | — |
| stmt_80 | StmtNode | store | 0x707c24 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x10000268, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x707c24 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x707c24 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707c24 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707c24 | 44 |
| expr_89 | ExprNode | (unique, 0x10000268, 8) (unique, 0x48400, 8) | — | — |
| stmt_90 | StmtNode | store | 0x707c28 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x47c00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x707c28 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x707c28 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x707c28 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x707c28 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x707c28 | 50 |
| expr_101 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x707c28 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x707c28 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x707c28 | 53 |
| expr_107 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x707c28 | 54 |
| expr_109 | ExprNode | (unique, 0x10000270, 8) (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x707c28 | 55 |
| expr_111 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x707c28 | 56 |
| expr_113 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000280, 8) | — | — |
| stmt_114 | StmtNode | store | 0x707c2c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (unique, 0x47c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x707c2c | 58 |
| expr_117 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x707c2c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x707c2c | 60 |
| expr_121 | ExprNode | (unique, 0x10000288, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | store | 0x707c30 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x707c30 | 62 |
| expr_125 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x707c30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x707c30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x707c30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000128, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x707c30 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8) | — | — |
| stmt_134 | StmtNode | store | 0x707c34 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x707c34 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x707c34 | 69 |
| expr_139 | ExprNode | (unique, 0x10000140, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x707c34 | 70 |
| expr_141 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x707c34 | 71 |
| expr_143 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x707c38 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x707c38 | 73 |
| expr_147 | ExprNode | None (ram, 0x707c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x707c40 | 74 |
| expr_149 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x707c40 | 75 |
| expr_151 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x48400, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x707c40 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | store | 0x707c50 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x707c50 | 78 |
| expr_157 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x936838, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x707c50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x707c50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x707c50 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000028, 8) | — | — |
| stmt_164 | StmtNode | load | 0x707c54 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x707c54 | 83 |
| expr_167 | ExprNode | (unique, 0x10000158, 8) (unique, 0x48700, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x707c54 | 84 |
| expr_169 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000158, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x707c54 | 85 |
| expr_171 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x707c54 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x707c58 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x707c58 | 88 |
| expr_177 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x707c58 | 89 |
| expr_179 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x707c58 | 90 |
| expr_181 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x707c58 | 91 |
| expr_183 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x707c58 | 92 |
| expr_185 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000228, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x707c58 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x707c5c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x707c5c | 95 |
| expr_191 | ExprNode | (unique, 0x10000258, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x707c5c | 96 |
| expr_193 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000258, 8) | — | — |
| stmt_194 | StmtNode | store | 0x707c60 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (unique, 0x48000, 4) | — | — |
| stmt_196 | StmtNode | store | 0x707c60 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x707c60 | 99 |
| expr_199 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x707c60 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000180, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x707c60 | 101 |
| expr_203 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x707c60 | 102 |
| expr_205 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x707c60 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x707c60 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xef00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x707c60 | 105 |
| expr_211 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000198, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x707c60 | 106 |
| expr_213 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x707c64 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x707c64 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x707c64 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x707c64 | 110 |
| expr_221 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x707c64 | 111 |
| expr_223 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000238, 8) | — | — |
| stmt_224 | StmtNode | store | 0x707c68 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x707c68 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x707c68 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x707c68 | 115 |
| expr_231 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x707c68 | 116 |
| expr_233 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x707c68 | 117 |
| expr_235 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000240, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x707c68 | 118 |
| expr_237 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x707c6c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x707c6c | 120 |
| expr_241 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | return | 0x707c84 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (unique, 0x10000308, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x707c84 | 122 |
| expr_245 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x707bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x707bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x707bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x707bc0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x707bc4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 6 | 0x707bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x707bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 8 | 0x707bc8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x707bcc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x707bd0 | if ((register, 0x108, 1)) goto (ram, 0x707bdc, 1) |  | (ram, 0x707bdc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x707bd4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x707bd8 | branch((ram, 0x707c6c, 1)) |  | (ram, 0x707c6c, 1) | inferred |
| 13 | 0x707be0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 14 | 0x707be4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x707be4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x707be4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x707be4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 18 | 0x707be8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x707be8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x707be8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x707be8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x707bec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x707bec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 24 | 0x707bec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x707bec | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x707bf0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x707bf0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 28 | 0x707bf0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x707bf0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 30 | 0x707bf8 | (register, 0x4048, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4048, 8) | (unique, 0x48000, 4) | inferred |
| 31 | 0x707bf8 | (register, 0x4048, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4048, 8) | (unique, 0x48000, 4) | inferred |
| 32 | 0x707c04 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (unique, 0x48700, 8), (const, 0x4, 8) | inferred |
| 33 | 0x707c04 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b8, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 34 | 0x707c08 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x707c20 | *((unique, 0x100001d8, 8)) = (unique, 0x10000260, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000260, 8) | exact |
| 36 | 0x707c20 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 37 | 0x707c20 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x707c20 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x707c20 | (unique, 0x10000260, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000020, 8) | inferred |
| 40 | 0x707c24 | *((unique, 0x100001e0, 8)) = (unique, 0x10000268, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x10000268, 8) | exact |
| 41 | 0x707c24 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x707c24 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x707c24 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x707c24 | (unique, 0x10000268, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000268, 8) | (unique, 0x48400, 8) | inferred |
| 45 | 0x707c28 | *((unique, 0x10000270, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x47c00, 4) | exact |
| 46 | 0x707c28 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 47 | 0x707c28 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x707c28 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x707c28 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 50 | 0x707c28 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x707c28 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 52 | 0x707c28 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 53 | 0x707c28 | (unique, 0x10000280, 8) = (unique, 0x10000278, 8) + (const, 0x4, 8) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | exact |
| 54 | 0x707c28 | (unique, 0x10000270, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000270, 8) | (unique, 0xef00, 8) | inferred |
| 55 | 0x707c28 | (unique, 0x10000278, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x10000278, 8) | (unique, 0x100001f0, 8) | inferred |
| 56 | 0x707c28 | (unique, 0x73e00, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000280, 8) | inferred |
| 57 | 0x707c2c | *((unique, 0x10000288, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (unique, 0x47c00, 4) | exact |
| 58 | 0x707c2c | (unique, 0x10000110, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 59 | 0x707c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x10, 8) | inferred |
| 60 | 0x707c2c | (unique, 0x10000288, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000288, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x707c30 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x707c30 | (unique, 0x10000120, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 63 | 0x707c30 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x10, 8) | inferred |
| 64 | 0x707c30 | (unique, 0x10000298, 8) = (unique, 0x10000290, 8) + (const, 0x4, 8) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | exact |
| 65 | 0x707c30 | (unique, 0x10000290, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000128, 8) | inferred |
| 66 | 0x707c30 | (unique, 0xbc00, 8) = cast((unique, 0x10000298, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8) | inferred |
| 67 | 0x707c34 | *((unique, 0x100002a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 1) | exact |
| 68 | 0x707c34 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 69 | 0x707c34 | (unique, 0x10000140, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x707c34 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 71 | 0x707c34 | (unique, 0x100002a0, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000200, 8) | inferred |
| 72 | 0x707c38 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 73 | 0x707c38 | if ((unique, 0x31600, 1)) goto (ram, 0x707c44, 1) |  | (ram, 0x707c44, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x707c40 | (ram, 0x325aa0, 8)((unique, 0x100002a8, 8), (unique, 0x100002b0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | inferred |
| 75 | 0x707c40 | (unique, 0x100002a8, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100002a8, 8) | (unique, 0x48400, 8) | inferred |
| 76 | 0x707c40 | (unique, 0x100002b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002b0, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x707c50 | *((unique, 0x10000208, 8)) = (unique, 0x100002b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x100002b8, 8) | exact |
| 78 | 0x707c50 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x936838, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x936838, 8) | inferred |
| 79 | 0x707c50 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x707c50 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 81 | 0x707c50 | (unique, 0x100002b8, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000028, 8) | inferred |
| 82 | 0x707c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x707c54 | (unique, 0x10000158, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x48700, 8), (const, 0x4, 8) | inferred |
| 84 | 0x707c54 | (unique, 0x10000210, 8) = ptradd((unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000158, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 85 | 0x707c54 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 86 | 0x707c54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 87 | 0x707c58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x707c58 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 89 | 0x707c58 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 90 | 0x707c58 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 91 | 0x707c58 | (unique, 0x100002c8, 8) = (unique, 0x100002c0, 8) + (const, 0x4, 8) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x4, 8) | exact |
| 92 | 0x707c58 | (unique, 0x100002c0, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000228, 8) | inferred |
| 93 | 0x707c58 | (unique, 0xc000, 8) = cast((unique, 0x100002c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8) | inferred |
| 94 | 0x707c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 95 | 0x707c5c | (unique, 0x10000258, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 96 | 0x707c5c | (unique, 0x100002d0, 8) = cast((unique, 0x10000258, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000258, 8) | inferred |
| 97 | 0x707c60 | *((unique, 0x100002d8, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (unique, 0x48000, 4) | exact |
| 98 | 0x707c60 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 99 | 0x707c60 | (unique, 0x10000180, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 100 | 0x707c60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000180, 8), (const, 0x10, 8) | inferred |
| 101 | 0x707c60 | (unique, 0x10000190, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 102 | 0x707c60 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x10, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x10, 8) | inferred |
| 103 | 0x707c60 | (unique, 0x100002e8, 8) = (unique, 0x100002e0, 8) + (const, 0x4, 8) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x4, 8) | exact |
| 104 | 0x707c60 | (unique, 0x100002d8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002d8, 8) | (unique, 0xef00, 8) | inferred |
| 105 | 0x707c60 | (unique, 0x100002e0, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000198, 8) | inferred |
| 106 | 0x707c60 | (unique, 0x73e00, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002e8, 8) | inferred |
| 107 | 0x707c64 | *((unique, 0x100002f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 1) | exact |
| 108 | 0x707c64 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 109 | 0x707c64 | (unique, 0x100001b0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x707c64 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x707c64 | (unique, 0x100002f0, 8) = cast((unique, 0x10000238, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000238, 8) | inferred |
| 112 | 0x707c68 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 113 | 0x707c68 | (unique, 0x100001b8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 114 | 0x707c68 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x707c68 | (unique, 0x10000240, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x707c68 | (unique, 0x10000300, 8) = (unique, 0x100002f8, 8) + (const, 0x4, 8) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | exact |
| 117 | 0x707c68 | (unique, 0x100002f8, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000240, 8) | inferred |
| 118 | 0x707c68 | (unique, 0xcb00, 8) = cast((unique, 0x10000300, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000300, 8) | inferred |
| 119 | 0x707c6c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 120 | 0x707c6c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x707c84 | return (unique, 0x10000308, 8) |  | (const, 0x0, 8), (unique, 0x10000308, 8) | inferred |
| 122 | 0x707c84 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x707b9c\n0x707bd0"]
    BB1["Block 1\n0x707bdc\n0x707c38"]
    BB2["Block 2\n0x707c3c\n0x707c40"]
    BB3["Block 3\n0x707c44\n0x707c68"]
    BB4["Block 4\n0x707bd4\n0x707bd8"]
    BB5["Block 5\n0x707c6c\n0x707c84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707b9c | 0x707bd0 | 0 | 2 |
| 1 | 0x707bdc | 0x707c38 | 1 | 2 |
| 2 | 0x707c3c | 0x707c40 | 1 | 1 |
| 3 | 0x707c44 | 0x707c68 | 2 | 1 |
| 4 | 0x707bd4 | 0x707bd8 | 1 | 1 |
| 5 | 0x707c6c | 0x707c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x707b9c\n0x707bd3"]
    BB1["Block 1\n0x707bd4\n0x707bdb"]
    BB2["Block 2\n0x707bdc\n0x707c3b"]
    BB3["Block 3\n0x707c3c\n0x707c43"]
    BB4["Block 4\n0x707c44\n0x707c6b"]
    BB5["Block 5\n0x707c6c\n0x707c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707b9c | 0x707bd3 | 14 |
| 1 | 0x707bd4 | 0x707bdb | 2 |
| 2 | 0x707bdc | 0x707c3b | 24 |
| 3 | 0x707c3c | 0x707c43 | 2 |
| 4 | 0x707c44 | 0x707c6b | 10 |
| 5 | 0x707c6c | 0x707c87 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDrivePointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000308 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x707be0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x707c08` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707c40` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ab8` | — | — | INDIRECTION | No | Yes |
| `0x8f2520` | — | — | DATA | No | Yes |
| `0x936918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
